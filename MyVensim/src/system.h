#ifndef SYSTEM_H
#define SYSTEM_H

#include <string>

class System {
    private:
        double value = 0.0;
        std :: string name;

    public:
        System (){}
        System (std :: string name = "abc", double value = 0.0) : name(name), value(value) {}
        ~System (){}

        // adicionar operator sobrecaregar para =

        // virtual destrutor


        void setName (std :: string name) {
            this->name = name;
        }

        void setValue (double value) {
            this->value = value;
        }

        std :: string getName () const {
            return name;
        }

        double getValue () const {
            return value;
        }

};


#endif // SYSTEM_H