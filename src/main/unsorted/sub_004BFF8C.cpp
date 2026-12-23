#include "types.h"

// Finds the file of a sound item: the top byte of an item's id is its kind, and each kind has its own
// record. All names are guesses.

struct Unk_SoundArchive;

struct Unk_SoundInfo {
    u32 fileId;
    u32 unk_4[6];
};

struct Unk_BankInfo {
    Unk_BankInfo() : fileId(0xFFFFFFFF) {}

    u32 fileId;
};

struct Unk_WaveArchiveInfo {
    Unk_WaveArchiveInfo() : fileId(0xFFFFFFFF), unk_8(false) {}

    u32 fileId;
    u32 unk_4;
    bool unk_8;
};

struct Unk_GroupInfo {
    Unk_GroupInfo() : fileId(0xFFFFFFFF), unk_4(0) {}

    u32 fileId;
    u32 unk_4;
};

bool sub_001529E0(Unk_SoundArchive* archive, u32 itemId, Unk_SoundInfo* info);
bool sub_00152980(Unk_SoundArchive* archive, u32 itemId, Unk_BankInfo* info);
bool sub_0016AEAC(Unk_SoundArchive* archive, u32 itemId, Unk_WaveArchiveInfo* info);
bool sub_004BEB58(Unk_SoundArchive* archive, u32 itemId, Unk_GroupInfo* info);

class Unk_SoundFiles {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual const void* GetFile(u32 fileId);

    Unk_SoundArchive* m_archive;
};

//! 0x004BFF8C sub_004BFF8C
const void* sub_004BFF8C(Unk_SoundFiles* files, u32 itemId) {
    if (files->m_archive == 0) {
        return 0;
    }
    const void* file = 0;
    u32 fileId;
    switch (itemId >> 24) {
    case 1: {
        Unk_SoundInfo info;
        sub_001529E0(files->m_archive, itemId, &info);
        fileId = info.fileId;
        break;
    }
    case 3: {
        Unk_BankInfo info;
        sub_00152980(files->m_archive, itemId, &info);
        fileId = info.fileId;
        break;
    }
    case 5: {
        Unk_WaveArchiveInfo info;
        sub_0016AEAC(files->m_archive, itemId, &info);
        fileId = info.fileId;
        break;
    }
    case 6: {
        Unk_GroupInfo info;
        sub_004BEB58(files->m_archive, itemId, &info);
        fileId = info.fileId;
        break;
    }
    default:
        return 0;
    }
    if (fileId != 0xFFFFFFFF) {
        file = files->GetFile(fileId);
    }
    return file;
}
