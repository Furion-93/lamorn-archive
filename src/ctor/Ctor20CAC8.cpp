// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BE490[] __asm__("g_71017BE490");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj20CAC8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x20];
    f32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x3];
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
};

u32 Fn_710020CAC8(Obj20CAC8* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_710020CAC8");

// 0x710020CAC8
u32 Fn_710020CAC8(Obj20CAC8* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(8) u8 frame[0x260];
    u32 v0 = (u32)self->mUnk74;
    u32 m61;
    if (v0 == 0) {
        goto tail0;
    }
    {
        u64 v1 = self->mUnk10;
        if (v1 == 0) {
            goto tail1;
        } else {
            u32 v2 = (u32)At<u8>((void*)v1, 0x28);
            if (v2 == 0) {
                goto tail0;
            } else {
                goto tail1;
            }
        }
        tail1:;
        {
            u32 v3 = (u32)self->mUnk6C;
            f32 v4 = self->mUnk68;
            u64 v5 = self->mUnk08;
            f32 t0 = (v3 == 0x0u) ? 3.4028234663852886e+38f : v4;
            f32 v6 = At<f32>((void*)v5, 0xA8);
            if (t0 < v6) {
                goto tail0;
            }
            u32 v7 = self->mUnk70;
            u32 v8 = At<u32>((void*)v5, 0xAC);
            if ((s32)v7 >= (s32)v8) {
                goto tail0;
            }
            u32 v9 = At<u32>((void*)v5, 0x14);
            u64 m5;
            void* m7;
            if (v9 == 0x1344B4AAu) {
                m5 = (u64)(u64)self;
                m7 = a3;
                goto tail3;
            } else {
                u64 v10 = At<u64>(a3, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x78);
                u64 r0 = ((u64 (*)(void*, u64, void*, f32, f32))v11)(a3, a1, (u8*)v5 + 0x14, t0, v6);
                if ((((u32)r0 >> 0) & 1) == 0) {
                    goto tail0;
                } else {
                    m5 = r0;
                    m7 = a3;
                    goto tail3;
                }
            }
            tail3:;
            {
                u32 v12 = (u32)At<u8>(a4, 0x48);
                u32 v13 = self->mUnk28;
                u64 t1 = (u64)((v12 == 0x0u) ? 0x0ull : (u64)(u64)a4);
                if ((s32)v13 < (s32)0x1u) {
                    goto tail5;
                } else {
                    u64 l0 = m5;
                    u64 l1 = 0x0;
                    u64 l2 = 0x8;
                    u64 l3 = (u64)v13;
                    for (;;) {
                        u64 v14 = self->mUnk30;
                        u64 t2 = (u64)((u8*)v14) + l2;
                        u64 v15 = At<u64>((void*)t2, 0x0);
                        u64 m9;
                        u64 m8;
                        if (v15 == 0) {
                            m9 = l3;
                            m8 = v15;
                            goto tail6;
                        } else {
                            u64 v16 = At<u64>((void*)v15, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0x28);
                            u64 r1 = ((u64 (*)(u64, u64, void*, u64, f32, f32))v17)(v15, a1, m7, t1, JUNK_S(0), JUNK_S(1));
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                goto tail0;
                            } else {
                                u32 v18 = self->mUnk28;
                                m9 = (u64)v18;
                                m8 = r1;
                                goto tail6;
                            }
                        }
                        tail6:;
                        {
                            if ((s64)(u64)((u64)l1 + 0x1) < (s64)(u64)(s32)(u32)m9) {
                                u64 nl0 = m8;
                                u64 nl1 = (u64)((u64)l1 + 0x1);
                                u64 nl2 = (u64)((u64)l2 + 0x10);
                                u64 nl3 = m9;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                goto tail5;
                            }
                        }
                    }
                }
                tail5:;
                {
                    u32 v19 = self->mUnk38;
                    if (!(v19 == 0)) {
                        u64 v20 = At<u64>((void*)m7, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x10);
                        u64 r2 = ((u64 (*)(void*, u64, u64, f32, f32))v21)(m7, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1));
                        u64 v22 = At<u64>((void*)m7, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        u64 r3 = ((u64 (*)(void*))v23)(m7);
                        u64 v24 = At<u64>((void*)r3, 0x38);
                        At<u64>(frame, 0x80) = r3;
                        At<u64>(frame, 0x88) = 0x0;
                        At<u32>(frame, 0xA0) = 0x0;
                        At<u64>(frame, 0x90) = 0x0;
                        At<u64>(frame, 0x98) = 0x0;
                        Fn_memcpy((frame + 0xB8), v24, 0x30);
                        At<u8>(frame, 0xE8) = 0x1;
                        u32 v25 = At<u32>((void*)r3, 0x18);
                        At<u8>(frame, 0xF0) = 0x1;
                        u32 v26 = (u32)At<u8>(a4, 0x48);
                        At<u32>(frame, 0xEC) = v25;
                        u64 m18;
                        if (v26 == 0) {
                            At<u8>(frame, 0x70) = 0x0;
                            At<u8>(frame, 0x78) = 0x0;
                            At<u32>(frame, 0x28) = 0x0;
                            At<u64>(frame, 0x8) = 0x0;
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = 0x0;
                            At<u64>(frame, 0x20) = 0x0;
                            m18 = 0x0;
                        } else {
                            u64 v27 = At<u64>((void*)t1, 0x8);
                            At<u64>(frame, 0x18) = 0x0;
                            At<u64>(frame, 0x20) = 0x0;
                            At<u32>(frame, 0x28) = 0x0;
                            u64 v28 = At<u64>((void*)v27, 0x38);
                            At<u64>(frame, 0x8) = v27;
                            At<u64>(frame, 0x10) = 0x0;
                            Fn_memcpy((frame + 0x40), v28, 0x30);
                            At<u8>(frame, 0x70) = 0x1;
                            u32 v29 = At<u32>((void*)v27, 0x18);
                            At<u8>(frame, 0x78) = 0x1;
                            At<u32>(frame, 0x74) = v29;
                            m18 = v27;
                        }
                        At<u64>(frame, 0x120) = 0x0;
                        At<void*>(frame, 0xF8) = G_71017BE490;
                        At<u64>(frame, 0x100) = r2;
                        u64 v30 = At<u64>(frame, 0xEC);
                        At<u64>(frame, 0x110) = 0x0;
                        At<u64>(frame, 0x118) = 0x0;
                        At<u32>(frame, 0x128) = 0x0;
                        At<u64>(frame, 0x174) = v30;
                        u64 r6 = Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0xB8), 0x30);
                        At<u8>(frame, 0x1E8) = 0x0;
                        At<u8>(frame, 0x170) = 0x1;
                        u64 t3 = (u64)((u64)(u64)((frame + 0x130)));
                        if (!(((r3 < (u64)(u64)((frame + 0xA0))) ? r3 >= (u64)(u64)((frame + 0x80)) : 0)))  // cold
                            t3 = (u64)(r3);  // cold
                        At<u32>(frame, 0x1A0) = 0x0;
                        At<u64>(frame, 0x108) = t3;
                        u64 v31 = At<u64>(frame, 0x74);
                        At<u64>(frame, 0x180) = 0x0;
                        At<u64>(frame, 0x188) = 0x0;
                        At<u64>(frame, 0x1EC) = v31;
                        At<u64>(frame, 0x190) = 0x0;
                        At<u64>(frame, 0x198) = 0x0;
                        u64 m24;
                        if (v26 == 0) {
                            m24 = r6;
                        } else {
                            u64 r7 = Fn_memcpy((frame + 0x1B8), (u64)(u64)(frame + 0x40), 0x30);
                            At<u8>(frame, 0x1E8) = 0x1;
                            m24 = r7;
                        }
                        if (!(m18 == 0)) {
                            u64 t4 = (u64)((u64)(u64)((frame + 0x1A8)));
                            if (!(((m18 < (u64)(u64)((frame + 0x28))) ? m18 >= (u64)(u64)((frame + 0x8)) : 0)))  // cold
                                t4 = (u64)(m18);  // cold
                            At<u64>(frame, 0x180) = t4;
                        }
                        u64 v32 = (u64)(s32)self->mUnk38;
                        if ((u32)v32 == 0) {
                            goto tail9;
                        } else {
                            u64 v33 = self->mUnk40;
                            u64 t5 = (u64)(v32 << 4);
                            u64 l4 = m24;
                            u64 l5 = t5;
                            u64 l6 = (u64)((u64)v33 + 0x8);
                            for (;;) {
                                u64 v34 = At<u64>((void*)l6, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x0);
                                u64 v36 = At<u64>((void*)v35, 0x20);
                                u64 r8 = ((u64 (*)(u64, u64, void*))v36)(v34, a1, (frame + 0xF8));
                                if ((((u32)r8 >> 0) & 1) == 0) {
                                    goto tail0;
                                } else {
                                    u64 t6 = (u64)(l5 - 0x10ull);
                                    if (l5 != 0x10ull) {
                                        u64 nl4 = r8;
                                        u64 nl5 = t6;
                                        u64 nl6 = (u64)((u64)l6 + 0x10);
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        goto tail9;
                                    }
                                }
                            }
                        }
                        tail9:;
                        {
                        }
                    }
                }
            }
        }
        m61 = 0x1;
        goto tail11;
    }
    tail0:;
    {
        m61 = 0x0;
    }
    tail11:;
    return m61;
}
