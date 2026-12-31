// file: src/main/unsorted/0x0052D198.cpp
//! 0x0052D198 _ZN3Job7ExecuteEv
#include "types.h"
struct Obj;
struct Job {
    u8 pad[0x40];
    void (Obj::*m_pmf)(u32);
    Obj* m_obj;
    u32 m_arg;
    void Execute();
};
void Job::Execute() {
    (m_obj->*m_pmf)(m_arg);
}
