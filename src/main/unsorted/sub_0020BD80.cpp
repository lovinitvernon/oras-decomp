// file: src/main/unsorted/sub_0020BD80.cpp
//! 0x0020BD80 sub_0020BD80
#include "types.h"
struct Global { u8 pad[0x18]; u32 m_18; };
extern "C" Global data_0060EF28;
extern "C" bool sub_0020BD80(void*, u32 v) { return data_0060EF28.m_18 == v || v == 1; }
