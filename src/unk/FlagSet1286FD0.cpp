// Whether the object at +0x1A0 of the context's manager (Fn_710077CB2C: +0x10 -> +0x8 -> +0x7F5D0)
// exists and has bit 2 of its flags (Fn_7100556F20) set. Names are guesses.
#include "types.h"

struct Manager {
    u8 unk000[0x1A0];
    void* mObject;  // 0x1A0
};

Manager* GetManager(void* context) __asm__("Fn_710077CB2C");  // 0x710077CB2C
bool TestBit(void* object, u32 bit) __asm__("Fn_7100556F20");       // 0x7100556F20

bool HasFlag(void* context) __asm__("_Z14HasFlag1286FD0Pv");  // 0x7101286FD0

// 0x7101286FD0
bool HasFlag(void* context) {  // hot
    void* object = GetManager(context)->mObject;
    bool set;
    if (object)
        set = TestBit(object, 2);
    else
        asm("");  // cold (set stays unset: only read when object is set)
    return object != nullptr && set;
}
