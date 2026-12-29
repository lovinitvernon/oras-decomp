// file: src/DllField/field/FieldH3dKusaModel/f_DllField_00028F8C.cpp
#include "types.h"

// The destructor of a field grass model. Class and namespace names are the game's; the rest are guesses.

void f_DllField_00089650(void*);  // a guess: tears down the model's parts

// A base known by its destructor.
class t_DllField_00001908 {
public:
    virtual ~t_DllField_00001908();
};

namespace field {
class FieldH3dKusaModel : public t_DllField_00001908 {
public:
    virtual ~FieldH3dKusaModel();
};
//! DllField:0x00028F8C _ZN5field17FieldH3dKusaModelD0Ev
FieldH3dKusaModel::~FieldH3dKusaModel() {
    f_DllField_00089650(this);
}
}
