// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "pead/ExpHeap.h"
#include "pml/personal/EvolutionTable.h"
#include "pml/personal/MegaEvolveTable.h"

void sub_003BAFB4(void *);
void sub_002FFAAC(void *);

//! 0x003BCEB4 4pead7ExpHeapD1Ev
//! 0x003BCE88 4pead7ExpHeapD0Ev
pead::ExpHeap::~ExpHeap() {
    sub_003BAFB4(this);
}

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
