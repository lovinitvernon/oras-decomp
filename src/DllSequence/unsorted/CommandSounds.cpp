#include "DllSequence/Command.h"

// The commands that play sounds and voices, and move where they come from.

void f_DllSequence_00000308(u32 a);
void f_DllSequence_00000310(u32 a);

static inline void StopMusic(u32 sound) {
    if (sound != 0) {
        f_DllSequence_00000308(sound);
        f_DllSequence_00000310(1);
    }
}

void f_DllSequence_000001D8(void* reader, u32* value, u32 count);
void f_DllSequence_00000220(u32 a, u32 b, u32 c);
void f_DllSequence_00000228(void* a, u32 b);
void f_DllSequence_000002D8(Vec3* v);
void f_DllSequence_000002E0(Vec3* v);
void f_DllSequence_00000318(u32 a, u32 b);
void f_DllSequence_00000320(u32 a, u8 b, u8 c);
void f_DllSequence_00000358(u32 a, u16 number, u8 form, u32 d, u32 e);
void f_DllSequence_00000530(u32 a, u8 b);
void f_DllSequence_000007D8(u32 frames, f32 volume);
void f_DllSequence_00000A68(u8 a);
void f_DllSequence_00000A70();
void f_DllSequence_00000A78(u8 a);
void f_DllSequence_00000A80(u8 a);
void f_DllSequence_00000A98(u32 a);
void f_DllSequence_00000B20(u8 a);
f32 f_DllSequence_00000C48(u32 a);

class Unk_CommandPlayBGMPushPopControl : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
    bool unk_48;
};

//! DllSequence:0x00010BA4 f_DllSequence_00010BA4
void f_DllSequence_00010BA4(Unk_CommandPlayBGMPushPopControl* self) {
    if (self->m_firstFrame != self->m_lastFrame && !self->unk_48) {
        f_DllSequence_00000A68(self->unk_3C);
        if (self->unk_40 != 0) {
            if (self->unk_40 == 1) {
                f_DllSequence_00000A70();
            }
        } else {
            f_DllSequence_00000A78(self->unk_44);
        }
        self->unk_48 = true;
    }
}

class Unk_CommandPreparePlayBGMPushPopControl : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
    bool unk_48;
};

//! DllSequence:0x000127AC f_DllSequence_000127AC
void f_DllSequence_000127AC(Unk_CommandPreparePlayBGMPushPopControl* self) {
    if (self->m_firstFrame != self->m_lastFrame && !self->unk_48) {
        f_DllSequence_00000A68(self->unk_3C);
        if (self->unk_40 != 0) {
            if (self->unk_40 == 1) {
                f_DllSequence_00000A70();
            }
        } else {
            f_DllSequence_00000A78(self->unk_44);
        }
        self->unk_48 = true;
    }
}

//! DllSequence:0x00010C28 f_DllSequence_00010C28
void f_DllSequence_00010C28(Unk_CommandPlayBGMPushPopControl* self) {
    if (!self->unk_48) {
        f_DllSequence_00000A68(self->unk_3C);
        if (self->unk_40 != 0) {
            if (self->unk_40 == 1) {
                f_DllSequence_00000A70();
            }
        } else {
            f_DllSequence_00000A78(self->unk_44);
        }
        self->unk_48 = true;
    }
}

//! DllSequence:0x00012824 f_DllSequence_00012824
void f_DllSequence_00012824(Unk_CommandPreparePlayBGMPushPopControl* self) {
    if (!self->unk_48) {
        f_DllSequence_00000A68(self->unk_3C);
        if (self->unk_40 != 0) {
            if (self->unk_40 == 1) {
                f_DllSequence_00000A70();
            }
        } else {
            f_DllSequence_00000A78(self->unk_44);
        }
        self->unk_48 = true;
    }
}

//! DllSequence:0x00010C00 f_DllSequence_00010C00
void f_DllSequence_00010C00(Unk_CommandPlayBGMPushPopControl* self) {
    f_DllSequence_00000A80(self->unk_34);
    f_DllSequence_00000530(self->unk_2C, self->unk_38);
}

//! DllSequence:0x00012874 f_DllSequence_00012874
void f_DllSequence_00012874(Unk_CommandPreparePlayBGMPushPopControl* self) {
    f_DllSequence_00000A80(self->unk_34);
    f_DllSequence_00000A98(self->unk_2C);
}

class Unk_CommandPreparePlayBGMControlFade : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
    bool unk_48;
};

//! DllSequence:0x00011F6C f_DllSequence_00011F6C
void f_DllSequence_00011F6C(Unk_CommandPreparePlayBGMControlFade* self) {
    f_DllSequence_00000B20(self->unk_40);
    f_DllSequence_00000A98(self->unk_2C);
}

class Unk_CommandPreparePlayBGMControl : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    bool unk_38;
    u8 pad_39[0x3];
    u32 unk_3C;
};

//! DllSequence:0x00010CDC f_DllSequence_00010CDC
void f_DllSequence_00010CDC(Unk_CommandPreparePlayBGMControl* self) {
    if (self->m_firstFrame != self->m_lastFrame && !self->unk_38) {
        f_DllSequence_00000A68(self->unk_34);
        self->unk_38 = true;
    }
}

//! DllSequence:0x00010D30 f_DllSequence_00010D30
void f_DllSequence_00010D30(Unk_CommandPreparePlayBGMControl* self) {
    if (self->unk_3C == 0 && !self->unk_38) {
        f_DllSequence_00000A68(self->unk_34);
        self->unk_38 = true;
    }
}

class Unk_CommandPlayBGM : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
    bool unk_48;
};

//! DllSequence:0x00005254 f_DllSequence_00005254
void f_DllSequence_00005254(Unk_CommandPlayBGM* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    StopMusic(self->unk_38);
}

//! DllSequence:0x00005288 f_DllSequence_00005288
void f_DllSequence_00005288(Unk_CommandPlayBGM* self) {
    if (self->unk_38 != 0) {
        f_DllSequence_00000318(self->unk_2C, self->unk_38);
    } else {
        f_DllSequence_00000320(self->unk_2C, self->unk_30, self->unk_34);
    }
}

class Unk_CommandPlayME : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
};

//! DllSequence:0x000015AC f_DllSequence_000015AC
void f_DllSequence_000015AC(Unk_CommandPlayME* self) {
    if (self->m_system->m_music >= 0) {
        f_DllSequence_00000220(0, 0, 0);
        return;
    }
    f_DllSequence_00000228(self->m_system->unk_2D4, self->unk_2C);
    self->m_system->m_music = self->unk_2C;
    if (self->unk_30 != 0) {
        self->m_system->unk_148 = true;
    }
}

class Unk_CommandPlaySE : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
};

//! DllSequence:0x00001614 f_DllSequence_00001614
void f_DllSequence_00001614(Unk_CommandPlaySE* self, void* reader) {
    u32 sound;
    f_DllSequence_000001D8(reader, &sound, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    if (sound != 0) {
        self->unk_2C = sound;
    } else {
        f_DllSequence_00000220(0, 0, 0);
        self->unk_2C = 0xD0038;
    }
}

class Unk_Command3DParam : public Unk_Command {
public:
    f32 unk_2C;
    f32 unk_30;
    f32 unk_34;
    f32 unk_38;
    f32 unk_3C;
    f32 unk_40;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSequence:0x00001B14 f_DllSequence_00001B14 set=fpreg
void f_DllSequence_00001B14(Unk_Command3DParam* self) {
    Vec3 at;
    at.x = self->unk_2C;
    at.y = self->unk_30;
    at.z = self->unk_34;
    f_DllSequence_000002D8(&at);
    Vec3 to;
    to.x = self->unk_38;
    to.y = self->unk_3C;
    to.z = self->unk_40;
    f_DllSequence_000002E0(&to);
}

class Unk_CommandChangeBGMVolume : public Unk_Command {
public:
    f32 unk_2C;
    f32 unk_30;
};

//! DllSequence:0x0000B84C f_DllSequence_0000B84C
void f_DllSequence_0000B84C(Unk_CommandChangeBGMVolume* self) {
    if (self->m_firstFrame != self->m_lastFrame) {
        f_DllSequence_000007D8(0, self->unk_2C);
        f_DllSequence_000007D8((self->m_lastFrame - self->m_firstFrame) * 2, self->unk_30);
    }
}

class Unk_CommandPlayVoice : public Unk_Command {
public:
    u32 unk_2C;
};

//! DllSequence:0x000059D8 f_DllSequence_000059D8
void f_DllSequence_000059D8(Unk_CommandPlayVoice* self) {
    if (!self->m_system->m_pokes[self->unk_2C].unk_5) {
        f_DllSequence_00000358(0, self->m_system->m_pokes[self->unk_2C].m_number, self->m_system->m_pokes[self->unk_2C].m_form, 0, 0);
    }
}

class Unk_CommandPlayVoiceNo : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
};

//! DllSequence:0x0000712C f_DllSequence_0000712C
void f_DllSequence_0000712C(Unk_CommandPlayVoiceNo* self) {
    f_DllSequence_00000358(0, self->unk_2C, self->unk_30, 0, 0);
}

//! DllSequence:0x00013EBC f_DllSequence_00013EBC
void f_DllSequence_00013EBC(Unk_Command* self) {
    self->unk_28 = 1;
    self->m_system->unk_2C0 = f_DllSequence_00000C48(0x40001);
}
