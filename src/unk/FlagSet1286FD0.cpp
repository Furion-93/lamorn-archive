// Whether the object at +0x1A0 of the context's manager (Fn_710077CB2C: +0x10 -> +0x8 -> +0x7F5D0)
// exists and has bit 2 of its flags (Fn_7100556F20) set. Names are guesses.
#include "types.h"

struct Manager1286FD0 {
    u8 unk000[0x1A0];
    void* mObject;  // 0x1A0
};

Manager1286FD0* GetManager77CB2C(void* context) __asm__("Fn_710077CB2C");  // 0x710077CB2C
bool TestBit556F20(void* object, u32 bit) __asm__("Fn_7100556F20");       // 0x7100556F20

bool HasFlag1286FD0(void* context);  // 0x7101286FD0

// 0x7101286FD0
bool HasFlag1286FD0(void* context) {  // hot
    void* object = GetManager77CB2C(context)->mObject;
    bool set;
    if (object)
        set = TestBit556F20(object, 2);
    else
        asm("");  // cold (set stays unset: only read when object is set)
    return object != nullptr && set;
}
