// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kLevelValues[] __asm__("g_71013CFE44");
extern u8 G_71013D0B34[] __asm__("g_71013D0B34");
u64 SourceValue(void*, u64) __asm__("Fn_71002C6DC0");
Result Fn_710065F184(void*, u64, void*, u32) __asm__("Fn_710065F184");
Result Init65F004(void*, u64, void*, u32) __asm__("_Z10Init65F004P9Obj65F004Phmj");

struct Obj65ED74 {
    u8 mPad00[0xC];
    u32 mUnk0C;  // 0x0C
};

struct Ret65ED74 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

Ret65ED74 Init65ED74(Obj65ED74* self, u64 a1, u32 a2, u8* a3);

// 0x710065ED74
Ret65ED74 Init65ED74(Obj65ED74* self, u64 a1, u32 a2, u8* a3) {
    alignas(4) u8 locC[0x44];
    alignas(8) u8 loc0[0xC];
    Ret65ED74 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(locC, 0) = (u32)v0;
    u64 m6;
    if ((u32)v0 == 0) {
        m6 = 0;
    } else {
        u64 l0 = (u64)(u8*)a3 + 0x8;
        u64 l1 = v0;
        u64 l2 = (u64)(locC + 0x4);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 1);
            At<u32>((void*)l2, 0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 == 1) {
                break;
            }
            l0 = (u64)(u8*)l0 + 0x8;  // warm 10
            l1 = t0;  // warm 10
            l2 = (u64)(u8*)l2 + 0x8;  // warm 10
        }
        m6 = (u64)At<u32>(locC, 0x14);
    }
    new ((loc0 + 0)) Result(Fn_710065F184(self, a1, (locC + 0), 0));
    At<u64>(locC, 0x4) = At<u64>(loc0, 0);
    new ((loc0 + 0)) Result(Init65F004(self, a1, (locC + 0), 1));
    At<u64>(locC, 0xC) = At<u64>(loc0, 0);
    u64 m60;
    void* m59;
    if ((u32)m6 != 0) {
        m60 = m6;
        m59 = self;
    } else {
        u32 v6 = self->mUnk0C;
        u32 m49;
        u32 m39;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0x97422C3Fu);
        if (!ent0) {
            m39 = 1;
        } else {
            u32 m29;
            u32 m19;
            u32 m9;
            u64 v12 = (u64)(s32)At<u32>((u8*)((u64)ent0), 0x88);
            u8* t5 = (u8*)((u64)(G_71013D0B34) + (v12 << 2));
            m9 = At<u32>(t5, 0);
            m19 = m9;
            m29 = m19;
            m39 = m29;
        }
        m49 = m39;
        m60 = (u64)m49;
        m59 = self;
    }
    u64 t6 = (u64)((u64)(u32)m60 | 0x400000000ull);
    At<u64>(locC, 0x14) = t6;
    u32 v14 = At<u32>(locC, 0x1C);
    u32 m109;
    if (v14 != 0) {
        m109 = v14;
    } else {
        u32 v15 = At<u32>((void*)m59, 0x70);
        u32 m99;
        u32 m89;
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v15, 0xAE80928Bu);
        if (!ent1) {
            m89 = 1;
        } else {
            u32 m80;
            u32 m71;
            u32 m63;
            u32 v21 = At<u32>((u8*)((u64)ent1), 0x3C);
            m63 = v21;
            m71 = m63;
            m80 = m71;
            m89 = m80;
        }
        m99 = m89;
        m109 = m99;
    }
    u64 t11 = (u64)((u64)m109 | 0x400000000ull);
    At<u64>(locC, 0x1C) = t11;
    u32 v22 = At<u32>(locC, 0x24);
    u32 m158;
    if (v22 != 0) {
        m158 = v22;
    } else {
        u32 v23 = At<u32>((void*)m59, 0x5C);
        u32 m148;
        u32 m138;
        EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v23, 0xA60A6693u);
        if (!ent2) {
            m138 = 1;
        } else {
            u32 m129;
            u32 m120;
            u32 m111;
            u64 v29 = (u64)(s32)At<u32>((u8*)((u64)ent2), 0xD8);
            u8* t16 = (u8*)((u64)(kLevelValues) + (v29 << 2));
            m111 = At<u32>(t16, 0);
            m120 = m111;
            m129 = m120;
            m138 = m129;
        }
        m148 = m138;
        m158 = m148;
    }
    u32 v31 = At<u32>(locC, 0x2C);
    u64 t17 = (u64)((u64)m158 | 0x400000000ull);
    At<u64>(locC, 0x24) = t17;
    u64 m164;
    if (v31 != 5) {
        m164 = (u64)v31;
    } else {
        u64 r5 = SourceValue(m59, a1);
        m164 = r5;
    }
    u64 t18 = (u64)((u64)(u32)m164 | 0x400000000ull);
    At<u64>(locC, 0x2C) = t18;
    u64 v32 = (u64)(s32)At<u32>(locC, 0);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v32;
    if (!((u32)v32 == 0)) {
        u64 l3 = (u64)(u8*)&ret + 0x8;
        u64 l4 = v32;
        u64 l5 = (u64)(locC + 0x4);
        for (;;) {
            u32 v33 = At<u32>((void*)l5, 0);
            u32 v34 = At<u32>((void*)l5, 0x4);
            u64 t19 = (u64)(l4 - 1);
            At<u32>((void*)l3, 0) = v33;
            At<u32>((void*)l3, 0x4) = v34;
            if (l4 == 1) {
                break;
            }
            l3 = (u64)(u8*)l3 + 0x8;
            l4 = t19;
            l5 = (u64)(u8*)l5 + 0x8;
        }
    }
    return ret;
}
