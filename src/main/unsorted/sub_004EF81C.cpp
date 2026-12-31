// file: src/main/unsorted/sub_004EF81C.cpp
// file: src/main/unsorted/_ZThn104_N7Unk_Job7PrepareEP11Unk_Request__0x004EF81C.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x004EF81C _ZThn104_N7Unk_Job7PrepareEP11Unk_Request set=fpreg
struct Unk_Core { u8 pad_0[0x10]; u32 calls; };
extern "C" Unk_Core* sub_0017F058();
extern "C" void* sub_00171FCC(u32 calls, u32 id);
extern "C" void sub_001765A8(const void* from, char** to);
extern "C" void sub_001732E4(char* text);
struct Unk_Error { ~Unk_Error() {} u32 unk_0[3]; };
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_0053B278(void* self, const Unk_Error* error);
struct Unk_Result { ~Unk_Result() {} u32 unk_0[3]; };
struct Unk_Request {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual Unk_Result AddHeader(const char* name, const char* value);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void SetBody(const u8* data, u32 size);
    virtual void SetUrl(const char* url);
    u32 unk_4;
    u32 unk_8;
};
struct Unk_String { u32 unk_0[2]; };
struct Unk_Header { u32 unk_0; Unk_String name; Unk_String value; };
struct Unk_JobBase { virtual void v0(); u8 pad_4[0x64]; };
struct Unk_JobListener { virtual void w0(); virtual void w1(); virtual void Prepare(Unk_Request* request); };
struct Unk_Job : Unk_JobBase, Unk_JobListener {
    virtual void Prepare(Unk_Request* request);
    u32 call; u8 pad_70[0x10]; const char* url; u32 unk_80; u8 pad_84[0xa4];
    Unk_Header* begin; Unk_Header* end; u8 pad_130[0x8]; u8* body; u8* bodyEnd;
};
static void* Find(Unk_Core* core, u32 id) { return sub_00171FCC(core->calls, id); }
void Unk_Job::Prepare(Unk_Request* request) {
    if (Find(sub_0017F058(), call) == 0) {
        Unk_Error error;
        u32 code = 0x80010004;
        sub_0053B278(this, sub_00173464(&error, code));
        return;
    }
    request->unk_8 = unk_80;
    request->SetUrl(url);
    for (Unk_Header* header = begin; header != end; header++) {
        char* name = 0;
        char* value = 0;
        sub_001765A8(&header->name, &name);
        sub_001765A8(&header->value, &value);
        request->AddHeader(name, value);
        sub_001732E4(name);
        sub_001732E4(value);
    }
    if (body != bodyEnd) {
        request->SetBody(body, bodyEnd - body);
    }
}
