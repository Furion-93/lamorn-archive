// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC2E190 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
};

void Fn_7100C2E190(ObjC2E190* self, u8* a1) __asm__("Fn_7100C2E190");

// 0x7100C2E190
void Fn_7100C2E190(ObjC2E190* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    if (!((u64)(u64)self == (u64)(u64)a1)) {
        At<u32>(self, 0x8) = 0x0;
        u32 v1 = At<u32>(a1, 0x8);
        if (v1 == 0) {
            u64 v2 = self->mUnk10;
            if (v2 != 0) {
                HeapFree((void*)v2);
            }
            At<u64>(self, 0x8) = 0x0;
            self->mUnk10 = 0x0;
        } else {
            u32 v9 = At<u32>(self, 0xC);
            u64 t5 = (u64)(s32)v1;
            u32 m56;
            if (v9 < v1) {
                u64 t6 = (u64)(t5 << 2);
                u64 r1 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
                u64 v10 = self->mUnk10;
                u64 v11 = (u64)(s32)At<u32>(self, 0x8);
                u64 m14;
                if ((u32)v11 == 0) {
                    m14 = v10;
                } else {
                    u64 t7 = (u64)(v11 << 2);
                    u64 l0 = v10;
                    u64 l1 = t7;
                    u64 l2 = r1;
                    for (;;) {
                        u32 v12 = At<u32>((void*)l0, 0x0);
                        u64 t8 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v12;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t8;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v13 = self->mUnk10;
                    m14 = v13;
                }
                if (m14 != 0) {
                    HeapFree((void*)m14);
                }
                self->mUnk10 = r1;
                At<u32>(self, 0xC) = v1;
                u64 v20 = (u64)(s32)At<u32>(a1, 0x8);
                u32 m38;
                if ((u32)v20 != 0) {
                    u64 v21 = At<u64>(a1, 0x10);
                    u64 t14 = (u64)(v21 + (v20 << 2));
                    u64 t15 = (u64)(t14 - v21);
                    u64 t16 = (u64)(t15 - 0x4ull);
                    u64 t17 = (u64)((t16 >> 2) & 0x3FFFFFFF);
                    u32 t18 = (u32)((u32)t17 + 0x1u);
                    u64 t19 = (u64)((u64)t18 & 0x3ull);
                    u64 m31;
                    u64 m32;
                    if ((u64)((u64)t18 & 0x3ull) == 0) {
                        m31 = r1;
                        m32 = v21;
                    } else {
                        u64 l3 = t19;
                        u64 l4 = r1;
                        u64 l5 = v21;
                        for (;;) {
                            u32 v22 = At<u32>((void*)l5, 0x0);
                            u64 t20 = (u64)(l3 - 0x1ull);
                            At<u32>((void*)l4, 0x0) = v22;
                            if (l3 != 0x1ull) {
                                u64 nl3 = t20;
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m31 = (u64)(u64)(u8*)l4 + 0x4;
                        m32 = (u64)(u64)(u8*)l5 + 0x4;
                    }
                    if (!(t16 < 0xCull)) {
                        u64 l6 = m31;
                        u64 l7 = m32;
                        for (;;) {
                            u32 v23 = At<u32>((void*)l7, 0x0);
                            At<u32>((void*)l6, 0x0) = v23;
                            u32 v24 = At<u32>((void*)l7, 0x4);
                            At<u32>((void*)l6, 0x4) = v24;
                            u32 v25 = At<u32>((void*)l7, 0x8);
                            At<u32>((void*)l6, 0x8) = v25;
                            u32 v26 = At<u32>((void*)l7, 0xC);
                            At<u32>((void*)l6, 0xC) = v26;
                            if ((u64)(u64)((u8*)l7 + 0x10) != t14) {
                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v27 = At<u32>(a1, 0x8);
                    m38 = v27;
                } else {
                    m38 = 0x0;
                }
                m56 = m38;
            } else {
                u64 v28 = self->mUnk10;
                u64 v29 = At<u64>(a1, 0x10);
                u64 t21 = (u64)(v29 + (t5 << 2));
                u64 t22 = (u64)(t21 - v29);
                u64 t23 = (u64)(t22 - 0x4ull);
                u64 t24 = (u64)((t23 >> 2) & 0x3FFFFFFF);
                u32 t25 = (u32)((u32)t24 + 0x1u);
                u64 t26 = (u64)((u64)t25 & 0x3ull);
                u64 m43;
                u64 m44;
                if ((u64)((u64)t25 & 0x3ull) == 0) {
                    m43 = v28;
                    m44 = v29;
                } else {
                    u64 l8 = t26;
                    u64 l9 = v28;
                    u64 l10 = v29;
                    for (;;) {
                        u32 v30 = At<u32>((void*)l10, 0x0);
                        u64 t27 = (u64)(l8 - 0x1ull);
                        At<u32>((void*)l9, 0x0) = v30;
                        if (l8 != 0x1ull) {
                            u64 nl8 = t27;
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m43 = (u64)(u64)(u8*)l9 + 0x4;
                    m44 = (u64)(u64)(u8*)l10 + 0x4;
                }
                if (!(t23 < 0xCull)) {
                    u64 l11 = m43;
                    u64 l12 = m44;
                    for (;;) {
                        u32 v31 = At<u32>((void*)l12, 0x0);
                        At<u32>((void*)l11, 0x0) = v31;
                        u32 v32 = At<u32>((void*)l12, 0x4);
                        At<u32>((void*)l11, 0x4) = v32;
                        u32 v33 = At<u32>((void*)l12, 0x8);
                        At<u32>((void*)l11, 0x8) = v33;
                        u32 v34 = At<u32>((void*)l12, 0xC);
                        At<u32>((void*)l11, 0xC) = v34;
                        if ((u64)(u64)((u8*)l12 + 0x10) != t21) {
                            u64 nl11 = (u64)(u64)(u8*)l11 + 0x10;
                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v35 = At<u32>(a1, 0x8);
                m56 = v35;
            }
            At<u32>(self, 0x8) = m56;
        }
    }
}
