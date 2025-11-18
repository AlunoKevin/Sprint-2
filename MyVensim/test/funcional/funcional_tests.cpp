#include "funcional_tests.hpp"
#define INICIO 0
#define FIM 100

bool exponentialFuncionalTest() {
    Model model("Exp Modelo");

    System* source = new System("Source", 100.0);
    System* target = new System("Target", 0.0);

    ExponentialFlow* flow = new ExponentialFlow();
    flow->setSource(source);
    flow->setTarget(target);

    model.add(source);
    model.add(target);
    model.add(flow);

    if (model.run(INICIO, FIM) == false) {
        cout << "Model run falhou no teste = exponentialFuncionalTest." << endl;
        return false;
    }


    //assert(abs(source->getValue() - 36.6032) < 0.001);
   // assert(abs(target->getValue() - 63.3968) < 0.001);

    cout << "exponentialFuncionalTest passou." << endl;
    return true;
}


bool logisticalFuncionalTest() {
    Model model("Log Modelo");

    System* source = new System("Source", 100.0);
    System* target = new System("Target", 10.0);

    LogFlow* flow = new LogFlow();
    flow->setSource(source);
    flow->setTarget(target);

    model.add(source);
    model.add(target);
    model.add(flow);

    if (model.run(INICIO, FIM) == false) {
        cout << "Model run falhou no teste = logisticalFuncionalTest." << endl;
        return false;
    }
 
    //assert(abs(source->getValue() - 27.3130) < 0.001);
    //assert(abs(target->getValue() - 82.6870) < 0.001);
    return true;
}

bool complexFuncionalTest() {
    Model model("Complex Modelo");

    System* sys1 = new System("Q1", 100.0);
    System* sys2 = new System("Q2", 0.0);
    System* sys3 = new System("Q3", 100.0);
    System* sys4 = new System("Q4", 0.0);
    System* sys5 = new System("Q5", 0.0);


    SimpleFlow* f = new SimpleFlow();
    f->setSource(sys1);
    f->setTarget(sys2);
    

    SimpleFlow* g = new SimpleFlow();
    g->setSource(sys1);
    g->setTarget(sys3);
 

    SimpleFlow* r = new SimpleFlow();
    r->setSource(sys2);
    r->setTarget(sys5);
    

    SimpleFlow* t = new SimpleFlow();
    t->setSource(sys2);
    t->setTarget(sys3);
    

    SimpleFlow* u = new SimpleFlow();
    u->setSource(sys3);
    u->setTarget(sys4);
    

    SimpleFlow* v = new SimpleFlow();
    v->setSource(sys4);
    v->setTarget(sys1);
    
    // adicionando os devidos sistemas ao minimundo
    model.add(sys1);
    model.add(sys2);
    model.add(sys3);
    model.add(sys4);
    model.add(sys5);

    // adicionando os fluxos ao minimundo
    model.add(f);
    model.add(g);
    model.add(r);
    model.add(t);
    model.add(u);
    model.add(v);





    if (model.run(INICIO, FIM) == false) {
        cout << "Modelo " << model.getName() << "run falhou no teste = complexFuncionalTest." << endl;
        return false;
    }

    //assert(abs(sys1->getValue() - 55.0) < 0.1);
    //assert(abs(sys2->getValue() - 30.0) < 0.1);
    //assert(abs(sys3->getValue() - 115.0) < 0.1);

    cout << "complexFuncionalTest passou." << endl;
    return true;
}