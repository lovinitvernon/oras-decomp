// file: src/main/unsorted/sub_004F8EE0.cpp
// Layout, field names and signatures are guesses.
//! 0x004F8EE0 sub_004F8EE0
extern "C" void sub_00303E0C(void* object, void (*destroy)(void*), void* module);
extern unsigned char data_00100000[];
struct Value { unsigned value; };
struct Settings { unsigned unknown; Value current; };
extern Settings data_0059F0BC;
extern Value data_00617104;
struct State { unsigned count; unsigned unknown[2]; };
extern State data_0066E318;
extern "C" void sub_00133150(State*);
extern "C" void sub_001FBD1C(void*);

static const Settings& getDefault();
static State* initialize(State* state);

extern "C" void sub_004F8EE0() {
    data_00617104 = getDefault().current;
    sub_00303E0C(initialize(&data_0066E318), sub_001FBD1C, data_00100000);
}

static inline State* initialize(State* state) {
    state->count = 0;
    sub_00133150(state);
    return state;
}

static inline const Settings& getDefault() { return data_0059F0BC; }

