#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class DataStoreDDLDeclarations : public DDLDeclarations {
public:
    DataStoreDDLDeclarations();
    virtual void vf2();
};

//! 0x00531B48 _ZN2nn3nex20PseudoGlobalVariableINS0_24DataStoreDDLDeclarationsEED1Ev set=fpreg
//! 0x00531A9C _ZN2nn3nex20PseudoGlobalVariableINS0_24DataStoreDDLDeclarationsEED0Ev set=fpreg
//! 0x005319BC _ZN2nn3nex20PseudoGlobalVariableINS0_24DataStoreDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<DataStoreDDLDeclarations>;

}  // namespace nex
}  // namespace nn
