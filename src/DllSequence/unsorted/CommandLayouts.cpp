#include "DllSequence/Command.h"

// The commands that work on the panes, the texts and the message window of the sequence's layout.

void f_DllSequence_000004C0(void* layout, u32 pane, u32 on);
void* f_DllSequence_000004C8(void* layout, u32 pane);
void f_DllSequence_000004D0(void* pane, s32 on);
void f_DllSequence_000004D8(void* layout);
void f_DllSequence_00000578(void* layout, u32 a, u32 b, void* text);
void* f_DllSequence_000007B8(void* a, u32 b);
void f_DllSequence_000007C0(void* a, u32 b, void* c, u32 d, u32 e);
void f_DllSequence_000007D0(void* a, void* heap, u32 c, u32 d, u32 e, u32 f);
void f_DllSequence_00000858();
void f_DllSequence_00000860();
void f_DllSequence_000009A8(void* layout, u32 a, u32 b, bool on);

class Unk_CommandCreateLayout : public Unk_Command {
public:
    u32 unk_2C;
};

//! DllSequence:0x00007460 f_DllSequence_00007460
void f_DllSequence_00007460(Unk_CommandCreateLayout* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    f_DllSequence_000004C0(self->m_system->m_layout, self->unk_2C, 0);
    f_DllSequence_000004D0(f_DllSequence_000004C8(self->m_system->m_layout, self->unk_2C), 0);
}

//! DllSequence:0x000074A8 f_DllSequence_000074A8
void f_DllSequence_000074A8(Unk_CommandCreateLayout* self) {
    f_DllSequence_000004C0(self->m_system->m_layout, self->unk_2C, 1);
    f_DllSequence_000004D0(f_DllSequence_000004C8(self->m_system->m_layout, self->unk_2C), self->m_system->unk_26F);
}

class Unk_CommandMsgwindowDisp : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
};

//! DllSequence:0x00008988 f_DllSequence_00008988
void f_DllSequence_00008988(Unk_CommandMsgwindowDisp* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    f_DllSequence_000004D0(f_DllSequence_000004C8(self->m_system->m_layout, self->unk_34), 0);
    f_DllSequence_000004C0(self->m_system->m_layout, self->unk_34, 0);
}

class Unk_CommandTenjiWindowDisp : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
};

//! DllSequence:0x0000C684 f_DllSequence_0000C684
void f_DllSequence_0000C684(Unk_CommandTenjiWindowDisp* self) {
    if (self->m_firstFrame == self->m_lastFrame) {
        return;
    }
    f_DllSequence_000004D0(f_DllSequence_000004C8(self->m_system->m_layout, self->unk_2C), 0);
    f_DllSequence_000004C0(self->m_system->m_layout, self->unk_2C, 0);
}

//! DllSequence:0x000089D0 f_DllSequence_000089D0
void f_DllSequence_000089D0(Unk_CommandMsgwindowDisp* self) {
    f_DllSequence_000004D0(f_DllSequence_000004C8(self->m_system->m_layout, self->unk_34), self->m_system->unk_26F);
    f_DllSequence_000004C0(self->m_system->m_layout, self->unk_34, 1);
    f_DllSequence_00000578(self->m_system->m_layout, 0, self->unk_38, self->m_system->m_strings[self->unk_2C]);
}

//! DllSequence:0x0000C6CC f_DllSequence_0000C6CC
void f_DllSequence_0000C6CC(Unk_CommandTenjiWindowDisp* self) {
    f_DllSequence_000004D0(f_DllSequence_000004C8(self->m_system->m_layout, self->unk_2C), self->m_system->unk_26F);
    f_DllSequence_000004C0(self->m_system->m_layout, self->unk_2C, 1);
    f_DllSequence_00000578(self->m_system->m_layout, 0, self->unk_30, self->m_system->m_strings[0]);
}

class Unk_CommandSetMessageBuf : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
};

//! DllSequence:0x0000920C f_DllSequence_0000920C
void f_DllSequence_0000920C(Unk_CommandSetMessageBuf* self) {
    f_DllSequence_00000578(self->m_system->m_layout, self->unk_2C, self->unk_30, self->m_system->m_strings[self->unk_34]);
}

//! DllSequence:0x0000C728 f_DllSequence_0000C728
void f_DllSequence_0000C728(Unk_Command* self) {
    if (self->m_system->unk_26E) {
        f_DllSequence_000004D8(self->m_system->m_layout);
        self->m_system->unk_26E = false;
        f_DllSequence_00000858();
        f_DllSequence_00000860();
    }
}

class Unk_CommandSetPaneVisibility : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
};

//! DllSequence:0x0000EB7C f_DllSequence_0000EB7C
void f_DllSequence_0000EB7C(Unk_CommandSetPaneVisibility* self) {
    f_DllSequence_000009A8(self->m_system->m_layout, self->unk_2C, self->unk_30, self->unk_34 != 0);
}

class Unk_CommandSetTrainerPane : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
};

//! DllSequence:0x0000B480 f_DllSequence_0000B480
void f_DllSequence_0000B480(Unk_CommandSetTrainerPane* self) {
    f_DllSequence_000007C0(self->m_system->unk_13C, self->m_index, f_DllSequence_000007B8(f_DllSequence_000004C8(self->m_system->m_layout, self->unk_2C), self->unk_30), 0, 0);
}

//! DllSequence:0x0000B4D8 f_DllSequence_0000B4D8
void f_DllSequence_0000B4D8(Unk_Command* self) {
    f_DllSequence_000007D0(self->m_system->unk_13C, self->m_system->m_heap, self->m_index, 0xA0, 0x24, 1);
}
