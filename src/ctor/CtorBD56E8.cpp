// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_71013CFE04[] __asm__("g_71013CFE04");
extern u8 G_71013D0B34[] __asm__("g_71013D0B34");
u64 SourceValue(void*, u64) __asm__("Fn_71002C6DC0");

struct ObjBD56E8 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

struct RetBD56E8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

RetBD56E8 InitBD56E8(ObjBD56E8* self, u64 a1, u32 a2, u8* a3);

// 0x7100BD56E8
RetBD56E8 InitBD56E8(ObjBD56E8* self, u64 a1, u32 a2, u8* a3) {
    alignas(8) u8 frame[0x50];
    RetBD56E8 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(frame, 0xC) = (u32)v0;
    u64 m5;
    if ((u32)v0 == 0) {
        u64 r0 = SourceValue(self, a1);
        m5 = r0;
    } else {
        u64 l0 = (u64)(frame + 0x10);
        u64 l1 = v0;
        u64 l2 = (u64)(u8*)a3 + 0x8;
        for (;;) {  // warm
            u32 v1 = At<u32>((void*)l2, 0);  // warm
            u32 v2 = At<u32>((void*)l2, 0x4);  // warm
            u64 t0 = (u64)(l1 - 1);  // warm
            At<u32>((void*)l0, 0) = v1;  // warm
            At<u32>((void*)l0, 0x4) = v2;  // warm
            if (l1 == 1) {  // warm
                break;  // warm
            }
            l0 = (u64)(u8*)l0 + 0x8;  // cold
            l1 = t0;  // cold
            l2 = (u64)(u8*)l2 + 0x8;  // cold
        }
        u32 v3 = At<u32>(frame, 0x10);
        u64 m3;
        if (v3 != 5) {
            m3 = (u64)v3;
        } else {
            u64 r1 = SourceValue(self, a1);
            m3 = r1;
        }
        m5 = m3;
    }
    u64 t1 = (u64)((u64)(u32)m5 | 0x400000000ull);
    At<u64>(frame, 0x10) = t1;
    u32 v4 = At<u32>(frame, 0x18);
    u32 m24;
    void* m23;
    u64 m21;
    if (v4 != 5) {
        m24 = v4;
        m23 = self;
        m21 = m5;
    } else {
        u32 v5 = self->mUnk08;
        u32 m20;
        u64 m18;
        u32 m17;
        u64 m15;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v5, 0xBCA078F7u);
        if (!ent0) {
            m17 = 4;
            m15 = m5;
        } else {
            u32 m14;
            u64 m12;
            u32 m11;
            u64 m9;
            u32 m8;
            u8* v11 = At<u8*>((u8*)((u64)ent0), 0x2E8);
            u32 v13 = At<u32>(At<u8*>(v11, 0), 0x4E4);
            u32 m7;
            if (v13 > 4) {
                m7 = 4;
            } else {
                u8* t6 = (u8*)((u64)(G_71013CFE04) + ((u64)v13 << 2));
                m7 = At<u32>(t6, 0);
            }
            m8 = m7;
            m11 = m8;
            m9 = (u64)m5;
            m14 = m11;
            m12 = m9;
            m17 = m14;
            m15 = m12;
        }
        m20 = m17;
        m18 = m15;
        m24 = m20;
        m23 = self;
        m21 = m18;
    }
    u64 t7 = (u64)((u64)m24 | 0x400000000ull);
    At<u64>(frame, 0x18) = t7;
    u32 v15 = At<u32>(frame, 0x20);
    u32 m42;
    if (v15 != 0) {
        m42 = v15;
    } else {
        u32 v16 = At<u32>((void*)m23, 0xC);
        u32 m38;
        u32 m34;
        EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v16, 0x97422C3Fu);
        if (!ent1) {
            m34 = 1;
        } else {
            u32 m31;
            u32 m28;
            u64 m26;
            u32 m25;
            u64 v22 = (u64)(s32)At<u32>((u8*)((u64)ent1), 0x88);
            u8* t12 = (u8*)((u64)(G_71013D0B34) + (v22 << 2));
            m25 = At<u32>(t12, 0);
            m28 = m25;
            m26 = (u64)m21;
            m31 = m28;
            m34 = m31;
        }
        m38 = m34;
        m42 = m38;
    }
    u64 t13 = (u64)((u64)m42 | 0x400000000ull);
    At<u64>(frame, 0x20) = t13;
    u64 v24 = (u64)(s32)At<u32>(frame, 0xC);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v24;
    if (!((u32)v24 == 0)) {
        u64 l3 = (u64)(frame + 0x10);
        u64 l4 = v24;
        u64 l5 = (u64)(u8*)&ret + 0x8;
        for (;;) {
            u32 v25 = At<u32>((void*)l3, 0);
            u32 v26 = At<u32>((void*)l3, 0x4);
            u64 t14 = (u64)(l4 - 1);
            At<u32>((void*)l5, 0) = v25;
            At<u32>((void*)l5, 0x4) = v26;
            if (l4 == 1) {
                break;
            }
            l3 = (u64)(u8*)l3 + 0x8;  // warm 10
            l4 = t14;  // warm 10
            l5 = (u64)(u8*)l5 + 0x8;  // warm 10
        }
    }
    return ret;
}
