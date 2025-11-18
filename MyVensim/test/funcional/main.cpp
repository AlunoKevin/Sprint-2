//#ifndef MAIN_FUNCIONAL_TESTS
//#define MAIN_FUNCIONAL_TESTS

#include "funcional_tests.hpp"
#include <iostream>


int main () {

    if (logisticalFuncionalTest()) {
        cout << "logisticalFuncionalTest passou." << endl;
    } else {
        cout << "logisticalFuncionalTest falhou." << endl;
    }


    if (exponentialFuncionalTest()) {
        cout << "exponentialFuncionalTest passou." << endl;
    } else {
        cout << "exponentialFuncionalTest falhou." << endl;
    }


    if (complexFuncionalTest()) {
        cout << "complexFuncionalTest passou." << endl;
    } else {
        cout << "complexFuncionalTest falhou." << endl;    
    } 

    return 0;

}

//#endif// MAIN_FUNCIONAL_TESTS