// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_710029486C(void*) __asm__("Fn_710029486C");
void Fn_7100E6D770(void*, void*, void*) __asm__("Fn_7100E6D770");
void InitE6D800(void*, void*) __asm__("_Z10InitE6D800P9ObjE6D800Ph");

struct ObjE6D680;

struct RetE6D680 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

RetE6D680 InitE6D680(ObjE6D680* self, u64 a1);

// 0x7100E6D680
RetE6D680 InitE6D680(ObjE6D680* self, u64 a1) {
    alignas(8) u8 loc48[8];
    alignas(8) u8 loc28[8];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc8[0x10];
    RetE6D680 ret;
    At<void*>(loc48, 0) = self;
    At<u64>(loc28, 0) = a1;
    Fn_7100E6D770(loc8, loc48, loc28);
    u64 v0 = At<u64>(loc8, 0);
    u64 v1 = At<u64>(loc8, 0x8);
    u64 v2 = G_7101822E08;
    At<u64>(loc18, 0) = v0;
    At<u64>(loc18, 0x8) = v1;
    At<u64>(loc8, 0) = 0;
    At<u64>(loc8, 0x8) = v2;
    ADD_REF_COUNT(v2);
    if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x8)) <= 0) {
        u64 v4 = At<u64>(loc8, 0x8);
        ((void (*)(u64))VtableEntry(v4, 0x8))(v4);
    }
    InitE6D800(loc8, loc18);
    u64 v7 = At<u64>(loc8, 0);
    At<u64>(loc8, 0) = 0;
    ret.mUnk00 = v7;
    Fn_710029486C(loc8);
    if ((s32)DROP_REF_COUNT(At<u64>(loc18, 0x8)) <= 0) {
        u64 v9 = At<u64>(loc18, 0x8);  // cold
        u64 v11 = At<u64>(At<u64>(v9, 0), 0x8);  // cold
        ((void (*)(u64, u64))v11)(v9, v11);  // cold
        return ret;  // cold
    }
    return ret;
}
