// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void AddHandle(void*, void*) __asm__("Fn_710026DFF8");
void ReserveHandles(void*, u64) __asm__("Fn_710026E1E0");

struct Obj5B5BE0;

struct Ret5B5BE0 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x84];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    void* mUnkA0;  // 0xA0
};

struct Arg1_5B5BE0 {
    u64 mUnk00;  // 0x00
};

Ret5B5BE0 Fn_71005B5BE0(Obj5B5BE0* self, Arg1_5B5BE0* a1) __asm__("Fn_71005B5BE0");

// 0x71005B5BE0
Ret5B5BE0 Fn_71005B5BE0(Obj5B5BE0* self, Arg1_5B5BE0* a1) {
    Ret5B5BE0 ret;
    u8* r0 = (u8*)(((u64 (*)(void*, void*))At<u64>(a1->mUnk00, 0x68))(a1, self));
    ret.mUnk00 = 0;
    ret.mUnk04 = 0;
    ret.mUnk08 = 0;
    ret.mUnkA0 = (u8*)&ret + 0xC;
    KEEP_STORE_ORDER();
    ret.mUnk90 = 0;
    ret.mUnk98 = 0;
    if (r0 != 0) {
        ReserveHandles(&ret, 1);  // cold
        AddHandle(&ret, r0 + 0x18);  // cold
        return ret;  // cold
    }
    return ret;
}
