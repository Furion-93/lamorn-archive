// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj8F8BC0;

struct Ret8F8BC0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    void* mUnk10;  // 0x10
};

Ret8F8BC0 Fn_71008F8BC0(Obj8F8BC0* self) __asm__("Fn_71008F8BC0");

// 0x71008F8BC0
Ret8F8BC0 Fn_71008F8BC0(Obj8F8BC0* self) {
    Ret8F8BC0 ret;
    __atomic_add_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    ret.mUnk08 = 0;
    ret.mUnk10 = kEmptyOwner;
    ret.mUnk00 = 0x101;
    __atomic_add_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m5 = __atomic_sub_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m5 <= 0) {
        u64 v1 = At<u64>(At<u64>(kEmptyOwner, 0), 0x8);  // cold
        ((void (*)(void*, u64))v1)(kEmptyOwner, v1);  // cold
        return ret;  // cold
    }
    return ret;
}
