// file: src/main/unsorted/sub_00382B08.cpp
//! 0x00382B08 _ZN3gfl3grp3g3d20H3dResVisibilityAnim11SetupByNameEPvS3_P12ResourceFilePKc set=fpreg
#include "types.h"

// The resource layout, argument types and lookup helpers are guesses.
struct NameTable {
    u32 unk_0;
    u32 root;
};
struct ResourceData {
    u8 unk_0[0x78];
    NameTable names;
};
struct FileData {
    u8 unk_0[0x30];
    ResourceData* resources;
};
struct ResourceFile {
    u8 unk_0[0x40];
    FileData* data;
};
extern "C" u32 sub_002FF220(const char* name);
extern "C" u32 sub_004B9FBC(u32* root, const char* name, u32 length);

static s32 Find(ResourceFile* file, const char* name) {
    if (file->data) {
        NameTable* table = &file->data->resources->names;
        u32 index = sub_004B9FBC(&table->root, name, sub_002FF220(name));
        if (index != 0xFFFF) {
            return index;
        }
    }
    return -1;
}

namespace gfl { namespace grp { namespace g3d {
class H3dResVisibilityAnim {
public:
    virtual ~H3dResVisibilityAnim();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void SetupByName(void* heap, void* owner, ResourceFile* file, const char* name);
    virtual void SetupByIndex(void* heap, void* owner, ResourceFile* file, s32 index);
};

void H3dResVisibilityAnim::SetupByName(void* heap, void* owner, ResourceFile* file, const char* name) {
    SetupByIndex(heap, owner, file, Find(file, name));
}
}}}
