
#ifndef FLOW_H
#define FLOW_H  

#include "system.h"

using namespace std;

class Flow {
    private:
        System* source;
        System* target;

    public:

        Flow () : source (nullptr), target (nullptr) {}
        Flow (System* source, System* target) : source (source), target (target) {}
        virtual ~Flow () {}

        virtual double executeEquation () = 0;

        void setSource (System* source) {
            this->source = source;
        }

       void setTarget (System* target) {
            this->target = target;
        }

        System* getSource () const {
            return source;
        }

        System* getTarget () const {
            return target;
        }

};

#endif // FLOW_H