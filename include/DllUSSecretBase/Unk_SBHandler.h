#ifndef DLLUSSECRETBASE_UNK_SBHANDLER_H
#define DLLUSSECRETBASE_UNK_SBHANDLER_H

#include "types.h"

// Names and fields are guesses; only offsets and vtable slots are from the binary.
struct Unk_SBSub {
    u32 m_pad00[2];
    u16 m_kind; // +0x08
};

struct Unk_SBEvent {
    u32 m_pad00;
    Unk_SBSub* m_sub; // +0x04
    u8 m_pad08[7];
    u8 m_flag0F;      // +0x0F
};

struct Unk_SBMesh {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(u32); // +0xCC
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57();
    virtual void v58(u32); // +0xE8
};

struct Unk_SBHandler {
    u32 m_pad00[17];
    Unk_SBMesh* m_mesh; // +0x44
    u32 m_pad48[3];
    u16 m_field54;      // +0x54
};

#endif
