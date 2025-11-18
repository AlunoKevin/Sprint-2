#ifndef FUNCIONAL_TESTS_HPP
#define FUNCIONAL_TESTS_HPP

#include <string>
#include <vector>
#include "../../src/model.h"
#include "../../src/system.h"
#include "../../src/flow.h"
#include <iostream>
#include <algorithm>
#include <cassert>

using namespace std;



class LogFlow : public Flow {
    public :
        double executeEquation () {
            double p2 = getTarget () -> getValue ();
            return 0.01 * p2 * (1 - p2 / 70.0);
        }

};

class ExponentialFlow : public Flow {
    public :
        double executeEquation () {
            double p1 = getSource () -> getValue ();
            return 0.01 * p1;
        }

};

class SimpleFlow : public Flow {
    public :
        double executeEquation () {
            return 0.01 * getSource () -> getValue ();
        }

};

bool exponentialFuncionalTest();

bool logisticalFuncionalTest();

bool complexFuncionalTest();

#endif // FUNCIONAL_TESTS_HPP

/*

void testModelAddSystem() {
    Model model("Test Model");
    System* sys1 = new System("System 1", 100.0);
    System* sys2 = new System("System 2", 200.0);

    assert(model.add(sys1) == true);
    assert(model.add(sys2) == true);
    //assert(model.add(nullptr) == false); // Test add null systema pelo visto deu erro como previsto
    cout << "testModelAddSystem passed." << endl;
}

*/