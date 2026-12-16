// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "pml/personal/EvolutionTable.h"
#include "pml/personal/MegaEvolveTable.h"
#include "pml/wazadata/WazaData.h"

void sub_002FFAAC(void *);

//! 0x003B0CBC 3pml8personal14EvolutionTableD1Ev
//! 0x003B0C84 3pml8personal14EvolutionTableD0Ev
pml::personal::EvolutionTable::~EvolutionTable() {
    if (this->field_8) { sub_002FFAAC((void *)this->field_8); this->field_8 = 0; }
}

//! 0x003B0E74 3pml8personal15MegaEvolveTableD1Ev
//! 0x003B0E3C 3pml8personal15MegaEvolveTableD0Ev
pml::personal::MegaEvolveTable::~MegaEvolveTable() {
    if (this->field_8) { sub_002FFAAC((void *)this->field_8); this->field_8 = 0; }
}

//! 0x003B5F9C 3pml8wazadata8WazaDataD1Ev
pml::wazadata::WazaData::~WazaData() {
    sub_002FFAAC((void *)this->field_8);
}
