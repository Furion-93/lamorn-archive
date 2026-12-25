// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBAFE8C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void* Fn_7100BAFE8C(ObjBAFE8C* self, u8* a1, f32 f0) __asm__("Fn_7100BAFE8C");

// 0x7100BAFE8C
void* Fn_7100BAFE8C(ObjBAFE8C* self, u8* a1, f32 f0) {
    void* m50;
    if ((u64)(u64)self == (u64)a1) {
        m50 = self;
    } else {
        At<u32>(self, 0x0) = 0x0;
        u32 v0 = At<u32>(a1, 0x0);
        if (v0 == 0) {
            u64 v1 = self->mUnk08;
            if (v1 != 0) {
                HeapFree((void*)v1);
            }
            At<u64>(self, 0x0) = 0x0;
            self->mUnk08 = 0x0;
        } else {
            u32 v8 = At<u32>(self, 0x4);
            u64 t5 = (u64)(s32)v0;
            u32 m44;
            if (v8 < v0) {
                u64 t6 = (u64)(t5 << 2);
                u64 r1 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
                u64 v9 = self->mUnk08;
                u64 v10 = (u64)(s32)At<u32>(self, 0x0);
                u64 m14;
                if ((u32)v10 != 0) {
                    u64 t7 = (u64)(v10 << 2);
                    u64 l0 = v9;
                    u64 l1 = t7;
                    u64 l2 = r1;
                    for (;;) {
                        f32 v11 = At<f32>((void*)l0, 0x0);
                        u64 t8 = (u64)(l1 - 0x4ull);
                        At<f32>((void*)l2, 0x0) = v11;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t8;
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v12 = self->mUnk08;
                    m14 = v12;
                } else {
                    m14 = v9;
                }
                if (m14 != 0) {
                    HeapFree((void*)m14);
                }
                self->mUnk08 = r1;
                At<u32>(self, 0x4) = v0;
                u64 v19 = (u64)(s32)At<u32>(a1, 0x0);
                u32 m29;
                if ((u32)v19 != 0) {
                    u64 v20 = At<u64>(a1, 0x8);
                    u64 t14 = (u64)(v20 + (v19 << 2));
                    u64 t15 = (u64)(t14 - v20);
                    u64 t16 = (u64)(t15 - 0x4ull);
                    u64 t17 = (u64)((t16 >> 2) & 0x3FFFFFFF);
                    u32 t18 = (u32)((u32)t17 + 0x1u);
                    u64 t19 = (u64)((u64)t18 & 0x3ull);
                    u64 m23;
                    u64 m24;
                    if ((u64)((u64)t18 & 0x3ull) == 0) {
                        m23 = r1;
                        m24 = v20;
                    } else {
                        u64 l4 = r1;
                        u8* l5 = (u8*)(v20);
                        u8* e3 = (u8*)((u64)(l5 + (t19) * 0x4));
                        for (;;) {
                            f32 v21 = At<f32>(l5, 0x0);
                            At<f32>((void*)l4, 0x0) = v21;
                            u8* nl5 = l5 + 0x4;
                            if (nl5 != e3) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m23 = (u64)((u64)l4 + 0x4);
                        m24 = (u64)(l5 + 0x4);
                    }
                    if (!(t16 < 0xCull)) {
                        u64 l6 = m23;
                        u64 l7 = m24;
                        for (;;) {
                            f32 v22 = At<f32>((void*)l7, 0x0);
                            At<f32>((void*)l6, 0x0) = v22;
                            f32 v23 = At<f32>((void*)l7, 0x4);
                            At<f32>((void*)l6, 0x4) = v23;
                            f32 v24 = At<f32>((void*)l7, 0x8);
                            At<f32>((void*)l6, 0x8) = v24;
                            f32 v25 = At<f32>((void*)l7, 0xC);
                            At<f32>((void*)l6, 0xC) = v25;
                            if ((u64)((u64)l7 + 0x10) != t14) {
                                u64 nl6 = (u64)((u64)l6 + 0x10);
                                u64 nl7 = (u64)((u64)l7 + 0x10);
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v26 = At<u32>(a1, 0x0);
                    m29 = v26;
                } else {
                    m29 = 0x0;
                }
                m44 = m29;
            } else {
                u64 v27 = self->mUnk08;
                u64 v28 = At<u64>(a1, 0x8);
                u64 t21 = (u64)(v28 + (t5 << 2));
                u64 t22 = (u64)(t21 - v28);
                u64 t23 = (u64)(t22 - 0x4ull);
                u64 t24 = (u64)((t23 >> 2) & 0x3FFFFFFF);
                u32 t25 = (u32)((u32)t24 + 0x1u);
                u64 t26 = (u64)((u64)t25 & 0x3ull);
                u64 m35;
                u64 m36;
                if ((u64)((u64)t25 & 0x3ull) == 0) {
                    m35 = v27;
                    m36 = v28;
                } else {
                    u64 l10 = v27;
                    u8* l11 = (u8*)(v28);
                    u8* e9 = (u8*)((u64)(l11 + (t26) * 0x4));
                    for (;;) {
                        f32 v29 = At<f32>(l11, 0x0);
                        At<f32>((void*)l10, 0x0) = v29;
                        u8* nl11 = l11 + 0x4;
                        if (nl11 != e9) {
                            u64 nl10 = (u64)((u64)l10 + 0x4);
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m35 = (u64)((u64)l10 + 0x4);
                    m36 = (u64)(l11 + 0x4);
                }
                if (!(t23 < 0xCull)) {
                    u64 l13 = m35;
                    u64 l14 = m36;
                    for (;;) {
                        f32 v30 = At<f32>((void*)l14, 0x0);
                        At<f32>((void*)l13, 0x0) = v30;
                        f32 v31 = At<f32>((void*)l14, 0x4);
                        At<f32>((void*)l13, 0x4) = v31;
                        f32 v32 = At<f32>((void*)l14, 0x8);
                        At<f32>((void*)l13, 0x8) = v32;
                        f32 v33 = At<f32>((void*)l14, 0xC);
                        At<f32>((void*)l13, 0xC) = v33;
                        if ((u64)((u64)l14 + 0x10) != t21) {
                            u64 nl13 = (u64)((u64)l13 + 0x10);
                            u64 nl14 = (u64)((u64)l14 + 0x10);
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v34 = At<u32>(a1, 0x0);
                m44 = v34;
            }
            At<u32>(self, 0x0) = m44;
        }
        m50 = self;
    }
    return m50;
}
