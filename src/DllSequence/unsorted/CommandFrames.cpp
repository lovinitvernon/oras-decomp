#include "DllSequence/Command.h"

// What the commands share: starting, ending and deleting what they made.

struct Unk_KeyWaitState {
    u8 pad_0[0x182C];
    u32 unk_182C;
    u32 unk_1830;

    void Wait(u32 frames) {
        unk_182C = frames;
        unk_1830 = 0;
    }
};

void f_DllSequence_00000198(void* p);
void f_DllSequence_00000220(u32 a, u32 b, u32 c);
void f_DllSequence_00000280(void* p);
void f_DllSequence_00000418(void* scene, void* camera, u32 c);
u32 f_DllSequence_00000430(void* a, void* b);
void f_DllSequence_00000518(void* a, u32 b);
void f_DllSequence_00000538(u32 a, u32 b, u32 c);
void f_DllSequence_00000708(void* scene);
void f_DllSequence_000008A8(void* p);
void* f_DllSequence_000008B0(void* a, u32 b, void* c, void* d, u32 e);
Unk_Deletable* f_DllSequence_000008B8(void* a, void* b, void* c);
void f_DllSequence_00000A48(void* p);
void f_DllSequence_00009B24(Unk_Command* self);
void f_DllSequence_0000A454(Unk_Command* self);

//! DllSequence:0x0000696C f_DllSequence_0000696C
void f_DllSequence_0000696C(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->StartOnce();
}

//! DllSequence:0x00007D6C f_DllSequence_00007D6C
void f_DllSequence_00007D6C(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->StartOnce();
}

//! DllSequence:0x00009CAC f_DllSequence_00009CAC
void f_DllSequence_00009CAC(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->StartOnce();
}

//! DllSequence:0x00009FD8 f_DllSequence_00009FD8
void f_DllSequence_00009FD8(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->StartOnce();
}

//! DllSequence:0x0000AC28 f_DllSequence_0000AC28
void f_DllSequence_0000AC28(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->StartOnce();
}

//! DllSequence:0x0000CDE0 f_DllSequence_0000CDE0
void f_DllSequence_0000CDE0(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->StartOnce();
}

//! DllSequence:0x0000DDF4 f_DllSequence_0000DDF4
void f_DllSequence_0000DDF4(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->StartOnce();
}

//! DllSequence:0x0000F4E4 f_DllSequence_0000F4E4
void f_DllSequence_0000F4E4(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->StartOnce();
}

//! DllSequence:0x0000FFA4 f_DllSequence_0000FFA4
void f_DllSequence_0000FFA4(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->StartOnce();
}

//! DllSequence:0x00010FF0 f_DllSequence_00010FF0
void f_DllSequence_00010FF0(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->StartOnce();
}

class Unk_CommandTrModelCreate : public Unk_Command {
public:
    u8 pad_2B[0xD];
    bool unk_38;
};

//! DllSequence:0x00009328 f_DllSequence_00009328
void f_DllSequence_00009328(Unk_CommandTrModelCreate* self) {
    if (self->unk_38) {
        return;
    }
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->StartOnce();
}

class Unk_CommandCreatePokeModel : public Unk_Command {
public:
    u8 pad_2B[0x15];
    bool unk_40;
};

//! DllSequence:0x0000BADC f_DllSequence_0000BADC
void f_DllSequence_0000BADC(Unk_CommandCreatePokeModel* self) {
    if (self->unk_40) {
        return;
    }
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->StartOnce();
}

class Unk_CommandCreatePokeModelGMP : public Unk_Command {
public:
    u8 pad_2B[0x11];
    bool unk_3C;
};

//! DllSequence:0x0000EE74 f_DllSequence_0000EE74
void f_DllSequence_0000EE74(Unk_CommandCreatePokeModelGMP* self) {
    if (self->unk_3C) {
        return;
    }
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->StartOnce();
}

class Unk_CommandCreateLight : public Unk_Command {
public:
    u8 pad_2B[0xD];
    void* unk_38;
    u8 pad_3C[0x4];
    Unk_Deletable* unk_40;
    u8 pad_44[0x4];
    Unk_Deletable* unk_48;
};

//! DllSequence:0x00006700 f_DllSequence_00006700
void f_DllSequence_00006700(Unk_CommandCreateLight* self) {
    if (self->unk_48 != 0) {
        delete self->unk_48;
        self->unk_48 = 0;
    }
    if (self->unk_40 != 0) {
        delete self->unk_40;
        self->unk_40 = 0;
    }
    if (self->unk_38 != 0) {
        f_DllSequence_00000280(self->unk_38);
        self->unk_38 = 0;
    }
}

class Unk_CommandPlayAnimation : public Unk_Command {
public:
    u8 pad_2B[0x11];
    Unk_Deletable* unk_3C;
    Unk_Deletable* unk_40;
    u8 pad_44[0x18];
    void* unk_5C;
};

//! DllSequence:0x00008DC0 f_DllSequence_00008DC0
void f_DllSequence_00008DC0(Unk_CommandPlayAnimation* self) {
    if (self->unk_3C != 0) {
        delete self->unk_3C;
        self->unk_3C = 0;
    }
    if (self->unk_40 != 0) {
        delete self->unk_40;
        self->unk_40 = 0;
    }
    if (self->unk_5C != 0) {
        f_DllSequence_00000280(self->unk_5C);
        self->unk_5C = 0;
    }
}

class Unk_CommandPokeModelFollowSkelAnime : public Unk_Command {
public:
    u8 pad_2B[0x31];
    Unk_Deletable* unk_5C;
    Unk_Deletable* unk_60;
    u8 pad_64[0x18];
    void* unk_7C;
};

//! DllSequence:0x00011978 f_DllSequence_00011978
void f_DllSequence_00011978(Unk_CommandPokeModelFollowSkelAnime* self) {
    if (self->unk_5C != 0) {
        delete self->unk_5C;
        self->unk_5C = 0;
    }
    if (self->unk_60 != 0) {
        delete self->unk_60;
        self->unk_60 = 0;
    }
    if (self->unk_7C != 0) {
        f_DllSequence_00000280(self->unk_7C);
        self->unk_7C = 0;
    }
}

class Unk_CommandFieldModelChangePartMotion : public Unk_Command {
public:
    u8 pad_2B[0xD];
    Unk_Deletable* unk_38;
    Unk_Deletable* unk_3C;
    u8 pad_40[0x18];
    void* unk_58;
};

//! DllSequence:0x000121C0 f_DllSequence_000121C0
void f_DllSequence_000121C0(Unk_CommandFieldModelChangePartMotion* self) {
    if (self->unk_38 != 0) {
        delete self->unk_38;
        self->unk_38 = 0;
    }
    if (self->unk_3C != 0) {
        delete self->unk_3C;
        self->unk_3C = 0;
    }
    if (self->unk_58 != 0) {
        f_DllSequence_00000280(self->unk_58);
        self->unk_58 = 0;
    }
}

class Unk_CommandChangeCameraAnime : public Unk_Command {
public:
    u8 pad_2B[0xE];
    bool unk_39;
    u8 pad_3A[0x2];
    Unk_Deletable* unk_3C;
    Unk_Camera* unk_40;
    void* unk_44;
};

//! DllSequence:0x0000DF00 f_DllSequence_0000DF00
void f_DllSequence_0000DF00(Unk_CommandChangeCameraAnime* self) {
    if (!self->unk_39) {
        if (self->unk_40 != 0) {
            delete self->unk_40;
            self->unk_40 = 0;
        }
        if (self->unk_3C != 0) {
            delete self->unk_3C;
            self->unk_3C = 0;
        }
        if (self->unk_44 != 0) {
            f_DllSequence_00000280(self->unk_44);
            self->unk_44 = 0;
        }
        self->unk_39 = true;
    }
}

class Unk_CommandDepthOfFieldParamAnime : public Unk_Command {
public:
    u8 pad_2B[0x6];
    bool unk_31;
    u8 pad_32[0x2];
    Unk_Deletable* unk_34;
    Unk_Deletable* unk_38;
    void* unk_3C;
};

//! DllSequence:0x0001105C f_DllSequence_0001105C
void f_DllSequence_0001105C(Unk_CommandDepthOfFieldParamAnime* self) {
    if (!self->unk_31) {
        if (self->unk_38 != 0) {
            delete self->unk_38;
            self->unk_38 = 0;
        }
        if (self->unk_34 != 0) {
            delete self->unk_34;
            self->unk_34 = 0;
        }
        if (self->unk_3C != 0) {
            f_DllSequence_00000280(self->unk_3C);
            self->unk_3C = 0;
        }
        self->unk_31 = true;
    }
}

//! DllSequence:0x00012988 f_DllSequence_00012988
void f_DllSequence_00012988(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->Delete();
}

//! DllSequence:0x00012CF4 f_DllSequence_00012CF4
void f_DllSequence_00012CF4(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    self->Delete();
}

//! DllSequence:0x00010984 f_DllSequence_00010984
void f_DllSequence_00010984(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    if (self->m_system->unk_170 != 0) {
        f_DllSequence_00000A48(self->m_system->unk_170);
    }
    self->m_system->unk_170 = 0;
    self->m_system->unk_174 = 0;
}

//! DllSequence:0x000131B4 f_DllSequence_000131B4
void f_DllSequence_000131B4(Unk_Command* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    if (self->m_system->unk_170 != 0) {
        f_DllSequence_00000A48(self->m_system->unk_170);
    }
    self->m_system->unk_170 = 0;
    self->m_system->unk_174 = 0;
}

//! DllSequence:0x00012BC8 f_DllSequence_00012BC8
void f_DllSequence_00012BC8(Unk_Command* self) {
    if (self->m_system->unk_170 != 0) {
        f_DllSequence_00000198(self->m_system->unk_170);
        self->m_system->unk_170 = 0;
    }
    if (self->m_system->unk_174 != 0) {
        delete self->m_system->unk_174;
        self->m_system->unk_174 = 0;
    }
}

//! DllSequence:0x00012FFC f_DllSequence_00012FFC
void f_DllSequence_00012FFC(Unk_Command* self) {
    if (self->m_system->unk_170 != 0) {
        f_DllSequence_00000198(self->m_system->unk_170);
        self->m_system->unk_170 = 0;
    }
    if (self->m_system->unk_174 != 0) {
        delete self->m_system->unk_174;
        self->m_system->unk_174 = 0;
    }
}

class Unk_CommandDistortionEffect : public Unk_Command {
public:
    u8 pad_2B[0x5];
    Unk_Deletable* unk_30;
    Unk_Deletable* unk_34;
};

//! DllSequence:0x0000CC60 f_DllSequence_0000CC60
void f_DllSequence_0000CC60(Unk_CommandDistortionEffect* self) {
    if (self->unk_30 != 0) {
        if (self->unk_34 != 0) {
            delete self->unk_34;
            self->unk_34 = 0;
        }
        if (self->unk_30 != 0) {
            delete self->unk_30;
            self->unk_30 = 0;
        }
    }
    if (self->m_system->unk_2E8 != 0) {
        f_DllSequence_000008A8(self->m_system->unk_2E8);
        self->m_system->unk_2E8 = 0;
    }
}

//! DllSequence:0x0000CCD4 f_DllSequence_0000CCD4
void f_DllSequence_0000CCD4(Unk_CommandDistortionEffect* self) {
    if (self->m_system->unk_2E8 != 0) {
        f_DllSequence_00000220(0, 0, 0);
        return;
    }
    self->m_system->unk_2E8 = f_DllSequence_000008B0(self->m_system->unk_6C, 0, self->m_system->unk_4, self->m_system->unk_8, 0x20000);
    self->unk_34 = f_DllSequence_000008B8(self->m_system->unk_4, self->m_system->unk_8, self->m_system->unk_2E8);
}

//! DllSequence:0x00007788 f_DllSequence_00007788
void f_DllSequence_00007788(Unk_Command* self) {
    if (self->m_system->unk_1A4 != 0) {
        f_DllSequence_00000220(0, 0, 0);
        return;
    }
    f_DllSequence_0000A454(self);
    f_DllSequence_00000518(self->m_system->m_depthOfField, 1);
}

//! DllSequence:0x00009CEC f_DllSequence_00009CEC
void f_DllSequence_00009CEC(Unk_Command* self) {
    if (self->m_system->unk_28A) {
        f_DllSequence_00000220(0, 0, 0);
        return;
    }
    f_DllSequence_00009B24(self);
    self->m_system->unk_28A = true;
}

class Unk_CommandCreateModelMM : public Unk_Command {
public:
    u8 pad_2B[0x29];
    void* unk_54;
    u32 unk_58;
};

//! DllSequence:0x00007DD8 f_DllSequence_00007DD8
void f_DllSequence_00007DD8(Unk_CommandCreateModelMM* self) {
    if (!self->m_system->unk_304) {
        f_DllSequence_00000538(0, 0, 0);
    }
    if (self->m_system->unk_305) {
        f_DllSequence_00000430(self->unk_54, &self->unk_58);
    }
}

class Unk_CommandKeyWait : public Unk_Command {
public:
    u32 unk_2C;
};

//! DllSequence:0x0000503C f_DllSequence_0000503C
void f_DllSequence_0000503C(Unk_CommandKeyWait* self) {
    reinterpret_cast<Unk_KeyWaitState*>(self->unk_14)->Wait(self->unk_2C);
}

//! DllSequence:0x0000DCDC f_DllSequence_0000DCDC
void f_DllSequence_0000DCDC(Unk_CommandChangeCameraAnime* self) {
    if (self->unk_40 == self->m_system->m_camera) {
        f_DllSequence_00000708(self->m_system->m_scene);
        self->m_system->m_camera = self->m_system->m_firstCamera;
        f_DllSequence_00000418(self->m_system->m_scene, self->m_system->m_camera, 0);
    }
}

class Unk_CommandMoveCameraAbs : public Unk_Command {
public:
    Vec3 unk_2C;
    u8 pad_38[0x18];
    Vec3 unk_50;
};

//! DllSequence:0x000083D8 f_DllSequence_000083D8
void f_DllSequence_000083D8(Unk_CommandMoveCameraAbs* self) {
    self->m_system->m_camera->SetPosition(self->unk_2C);
    self->m_system->m_camera->SetTarget(self->unk_50);
}

class Unk_CommandMoveCameraRel : public Unk_Command {
public:
    Vec3 unk_2C;
    u8 pad_38[0x18];
    Vec3 unk_50;
};

//! DllSequence:0x00008628 f_DllSequence_00008628
void f_DllSequence_00008628(Unk_CommandMoveCameraRel* self) {
    self->m_system->m_camera->SetPosition(self->unk_2C);
    self->m_system->m_camera->SetTarget(self->unk_50);
}
