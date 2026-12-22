#ifndef NN_NEX_PSEUDOGLOBALVARIABLE_DDL_H
#define NN_NEX_PSEUDOGLOBALVARIABLE_DDL_H

#include "nn/nex/PseudoGlobalVariable.h"

namespace nn {
namespace nex {

// The base of the classes that declare a protocol's data types; each of them has one
// PseudoGlobalVariable. The members' names are guesses.
class DDLDeclarations : public RootObject {
public:
    DDLDeclarations();
    virtual ~DDLDeclarations();
    virtual void vf2();

    u32 m_field04;
    u8 m_field08;
    u32 m_field0C;
    u8 m_field10;
};

}  // namespace nex
}  // namespace nn

#endif
