// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100F16CBC(void*, u64) __asm__("Fn_7100F16CBC");

struct Obj12529D0 {
    u8 mPad00[0xB0];
    u32 mUnkB0;  // 0xB0
};

struct Ret12529D0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

Ret12529D0 Init12529D0(Obj12529D0* self, u64 a1, u32 a2, u8* a3);

// 0x71012529D0
Ret12529D0 Init12529D0(Obj12529D0* self, u64 a1, u32 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    Ret12529D0 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(frame, 0xC) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)(u8*)a3 + 0x8;
        u64 l1 = v0;
        u64 l2 = (u64)(frame + 0x10);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 1);
            At<u32>((void*)l2, 0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 == 1) {
                break;
            }
            l0 = (u64)(u8*)l0 + 0x8;
            l1 = t0;
            l2 = (u64)(u8*)l2 + 0x8;
        }
    }
    u32 v3 = self->mUnkB0;
    u64 m19;
    u64 m15;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v3, 0x986AD9EAu);
    m15 = !ent0 ? 0 : (u64)ent0;
    m19 = m15;
    new ((frame + 0)) Result(Fn_7100F16CBC((u8*)m19 + 0x280, a1));
    At<u64>(frame, 0x10) = At<u64>(frame, 0);
    u64 v10 = (u64)(s32)At<u32>(frame, 0xC);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v10;
    if (!((u32)v10 == 0)) {
        u64 l3 = (u64)(u8*)&ret + 0x8;
        u64 l4 = v10;
        u64 l5 = (u64)(frame + 0x10);
        for (;;) {
            u32 v11 = At<u32>((void*)l5, 0);
            u32 v12 = At<u32>((void*)l5, 0x4);
            u64 t5 = (u64)(l4 - 1);
            At<u32>((void*)l3, 0) = v11;
            At<u32>((void*)l3, 0x4) = v12;
            if (l4 == 1) {
                break;
            }
            l3 = (u64)(u8*)l3 + 0x8;
            l4 = t5;
            l5 = (u64)(u8*)l5 + 0x8;
        }
    }
    return ret;
}
