// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
void Fn_71006D3798(void*, void*) __asm__("Fn_71006D3798");
f32 Fn_71009285A0(void*, u32, void*) __asm__("Fn_71009285A0");
Floats4f Fn_CollectLinked083558(void*, void*, u32, void*, void*) __asm__("_Z19CollectLinked083558P13LinkCtx083558P12LinkDb083558jP16LinkFilter083558P14U32Array083558");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_State6D3758_Reset(void*) __asm__("_ZN11State6D37585ResetEv");

struct Obj9283D8 {
    u8 mPad0[0x6C];
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x108];
    u32 mUnk178;  // 0x178
};

void Fn_71009283D8(Obj9283D8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71009283D8");

// 0x71009283D8
void Fn_71009283D8(Obj9283D8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    At<f32>(frame, 0x1C) = f0;
    At<f32>(frame, 0x20) = f1;
    At<f32>(frame, 0x24) = f2;
    At<void*>(frame, 0x28) = G_7101809EB8;
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    Floats4f r0 = Fn_CollectLinked083558(self, (u8*)a1 + 0x38, 0x87B3491A, (frame + 0x28), (frame + 0x8));
    u32 v0 = At<u32>(frame, 0x8);
    f32 m116;
    f32 m117;
    f32 m118;
    f32 m119;
    if (v0 == 0) {
        m116 = r0.f0;
        m117 = r0.f1;
        m118 = r0.f2;
        m119 = r0.f3;
    } else {
        u64 v1 = At<u64>(frame, 0x10);
        u32 v2 = At<u32>((void*)v1, 0x0);
        u32 m17;
        f32 m10;
        f32 m11;
        f32 m12;
        f32 m13;
        if ((s32)v0 >= (s32)0x2u) {
            f32 r1 = Fn_71009285A0((u8*)a1 + 0x38, (u64)v2, (frame + 0x1C));  // cold
            u64 t0 = (u64)((u64)v0 << 2);  // cold
            u64 t1 = (u64)(t0 - 0x4ull);  // cold
            u32 m7;  // cold
            f32 m0;  // cold
            f32 m1;  // cold
            f32 m2;  // cold
            f32 m3;  // cold
            f32 l0 = r1;  // cold
            u64 l1 = (u64)v2;  // cold
            u64 l2 = (u64)((u64)v1 + 0x4);  // cold
            u64 l3 = t1;  // cold
            for (;;) {  // cold
                u32 v3 = At<u32>((void*)l2, 0x0);  // cold
                Floats4f r2 = ((Floats4f (*)(void*, u64, void*))Fn_71009285A0)((u8*)a1 + 0x38, (u64)v3, (frame + 0x1C));  // cold
                f32 t2 = (r2.f0 < l0) ? r2.f0 : l0;  // cold
                u32 t3 = (u32)((r2.f0 < l0) ? v3 : (u32)l1);  // cold
                u64 t4 = (u64)(l3 - 0x4ull);  // cold
                if (l3 != 0x4ull) {  // cold
                    f32 nl0 = t2;  // cold
                    u64 nl1 = (u64)t3;  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                    u64 nl3 = t4;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;
                } else {
                    m7 = t3;  // cold
                    m0 = r2.f0;  // cold
                    m1 = r2.f1;  // cold
                    m2 = r2.f2;  // cold
                    m3 = r2.f3;  // cold
                    break;
                }
            }
            m17 = m7;  // cold
            m10 = m0;  // cold
            m11 = m1;  // cold
            m12 = m2;  // cold
            m13 = m3;  // cold
        } else {
            m17 = v2;
            m10 = r0.f0;
            m11 = r0.f1;
            m12 = r0.f2;
            m13 = r0.f3;
        }
        if (!((u32)(m17 + 0x1u) == 0)) {
            u32 t5 = (u32)(m17 & 0x1FFFFu);
            u64 t6 = (u64)((u64)(u64)a1 + ((u64)(u32)t5 << 4));
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v4 = At<u64>((void*)t7, 0x0);
            if (!(v4 == 0)) {
                u32 v5 = At<u32>((void*)v4, 0x18);
                if (!(v5 != m17)) {
                    u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                    u32 t8 = (u32)(v6 & 0x6u);
                    if (!(t8 != 0x2u)) {
                        u64 v7 = At<u64>((void*)v4, 0x20);
                        if (!(v7 == 0)) {
                            u64 v8 = At<u64>((void*)v7, 0xF0);
                            u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                            u64 m24;
                            u64 m32;
                            if ((u32)v9 == 0) {
                                m24 = v8;
                                goto tail0;
                            }
                            {
                                u64 t9 = (u64)(v9 << 2);
                                u64 l4 = v8;
                                u64 l5 = t9;
                                for (;;) {
                                    u32 v10 = At<u32>((void*)l4, 0x0);
                                    if (v10 == 0xD898656Du) {
                                        m24 = l4;
                                        goto tail0;
                                    } else {
                                        u64 t10 = (u64)(l5 - 0x4ull);
                                        if (l5 != 0x4ull) {
                                            u64 nl4 = (u64)((u64)l4 + 0x4);
                                            u64 nl5 = t10;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m32 = (u64)(u64)G_71013CE3C0;
                                goto tail1;
                            }
                            tail0:;
                            {
                                u64 t11 = (u64)(v8 + (v9 << 2));
                                u64 m28;
                                if (m24 == t11) {
                                    m28 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v11 = At<u64>((void*)v7, 0xB0);
                                    u64 t12 = (u64)(m24 - v8);
                                    u64 t13 = (u64)(v11 + t12);
                                    m28 = t13;
                                }
                                m32 = m28;
                            }
                            tail1:;
                            u32 v12 = At<u32>((void*)m32, 0x0);
                            At<u32>(frame, 0x28) = v12;
                            if (!((u32)(v12 + 0x1u) == 0)) {
                                Fn_State6D3758_Reset((u8*)self + 0x58);
                                self->mUnk6C = v12;
                                self->mUnk178 = 0x0;
                                Fn_71006D3798((u8*)self + 0x58, (frame + 0x28));
                            }
                        }
                    }
                }
            }
        }
        m116 = m10;
        m117 = m11;
        m118 = m12;
        m119 = m13;
    }
    u64 v13 = At<u64>(frame, 0x10);
    Fn_Free(v13);
}
