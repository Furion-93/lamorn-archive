// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CFE44[] __asm__("g_71013CFE44");
extern u8 G_71013D0B34[] __asm__("g_71013D0B34");
u64 Fn_71002C6DC0(void*, u64) __asm__("Fn_71002C6DC0");

struct ObjBD51E0 {
    u8 mPad0[0x5C];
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
        u64 r0 = Fn_71002C6DC0(self, a1);
        m5 = r0;
    } else {
        u64 l0 = (u64)(u64)(frame + 0x10);
        u64 l1 = v0;
        u64 l2 = (u64)(u64)(u8*)a3 + 0x8;
        for (;;) {
            u32 v1 = At<u32>((void*)l2, 0x0);
            u32 v2 = At<u32>((void*)l2, 0x4);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l0, 0x0) = v1;
            At<u32>((void*)l0, 0x4) = v2;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;  // cold
                u64 nl1 = t0;  // cold
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;  // cold
            } else {
                break;
            }
        }
        u32 v3 = At<u32>(frame, 0x10);
        u64 m3;
        if (v3 != 0x5u) {
            m3 = (u64)v3;
        } else {
            u64 r1 = Fn_71002C6DC0(self, a1);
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
            m16 = 0x1;
            m14 = m5;
        } else {
            u32 m13;
            u64 m11;
            u32 m10;
            u64 m8;
            u32 m7;
            u64 v6 = (u64)ent0;
            u64 v11 = (u64)(s32)At<u32>((void*)v6, 0xD8);
            u64 t6 = (u64)(G_71013CFE44) + (v11 << 2);
            u32 v12 = At<u32>((void*)t6, 0x0);
            m7 = v12;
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
    u64 m38;
    if (v13 != 0) {
        m41 = v13;
        m38 = m20;
    } else {
        u32 v14 = At<u32>((void*)m22, 0xC);
        u32 m37;
        u64 m34;
        u32 m33;
        u64 m31;
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v14, 0x97422C3Fu);
        if (!ent1) {
            m33 = 0x1;
            m31 = m20;
        } else {
            u32 m30;
            u64 m28;
            u32 m27;
            u64 m25;
            u32 m24;
            u64 v15 = (u64)ent1;
            u64 v20 = (u64)(s32)At<u32>((void*)v15, 0x88);
            u64 t12 = (u64)(G_71013D0B34) + (v20 << 2);
            u32 v21 = At<u32>((void*)t12, 0x0);
            m24 = v21;
            m27 = m24;
            m25 = (u64)m20;
            m30 = m27;
            m28 = m25;
            m33 = m30;
            m31 = m28;
        }
        m37 = m33;
        m34 = m31;
        m41 = m37;
        m38 = m34;
    }
    u64 t13 = (u64)((u64)m41 | 0x400000000ull);
    At<u64>(frame, 0x20) = t13;
    u64 v22 = (u64)(s32)At<u32>(frame, 0xC);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v22;
    if (!((u32)v22 == 0)) {
        u64 l3 = (u64)(u64)(frame + 0x10);
        u64 l4 = v22;
        u64 l5 = (u64)(u64)(u8*)&ret + 0x8;
        for (;;) {
            u32 v23 = At<u32>((void*)l3, 0x0);
            u32 v24 = At<u32>((void*)l3, 0x4);
            u64 t14 = (u64)(l4 - 0x1ull);
            At<u32>((void*)l5, 0x0) = v23;
            At<u32>((void*)l5, 0x4) = v24;
            if (l4 != 0x1ull) {
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;  // warm 10
                u64 nl4 = t14;  // warm 10
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;  // warm 10
                l3 = nl3;  // warm 10
                l4 = nl4;  // warm 10
                l5 = nl5;  // warm 10
                continue;  // warm 10
            } else {
                break;
            }
        }
    }
    return ret;
}
