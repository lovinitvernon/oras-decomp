// file: src/main/unsorted/f_DllContestOhirome_000011D0__DllContestOhirome_0x000011D0.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
struct Unk_ViewerRow {
    u8 unk_0[5];
    u8 kind;
    u8 unk_6[2];
};
struct Unk_ViewerState {
    u8 pad_0[0x24];
    Unk_ViewerRow* rows;
};
struct Unk_ViewerSetup {
    u8 unk_0;
    u8 unk_1;
};
class Unk_Viewer {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
    virtual u32 GetRank();
    u8 pad_4[0xCA8];
    Unk_ViewerState* state;
    u8 pad_CB0[0x40];
    u8 row;
    u8 pad_CF1[3];
    Unk_ViewerSetup* setup;
};
extern "C" bool f_DllContestOhirome_00000260(Unk_Viewer* me, u32 id, u32 a2);
//! DllContestOhirome:0x000011D0 f_DllContestOhirome_000011D0
static const Unk_ViewerRow* CurrentRow(const Unk_Viewer* me) {
    return &me->state->rows[me->row];
}
extern "C" bool f_DllContestOhirome_000011D0(Unk_Viewer* me, u32 id, u32 a2) {
    switch (id) {
    case 50:
        return me->GetRank() == 0;
    case 51:
        return me->GetRank() == 1;
    case 52:
        return me->GetRank() == 2;
    case 53:
        return me->GetRank() == 3;
    case 54:
        return me->GetRank() == 4;
    case 55:
        return me->GetRank() != 0;
    case 56:
        return me->GetRank() != 1;
    case 57:
        return me->GetRank() != 2;
    case 58:
        return me->GetRank() != 3;
    case 59:
        return me->GetRank() != 4;
    case 60:
        return CurrentRow(me)->kind == 0;
    case 61:
        return CurrentRow(me)->kind == 1;
    case 62:
        return CurrentRow(me)->kind == 2;
    case 63:
        return CurrentRow(me)->kind == 3;
    case 64:
        return me->setup->unk_1 == 0;
    case 65:
        return me->setup->unk_1 == 1;
    case 66:
        return me->setup->unk_1 == 2;
    case 67:
        return me->setup->unk_1 == 3;
    }
    return f_DllContestOhirome_00000260(me, id, a2);
}
