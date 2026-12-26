// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kLevelValues[] __asm__("g_71013CFE44");
extern u8 G_71013D0B34[] __asm__("g_71013D0B34");
u64 SourceValue(void*, u64) __asm__("Fn_71002C6DC0");

struct ObjBD51E0 {
    u8 mPad00[0x5C];
    u32 mUnk5C;  // 0x5C
};

struct RetBD51E0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

RetBD51E0 InitBD51E0(ObjBD51E0* self, u64 a1, u32 a2, u8* a3);

// 0x7100BD51E0
RetBD51E0 InitBD51E0(ObjBD51E0* self, u64 a1, u32 a2, u8* a3) {
    alignas(8) u8 frame[0x50];
    RetBD51E0 ret;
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
        for (;;) {
            u32 v1 = At<u32>((void*)l2, 0);
            u32 v2 = At<u32>((void*)l2, 0x4);
            u64 t0 = (u64)(l1 - 1);
            At<u32>((void*)l0, 0) = v1;
            At<u32>((void*)l0, 0x4) = v2;
            if (l1 == 1) {
                break;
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
    u32 m23;
    void* m22;
    u64 m20;
    if (v4 != 0) {
        m23 = v4;
        m22 = self;
        m20 = m5;
    } else {
        u32 v5 = self->mUnk5C;
        u32 m19;
        u64 m17;
        u32 m16;
        u64 m14;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v5, 0xA60A6693u);
        if (!ent0) {
            m16 = 1;
            m14 = m5;
        } else {
            u32 m13;
            u64 m11;
            u32 m10;
            u64 m8;
            u32 m7;
            u64 v11 = (u64)(s32)At<u32>((u8*)((u64)ent0), 0xD8);
            u8* t6 = (u8*)((u64)(kLevelValues) + (v11 << 2));
            m7 = At<u32>(t6, 0);
            m10 = m7;
            m8 = (u64)m5;
            m13 = m10;
            m11 = m8;
            m16 = m13;
            m14 = m11;
        }
        m19 = m16;
        m17 = m14;
        m23 = m19;
        m22 = self;
        m20 = m17;
    }
    u64 t7 = (u64)((u64)m23 | 0x400000000ull);
    At<u64>(frame, 0x18) = t7;
    u32 v13 = At<u32>(frame, 0x20);
    u32 m41;
    if (v13 != 0) {
        m41 = v13;
    } else {
        u32 v14 = At<u32>((void*)m22, 0xC);
        u32 m37;
        u32 m33;
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v14, 0x97422C3Fu);
        if (!ent1) {
            m33 = 1;
        } else {
            u32 m30;
            u32 m27;
            u64 m25;
            u32 m24;
            u64 v20 = (u64)(s32)At<u32>((u8*)((u64)ent1), 0x88);
            u8* t12 = (u8*)((u64)(G_71013D0B34) + (v20 << 2));
            m24 = At<u32>(t12, 0);
            m27 = m24;
            m25 = (u64)m20;
            m30 = m27;
            m33 = m30;
        }
        m37 = m33;
        m41 = m37;
    }
    u64 t13 = (u64)((u64)m41 | 0x400000000ull);
    At<u64>(frame, 0x20) = t13;
    u64 v22 = (u64)(s32)At<u32>(frame, 0xC);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v22;
    if (!((u32)v22 == 0)) {
        u64 l3 = (u64)(frame + 0x10);
        u64 l4 = v22;
        u64 l5 = (u64)(u8*)&ret + 0x8;
        for (;;) {
            u32 v23 = At<u32>((void*)l3, 0);
            u32 v24 = At<u32>((void*)l3, 0x4);
            u64 t14 = (u64)(l4 - 1);
            At<u32>((void*)l5, 0) = v23;
            At<u32>((void*)l5, 0x4) = v24;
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
