// file: src/main/unsorted/004F8C68.cpp
//! 0x004F8C68 sub_004F8C68
#include <new>
#include "types.h"

// Class names from RTTI. Fields, helpers and global names are inferred.
extern "C" void sub_00303E0C(void*, void (*)(void*), void*);
extern u8 data_00100000[];

namespace nn {
namespace os { class LightEvent; }
namespace srv {
struct ListItem {
    void* previous;
    void* next;
    ListItem() : previous(0), next(0) {}
};
struct NotificationHandler : ListItem {
    virtual ~NotificationHandler();
    u32 id;
    NotificationHandler() : id(0) {}
};
template<class T>
struct EventNotificationHandlerBase : NotificationHandler {
    T* event;
    EventNotificationHandlerBase() : event(0) {}
    virtual ~EventNotificationHandlerBase();
};
}
namespace fs { namespace _GLOBAL__N__10_fs_Api_cpp_b3ec64b4 {
struct FatalNotificationHandler : srv::NotificationHandler {
    virtual ~FatalNotificationHandler();
};
} }
}
typedef nn::srv::EventNotificationHandlerBase<nn::os::LightEvent> Handler;
typedef nn::fs::_GLOBAL__N__10_fs_Api_cpp_b3ec64b4::FatalNotificationHandler Fatal;
struct Setting {
    u32 value;
    Setting() : value(0) {}
    explicit Setting(u32 initial) : value(initial) {}
};
extern Setting data_00617128[2];
extern const u32 data_0059F14C;
extern Handler data_0066E348, data_0066E35C, data_0066E370, data_0066E384;
extern Fatal data_0066E398;
extern "C" void sub_002C35EC(void*);
extern "C" void sub_001F4C04(void*);
inline void Initialize(Handler* handler) {
    sub_00303E0C(new (handler) Handler, sub_002C35EC, data_00100000);
}
void sub_004F8C68() {
    new (&data_00617128[0]) Setting(data_0059F14C);
    new (&data_00617128[1]) Setting;
    Initialize(&data_0066E348);
    Initialize(&data_0066E35C);
    Initialize(&data_0066E370);
    Initialize(&data_0066E384);
    sub_00303E0C(new (&data_0066E398) Fatal, sub_001F4C04, data_00100000);
}







