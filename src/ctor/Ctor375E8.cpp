// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001E1E60(u64, void*, void*, u64, u64) __asm__("Fn_71001E1E60");
Floats4f Fn_7100279F10(void*) __asm__("Fn_7100279F10");
void Fn_7100E06128(void*, void*) __asm__("Fn_7100E06128");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj375E8 {
    u8 mPad0[0x4010];
    u64 mUnk4010;  // 0x4010
};

void Init375E8(Obj375E8* self);

// 0x71000375E8
void Init375E8(Obj375E8* self) {
    alignas(16) u8 frame[0x4970];
    Floats4f r0 = Fn_7100279F10(self);
    u64 v0 = self->mUnk4010;
    if (!(v0 == 0)) {
        u64 t0 = (u64)((u64)(u64)self + 0x4120ull);
        f32 l0 = r0.f0;
        f32 l1 = r0.f1;
        f32 l2 = r0.f2;
        f32 l3 = r0.f3;
        u64 l4 = 0x0;
        u64 l5 = v0;
        for (;;) {
            u32 v1 = At<u32>((void*)l5, 0xC);
            u64 m3;
            if (v1 == 0x2u) {
                m3 = l4;
            } else {
                u32 v2 = At<u32>((void*)l5, 0xDD8);
                u64 m2;
                if (v2 != 0x1u) {
                    m2 = l4;
                } else {
                    u64 v3 = At<u64>((void*)l5, 0xF50);
                    At<u32>((void*)l5, 0x1B80) = 0x0;
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x20);
                    Pair2 p1 = ((Pair2 (*)(u64))v5)(v3);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 m1;
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        m1 = y1;
                    } else {
                        u64 t1 = (u64)(l5 + 0x1D84ull);
                        u64 v6 = At<u64>((void*)l5, 0xF70);
                        u64 t2 = (u64)(l5 + 0x1B80ull);
                        u64 v7 = At<u64>((void*)t1, 0x0);
                        u64 v8 = At<u64>((void*)t1, 0x8);
                        u64 v9 = At<u64>((void*)t1, 0x10);
                        At<u64>(frame, 0x908) = v7;
                        At<u64>(frame, 0x910) = v8;
                        At<u64>(frame, 0x918) = v9;
                        u32 v10 = At<u32>((void*)l5, 0x0);
                        At<u32>(frame, 0x0) = v10;
                        Pair2 p2 = Fn_71001E1E60(t0, (frame + 0x908), (frame + 0x0), v6, t2);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        m1 = y2;
                    }
                    m2 = m1;
                }
                m3 = m2;
            }
            u64 v11 = At<u64>((void*)l5, 0xDC0);
            if (v11 != 0) {
                u64 nl4 = m3;
                u64 nl5 = v11;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
        u64 v12 = self->mUnk4010;
        Fn_memset((frame + 0x808), 0x0, 0x100);
        if (!(v12 == 0)) {
            u64 l6 = v12;
            for (;;) {
                u32 v13 = At<u32>((void*)l6, 0xDD8);
                if (!(v13 != 0x1u)) {
                    u32 v14 = At<u32>((void*)l6, 0xC);
                    if (!(v14 == 0x2u)) {
                        u64 t3 = (u64)((u8*)l6) + 0x1D9Cull;
                        u32 v15 = (u32)At<u8>((void*)t3, 0x0);
                        if (!(v15 != 0)) {
                            At<u64>(frame, 0x8) = l6;
                            At<u32>(frame, 0x908) = 0x0;
                            At<u32>(frame, 0x0) = 0x1;
                            u64 l7 = (u64)v15;
                            u64 l8 = 0x1;
                            for (;;) {
                                u32 t4 = (u32)((u32)l8 - 0x1u);
                                u64 t5 = (u64)&((u64*)((frame + 0x8)))[(u64)(s32)t4];
                                u64 v16 = At<u64>((void*)t5, 0x0);
                                At<u32>(frame, 0x0) = t4;
                                u32 v17 = At<u32>((void*)v16, 0xC);
                                u64 m36;
                                u64 m35;
                                if (v17 == 0x2u) {
                                    m36 = (u64)t4;
                                    m35 = l7;
                                } else {
                                    u64 t6 = (u64)(v16 + 0x1D9Cull);
                                    u32 v18 = (u32)At<u8>((void*)t6, 0x0);
                                    u64 m32;
                                    u64 m31;
                                    if (v18 != 0) {
                                        m32 = (u64)t4;
                                        m31 = l7;
                                    } else {
                                        At<u8>((void*)t6, 0x0) = 0x1;
                                        u64 t7 = (u64)&((u64*)((frame + 0x910)))[(u64)(s32)(u32)l7];
                                        At<u64>((void*)t7, 0x0) = v16;
                                        u32 v19 = At<u32>(frame, 0x908);
                                        u64 v20 = (u64)(s32)At<u32>((void*)v16, 0x1B80);
                                        u32 t8 = (u32)(v19 + 0x1u);
                                        At<u32>(frame, 0x908) = t8;
                                        u64 m28;
                                        if ((u32)v20 == 0) {
                                            m28 = (u64)t4;
                                        } else {
                                            u64 t9 = (u64)(v16 + 0x1B84ull);
                                            u64 t10 = (u64)(v20 << 2);
                                            u64 m25;
                                            u64 l9 = t9;
                                            u64 l10 = t10;
                                            u64 l11 = (u64)t4;
                                            for (;;) {
                                                u32 v21 = At<u32>((void*)l9, 0x0);
                                                u64 m22;
                                                if ((u32)(v21 + 0x1u) == 0) {
                                                    m22 = l11;
                                                } else {
                                                    u64 t11 = (u64)((u64)v21 & 0x7FFull);
                                                    u64 t12 = (u64)&((u64*)((u8*)self + 0x10))[t11];
                                                    u64 v22 = At<u64>((void*)t12, 0x0);
                                                    u64 m20;
                                                    if (v22 == 0) {
                                                        m20 = l11;
                                                    } else {
                                                        u32 v23 = At<u32>((void*)v22, 0x0);
                                                        u64 m17;
                                                        if (v23 != v21) {
                                                            m17 = l11;
                                                        } else {
                                                            u64 t13 = (u64)((u8*)v22) + 0x1D9Cull;
                                                            u32 v24 = (u32)At<u8>((void*)t13, 0x0);
                                                            u64 m13;
                                                            if (v24 != 0) {
                                                                m13 = l11;
                                                            } else {
                                                                u32 t14 = (u32)((v21 >> 5) & 0x7FF);
                                                                u32 t15 = (u32)(0x1u << (v21 & 31));
                                                                u64 t16 = (u64)&((f32*)((frame + 0x808)))[(u64)(u32)t14];
                                                                u32 v25 = At<u32>((void*)t16, 0x0);
                                                                u64 m9;
                                                                if ((u32)(v25 & t15) != 0) {
                                                                    m9 = l11;
                                                                } else {
                                                                    u64 m7;
                                                                    if ((s32)(u32)l11 > (s32)0xFFu) {
                                                                        m7 = l11;
                                                                    } else {
                                                                        u64 t17 = (u64)&((u64*)((frame + 0x8)))[(u64)(s32)(u32)l11];
                                                                        At<u64>((void*)t17, 0x0) = v22;
                                                                        u32 t18 = (u32)(v25 | t15);
                                                                        u32 v26 = At<u32>(frame, 0x0);
                                                                        u64 t19 = (u64)&((f32*)((frame + 0x808)))[(u64)t14];
                                                                        At<u32>((void*)t19, 0x0) = t18;
                                                                        u32 t20 = (u32)(v26 + 0x1u);
                                                                        At<u32>(frame, 0x0) = t20;
                                                                        m7 = (u64)t20;
                                                                    }
                                                                    m9 = m7;
                                                                }
                                                                m13 = m9;
                                                            }
                                                            m17 = m13;
                                                        }
                                                        m20 = m17;
                                                    }
                                                    m22 = m20;
                                                }
                                                u64 t21 = (u64)(l10 - 0x4ull);
                                                if (l10 != 0x4ull) {
                                                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                                                    u64 nl10 = t21;
                                                    u64 nl11 = m22;
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    continue;
                                                } else {
                                                    m25 = m22;
                                                    break;
                                                }
                                            }
                                            m28 = m25;
                                        }
                                        m32 = m28;
                                        m31 = (u64)t8;
                                    }
                                    m36 = m32;
                                    m35 = m31;
                                }
                                if ((u32)m36 != 0) {
                                    u64 nl7 = m35;
                                    u64 nl8 = m36;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_7100E06128((frame + 0x908), self);
                        }
                    }
                }
                u64 v27 = At<u64>((void*)l6, 0xDC0);
                if (v27 != 0) {
                    l6 = v27;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
