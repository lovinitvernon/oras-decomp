#include "nn/nex/PseudoGlobalVariable_DDL.h"

namespace nn {
namespace nex {

class HostMigrationExtDDLDeclarations : public DDLDeclarations {
public:
    HostMigrationExtDDLDeclarations();
    virtual void vf2();
};

//! 0x00532E78 _ZN2nn3nex20PseudoGlobalVariableINS0_31HostMigrationExtDDLDeclarationsEED1Ev set=fpreg
//! 0x00532DCC _ZN2nn3nex20PseudoGlobalVariableINS0_31HostMigrationExtDDLDeclarationsEED0Ev set=fpreg
//! 0x00532CEC _ZN2nn3nex20PseudoGlobalVariableINS0_31HostMigrationExtDDLDeclarationsEE17AllocateInstancesEv set=fpreg
template class PseudoGlobalVariable<HostMigrationExtDDLDeclarations>;

}  // namespace nex
}  // namespace nn
