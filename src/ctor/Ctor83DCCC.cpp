// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710083DEB0(u64, u64, void*, void*) __asm__("Fn_710083DEB0");
u64 Fn_7100864B10(u64, u64) __asm__("Fn_7100864B10");
Floats3f Fn_FrameRef83DE30_ToWorld(void*, u64) __asm__("_ZNK14FrameRef83DE307ToWorldERK5Vec3f");

struct Obj83DCCC {
    u8 mPad0[0x250];
    u32 mUnk250;  // 0x250
    u8 mPad254[0xC];
    u32 mUnk260;  // 0x260
};

u32 Init83DCCC(Obj83DCCC* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x710083DCCC
u32 Init83DCCC(Obj83DCCC* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(8) u8 loc8[0x88];
    u32 v0 = self->mUnk250;
    u64 m13;
    u64 m15;
    u64 m9;
    u64 m11;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0xD5DCB013u);
    if (!ent0) {
        m9 = (u64)(u64)self;  // cold
        m11 = 0x0;  // cold
    } else {
        u64 m5;
        u64 m7;
        u64 m1;
        u64 m3;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m1 = (u64)self;
        m3 = m0;
        m5 = m1;
        m7 = m3;
        m9 = m5;
        m11 = m7;
    }
    m13 = m9;
    m15 = m11;
    u32 v6 = At<u32>(a3, 0x0);
    void* m30;
    if (v6 == 0) {
        m30 = a4;
    } else {
        u64 v7 = At<u64>(a3, 0x8);
        void* m25;
        u64 l0 = m13;
        u64 l1 = v7;
        u64 l2 = (u64)v6;
        u64 l3 = v7;
        for (;;) {
            f32 v8 = At<f32>((void*)l1, 0x4);
            u64 m22;
            u64 m21;
            u64 m18;
            void* m19;
            if (!(v8 > 0.0f)) {
                m22 = l3;
                m21 = l2;
                m18 = l0;
                m19 = a4;
            } else {
                u64 v9 = At<u64>(a2, 0x0);
                u32 v10 = At<u32>(a2, 0x8);
                u64 v11 = (u64)(s32)At<u32>((void*)l1, 0x0);
                u64 r1 = Fn_7100864B10(v9, (u64)v10);
                u64 t4 = (u64)((u8*)r1) + 0x23690ull;
                u64 v12 = At<u64>((void*)t4, 0x0);
                u64 t5 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x38u);
                Floats3f r2 = Fn_FrameRef83DE30_ToWorld(a2, t5);
                At<f32>(loc8, 0x1C) = r2.f0;
                At<f32>(loc8, 0x20) = r2.f1;
                At<f32>(loc8, 0x24) = r2.f2;
                At<u32>(loc8, 0x0) = 0x0;
                u64 r3 = Fn_710083DEB0(m15, a1, (loc8 + 0x1C), (loc8 + 0x0));
                void* m17;
                if ((((u32)r3 >> 0) & 1) != 0) {
                    u32 v13 = At<u32>(a4, 0x0);
                    u32 t6 = (u32)(v13 + 0x1u);
                    At<u32>(a4, 0x0) = t6;
                    At<u32>((void*)l1, 0x4) = 0x0;
                    m17 = a4;
                } else {
                    m17 = a4;
                }
                u64 v14 = At<u64>(a3, 0x8);
                u32 v15 = At<u32>(a3, 0x0);
                m22 = v14;
                m21 = (u64)v15;
                m18 = r3;
                m19 = m17;
            }
            u64 t7 = (u64)(m22 + ((u64)(s32)(u32)m21 << 3));
            if ((u64)(u64)((u8*)l1 + 0x8) != t7) {
                u64 nl0 = m18;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                u64 nl2 = m21;
                u64 nl3 = m22;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m25 = m19;
                break;
            }
        }
        m30 = m25;
    }
    u32 v16 = self->mUnk260;
    u32 v17 = At<u32>((void*)m30, 0x0);
    u32 t8 = (u32)((v16 != v17) ? 1 : 0);
    return t8;
}
