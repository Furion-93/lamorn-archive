// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100864B10(u64, u64) __asm__("Fn_7100864B10");
Floats3f Fn_FrameRef83DE30_ToWorld(void*, u64) __asm__("_ZNK14FrameRef83DE307ToWorldERK5Vec3f");
Floats3f Fn_Placed29DC30_Position(void*) __asm__("_ZNK12Placed29DC308PositionEv");

struct ObjC6CF48 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x244];
    u32 mUnk260;  // 0x260
};

u32 InitC6CF48(ObjC6CF48* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x7100C6CF48
u32 InitC6CF48(ObjC6CF48* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    u32 v0 = self->mUnk18;
    u32 m12;
    if ((u32)(v0 + 0x1u) == 0) {
        m12 = 0x1;
    } else {
        Floats3f r0 = Fn_Placed29DC30_Position((u8*)self + 0x18);
        u32 v1 = At<u32>(a3, 0x0);
        void* m9;
        if (v1 == 0) {
            m9 = a4;
        } else {
            u64 v2 = self->mUnk08;
            u64 v3 = At<u64>(a3, 0x8);
            f32 v4 = At<f32>((void*)v2, 0x3C);
            f32 v5 = At<f32>((void*)v2, 0x40);
            f32 t1 = v4 * v4;
            f32 t0 = v5 * v5;
            void* m5;
            f32 l0 = v4;
            u64 l1 = v3;
            for (;;) {
                f32 v6 = At<f32>((void*)l1, 0x4);
                f32 m1;
                void* m2;
                if (v6 > 0.0f) {
                    u64 v7 = At<u64>(a2, 0x0);  // warm 10
                    u32 v8 = At<u32>(a2, 0x8);  // warm 10
                    u64 v9 = (u64)(s32)At<u32>((void*)l1, 0x0);  // warm 10
                    u64 r1 = Fn_7100864B10(v7, (u64)v8);  // warm 10
                    u64 t2 = (u64)((u8*)r1) + 0x23690ull;  // warm 10
                    u64 v10 = At<u64>((void*)t2, 0x0);  // warm 10
                    u64 t3 = (u64)(v10 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x38u);  // warm 10
                    Floats3f r2 = Fn_FrameRef83DE30_ToWorld(a2, t3);  // warm 10
                    f32 t4 = r2.f0 - r0.f0;  // warm 10
                    f32 t5 = r2.f1 - r0.f1;  // warm 10
                    f32 t6 = r2.f2 - r0.f2;  // warm 10
                    [[gnu::nodebug]] f32 t7 = t5 * t5;  // warm 10
                    f32 t8 = __builtin_elementwise_fma(t4, t4, t7);  // warm 10
                    f32 t9 = __builtin_elementwise_fma(t6, t6, t8);  // warm 10
                    void* m0;  // warm 10
                    if ((!(t9 < t1)) ? !(t9 > t0) : 0) {  // warm 10
                        m0 = a4;
                    } else {  // warm 10
                        u32 v11 = At<u32>(a4, 0x0);
                        u32 t10 = (u32)(v11 + 0x1u);
                        At<u32>(a4, 0x0) = t10;
                        At<u32>((void*)l1, 0x4) = 0x0;
                        m0 = a4;
                    }
                    m1 = t9;  // warm 10
                    m2 = m0;  // warm 10
                } else {
                    m1 = v6;
                    m2 = a4;
                }
                u64 v12 = At<u64>(a3, 0x8);
                u64 v13 = (u64)(s32)At<u32>(a3, 0x0);
                u64 t11 = (u64)(v12 + (v13 << 3));
                if ((u8*)((u8*)l1 + 0x8) != (u8*)t11) {
                    f32 nl0 = m1;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m5 = m2;
                    break;
                }
            }
            m9 = m5;
        }
        u32 v14 = self->mUnk260;
        u32 v15 = At<u32>((void*)m9, 0x0);
        u32 t12 = (u32)((v14 != v15) ? 1 : 0);
        m12 = t12;
    }
    return m12;
}
