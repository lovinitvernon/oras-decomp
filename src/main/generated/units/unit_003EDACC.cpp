// a file of code.bin, known so far only by its static initializer (written by tools/twins.py)

#include "app/tool/AlignmentManager.h"
#include "app/util/G2dLayoutContainer.h"
#include "field/RailSystem.h"
#include "gfl/base/SimpleStackArea.h"
#include "gfl/proc/BaseProcess.h"

void sub_00139DA4(void *);

//! 0x003EDACC 5field10RailSystemD0Ev
field::RailSystem::~RailSystem() {
    if (this->field_8) { sub_00139DA4((void *)this->field_8); this->field_8 = 0; this->field_4 = 0; }
}

