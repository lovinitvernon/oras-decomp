// file: src/main/unsorted/sub_002058B8.cpp
//! 0x002058B8 sub_002058B8
#include "types.h"
struct Obj { u32 m_0; void* m_4; };
extern "C" Obj* sub_00184910(u32);
extern "C" Obj* sub_00241C50(Obj*);
extern "C" Obj* sub_002058B8(void* self) { Obj* p = sub_00184910(0x128); if (p) p = sub_00241C50(p); p->m_4 = self; return p; }
