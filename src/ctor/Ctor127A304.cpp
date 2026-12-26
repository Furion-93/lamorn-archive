// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100827F8C(void*, u64, f32) __asm__("Fn_7100827F8C");
u64 ChooseSlot(void*, void*, u64, void*) __asm__("Fn_710127A398") NOCAPTURE;

struct Obj127A304 {
    u8 mPad00[0xAE0];
    u64 mUnkAE0;  // 0xAE0
    u8 mPadAE8[0x8];
    u64 mUnkAF0;  // 0xAF0
};

struct Arg2_127A304 {
    u64 mUnk00;  // 0x00
};

void Fn_710127A304(Obj127A304* self, u8* a1, Arg2_127A304* a2) __asm__("Fn_710127A304");

// 0x710127A304
void Fn_710127A304(Obj127A304* self, u8* a1, Arg2_127A304* a2) {
    alignas(4) u8 locC[4];
    u64 v0 = a2->mUnk00;
    if (v0 == 0) {
        return;
    }
    u32 v1 = At<u32>(v0, 0x8);
    u64 v2 = self->mUnkAE0;
    if (v1 == 0x33EA5CB6u && v2 != 0) {
        u64 t0 = (u64)(a1) + 0x6F0268ull;  // cold
        u64 v3 = At<u64>(t0, 0);  // cold
        u64 v4 = At<u64>(v3, 0x20);  // cold
        if (v4 == 0) {  // cold
            return;
        }  // cold
        At<u32>(locC, 0) = 0;
        u64 r0 = ChooseSlot(self, a1, v4, locC);
        u8* v5 = (u8*)self->mUnkAF0;
        if (v5 == 0) {
            return;
        }
        u32 v6 = At<u32>(v0, 0xC);
        f32 t1 = (f32)(s32)(u32)r0;
        Fn_7100827F8C(v5 + 0x3F8, (u64)v6, t1);
        return;
    }
}
