#ifndef MODEL_H
#define MODEL_H

#include <string>
#include <vector>
#include "flow.h"
#include "system.h"
#include <iostream>
#include <cstdlib>
#include <cstdio>

// atualizar e fazer no git
#include <algorithm> // necessario para std::find

#include <memory>
#include <stdexcept> // possivelmente usar exceptions e tratar erros

#include <cassert> // para testes manuais unitarios aqui antes de por na pasta unit

using namespace std;

class Flow;
class System;// declarações antecipadas explicitas aqui para o uso de vector para nao dar erro

class Model {

    private:
       
        std::string name;
        std::vector<Flow*> flows;
        std::vector<System*> systems;



    public:

        Model() : name("default") {}
        Model(std::string name) : name(name) {}
        ~Model() {
            // limpando memoria dos cointeiners 
            for (auto flow : flows) {
                delete flow;
            }
            for (auto system : systems) {
                delete system;
            }
        }

        bool add(Flow* flow) {
            if (flow == nullptr) {
                cout << "Fluxo nulo nao pode ser adicionado." << endl;
                return false;
            }

            flows.push_back(flow);
            return true;
        }

        bool add(System* system) {
            if (system == nullptr) {
                cout << "Sistema nulo nao pode ser adicionado." << endl; // possivelmente usar exeptions para melhro tratar alen de usar boleanos
                return false;
            }

            systems.push_back(system);
            return true;
        }

        bool remove(Flow* flow) {
            auto it = std::find(flows.begin(), flows.end(), flow);
            if (it != flows.end()) {
                delete *it;
                flows.erase(it);
                return true;
            }
            return false;
        }

        bool remove(System* system) {
            auto it = std::find(systems.begin(), systems.end(), system);
            if (it != systems.end()) {

                    // disconnect flows
                for (auto f : flows) {
                    if (f->getSource() == system) f->setSource(nullptr);
                    if (f->getTarget() == system) f->setTarget(nullptr);
                }

                delete *it;
                systems.erase(it);
                return true;
            }
            return false;
        }

        bool run (int ini, int fin){
            if ((ini <0 || fin<0) || fin<ini){
                cout << "Intervalo invalido." << endl;
                return false;
            }

             

            for (int time = ini; time <= fin; ++time) {

                std::cout << "\n=== Time: " << time << " ===\n";
               
                std::vector<double> flowResults;
                flowResults.reserve(flows.size());

                // valores nulos caso algo estranho aconteca + execucao dos fluxos
                for (auto flow : flows) {
                    if (!flow) {
                        flowResults.push_back(0); // ou continue
                        continue;
                    }
                    
                    double result = flow->executeEquation();
                    flowResults.push_back(result);


                }
               



                // Atualizando os valores dos sistemas com base nos resultados dos fluxos

                for (size_t i = 0; i < flows.size(); ++i) {
                    Flow* flow = flows[i];
                    double result = flowResults[i];

                    if (!flow) continue;

                    System* source = flow->getSource();
                    System* target = flow->getTarget();


                    if (source) {
                        source->setValue(source->getValue() - result);
                    }
                    if (target) {
                        target->setValue(target->getValue() + result);
                    }
                }

                std::cout << "-- Valores dos systemas --\n";
                for (size_t i = 0; i < systems.size(); ++i) {
                    System* sys = systems[i];
                    if (!sys) continue;

                    std::cout << "Systema " << i 
                            << " (" << sys->getName()
                            << ") = " << sys->getValue() << "\n";
                }
            }
            return true;
        }


        std::string getName() const {
            return name;
        }
        void setName(const std::string& name) {
            this->name = name;
        }


};

#endif // MODEL_H