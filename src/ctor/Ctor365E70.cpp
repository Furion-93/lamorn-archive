// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100365F9C(u64) __asm__("Fn_7100365F9C");

struct Obj365E70 {
    u8 mPad00[0x14];
    u32 mUnk14;  // 0x14
};

struct Ret365E70 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

Ret365E70 Init365E70(Obj365E70* self, u64 a1, u64 a2, u8* a3);

// 0x7100365E70
Ret365E70 Init365E70(Obj365E70* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    Ret365E70 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(frame, 0xC) = (u32)v0;
    u64 m5;
    u64 m116;
    u64 m110;
    if ((u32)v0 == 0) {
        m5 = 0;  // cold
        goto tail0;  // cold
    }
    {
        u64 l0 = (u64)(frame + 0x10);
        u64 l1 = v0;
        u64 l2 = (u64)((u64)a3 + 0x8);
        for (;;) {
            u32 v1 = At<u32>((void*)l2, 0);
            u32 v2 = At<u32>((void*)l2, 0x4);
            u64 t0 = (u64)(l1 - 1);
            At<u32>((void*)l0, 0) = v1;
            At<u32>((void*)l0, 0x4) = v2;
            if (l1 == 1) {
                break;
            }
            l0 = (u64)((u64)l0 + 0x8);  // cold
            l1 = t0;  // cold
            l2 = (u64)((u64)l2 + 0x8);  // cold
        }
        u32 v3 = At<u32>(frame, 0x10);
        if (v3 == 0x69D08E75u) {
            m5 = (u64)v3;
            goto tail0;
        }
        m116 = (u64)v3;
        m110 = (u64)self;
        goto tail1;
    }
    tail0:;
    {
        u32 v4 = self->mUnk14;
        u64 m94;
        u64 m88;
        u64 m72;
        u64 m67;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v4, 0x949E5BBEu);
        if (!ent0) {
            m72 = m5;
            m67 = (u64)self;
        } else {
            u64 m51;
            u64 m46;
            u64 m30;
            u64 m25;
            u64 m14;
            u64 m12;
            u64 r1 = Fn_7100365F9C((u64)ent0);
            u32 v10 = At<u32>((void*)r1, 0);
            u32 t5 = (u32)((v10 == 0x1344B4AAu) ? (u32)m5 : v10);
            m14 = (u64)t5;
            m12 = r1;
            m30 = m14;
            m25 = m12;
            m51 = m30;
            m46 = m25;
            m72 = m51;
            m67 = m46;
        }
        m94 = m72;
        m88 = m67;
        m116 = m94;
        m110 = m88;
    }
    tail1:;
    u64 t6 = (u64)((u64)(u32)m116 | 0x500000000ull);
    At<u64>(frame, 0x10) = t6;
    u64 v11 = (u64)(s32)At<u32>(frame, 0xC);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v11;
    if (!((u32)v11 == 0)) {
        u64 l3 = (u64)(frame + 0x10);
        u64 l4 = v11;
        u64 l5 = (u64)(u8*)&ret + 0x8;
        for (;;) {
            u32 v12 = At<u32>((void*)l3, 0);
            u32 v13 = At<u32>((void*)l3, 0x4);
            u64 t7 = (u64)(l4 - 1);
            At<u32>((void*)l5, 0) = v12;
            At<u32>((void*)l5, 0x4) = v13;
            if (l4 == 1) {
                break;
            }
            l3 = (u64)((u64)l3 + 0x8);  // cold
            l4 = t7;  // cold
            l5 = (u64)((u64)l5 + 0x8);  // cold
        }
    }
    return ret;
}
