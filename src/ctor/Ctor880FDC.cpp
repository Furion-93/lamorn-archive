// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100881154(u64, void*, void*) __asm__("Fn_7100881154");
u64 Fn_7100881210(u64, void*, void*) __asm__("Fn_7100881210");

struct Obj880FDC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x1FC];
    u32 mUnk298;  // 0x298
};

u64 Fn_7100880FDC(Obj880FDC* self, u64 a1, f32 f0) __asm__("Fn_7100880FDC");

// 0x7100880FDC
u64 Fn_7100880FDC(Obj880FDC* self, u64 a1, f32 f0) {
    u32 v0 = self->mUnk98;
    At<u32>(self, 0x290) = 0x0;
    if (((v0 >> 31) & 1) != 0) {
        self->mUnk298 = 0x40200000;
        At<u64>(self, 0x290) = 0x4000000000000002;
        f32 m0;
        f32 l0 = f0;
        u64 l1 = 0x0;
        for (;;) {
            u64 t0 = (u64)((u64)(u64)self + l1);
            f32 v1 = At<f32>((void*)t0, 0x298);
            At<f32>((void*)t0, 0x29C) = v1;
            if ((u64)((u64)(u64)((u8*)l1 - 0x4) + 0x8ull) != 0) {
                f32 nl0 = v1;
                u64 nl1 = (u64)(u64)(u8*)l1 - 0x4;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m0 = v1;
                break;
            }
        }
        u32 v2 = At<u32>(self, 0x290);
        At<u32>(self, 0x294) = 0x3FCCCCCD;
        u32 t1 = (u32)(v2 + 0x1u);
        At<u32>(self, 0x290) = t1;
        if (!(((s64)(s32)v2 + (s64)(s32)0x1u) < 0)) {
            if (t1 == 0) {
                At<u64>(self, 0x290) = 0x3FA6666600000001;
                u64 t2 = (u64)((0x1ull & 0xFFFFFFFF) << 2);
                f32 l2 = m0;
                u64 l3 = t2;
                for (;;) {
                    u64 t3 = (u64)((u64)(u64)self + l3);
                    u64 t4 = (u64)(l3 - 0x4ull);
                    f32 v3 = At<f32>((void*)t3, 0x290);
                    At<f32>((void*)t3, 0x294) = v3;
                    if (l3 != 0x4ull) {
                        f32 nl2 = v3;
                        u64 nl3 = t4;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v4 = At<u32>(self, 0x290);
                u32 t5 = (u32)(v4 + 0x1u);
                At<u32>(self, 0x290) = t5;
                At<u32>(self, 0x294) = 0x3F8CCCCD;
            } else {
                u64 t6 = (u64)(((u64)t1 & 0xFFFFFFFF) << 2);
                f32 m5;
                f32 l4 = m0;
                u64 l5 = t6;
                for (;;) {
                    u64 t7 = (u64)((u64)(u64)self + l5);
                    u64 t8 = (u64)(l5 - 0x4ull);
                    f32 v5 = At<f32>((void*)t7, 0x290);
                    At<f32>((void*)t7, 0x294) = v5;
                    if (l5 != 0x4ull) {
                        f32 nl4 = v5;
                        u64 nl5 = t8;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m5 = v5;
                        break;
                    }
                }
                u32 v6 = At<u32>(self, 0x290);
                At<u32>(self, 0x294) = 0x3FA66666;
                u32 t9 = (u32)(v6 + 0x1u);
                At<u32>(self, 0x290) = t9;
                if (!(((s64)(s32)v6 + (s64)(s32)0x1u) < 0)) {
                    u32 m12;
                    if (t9 != 0) {
                        u64 t10 = (u64)(((u64)t9 & 0xFFFFFFFF) << 2);
                        f32 l6 = m5;
                        u64 l7 = t10;
                        for (;;) {
                            u64 t11 = (u64)((u64)(u64)self + l7);
                            u64 t12 = (u64)(l7 - 0x4ull);
                            f32 v7 = At<f32>((void*)t11, 0x290);
                            At<f32>((void*)t11, 0x294) = v7;
                            if (l7 != 0x4ull) {
                                f32 nl6 = v7;
                                u64 nl7 = t12;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v8 = At<u32>(self, 0x290);
                        u32 t13 = (u32)(v8 + 0x1u);
                        m12 = t13;
                    } else {
                        m12 = 0x1;
                    }
                    At<u32>(self, 0x290) = m12;
                    At<u32>(self, 0x294) = 0x3F8CCCCD;
                }
            }
        }
    } else {
        u64 v9 = self->mUnk30;
        u32 v10 = At<u32>((void*)v9, 0x190);
        if ((s32)v0 >= (s32)v10) {
            self->mUnk298 = 0x40200000;
            At<u64>(self, 0x290) = 0x4000000000000002;
            f32 m25;
            f32 l8 = f0;
            u64 l9 = 0x0;
            for (;;) {
                u64 t14 = (u64)((u64)(u64)self + l9);
                f32 v11 = At<f32>((void*)t14, 0x298);
                At<f32>((void*)t14, 0x29C) = v11;
                if ((u64)((u64)(u64)((u8*)l9 - 0x4) + 0x8ull) != 0) {
                    f32 nl8 = v11;
                    u64 nl9 = (u64)(u64)(u8*)l9 - 0x4;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m25 = v11;
                    break;
                }
            }
            u32 v12 = At<u32>(self, 0x290);
            At<u32>(self, 0x294) = 0x3FCCCCCD;
            u32 t15 = (u32)(v12 + 0x1u);
            At<u32>(self, 0x290) = t15;
            if (!(((s64)(s32)v12 + (s64)(s32)0x1u) < 0)) {
                if (t15 == 0) {
                    At<u64>(self, 0x290) = 0x3FA6666600000001;
                    u64 t16 = (u64)((0x1ull & 0xFFFFFFFF) << 2);
                    f32 l10 = m25;
                    u64 l11 = t16;
                    for (;;) {
                        u64 t17 = (u64)((u64)(u64)self + l11);
                        u64 t18 = (u64)(l11 - 0x4ull);
                        f32 v13 = At<f32>((void*)t17, 0x290);
                        At<f32>((void*)t17, 0x294) = v13;
                        if (l11 != 0x4ull) {
                            f32 nl10 = v13;
                            u64 nl11 = t18;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v14 = At<u32>(self, 0x290);
                    u32 t19 = (u32)(v14 + 0x1u);
                    At<u32>(self, 0x290) = t19;
                    At<u32>(self, 0x294) = 0x3F8CCCCD;
                } else {
                    u64 t20 = (u64)(((u64)t15 & 0xFFFFFFFF) << 2);
                    f32 m30;
                    f32 l12 = m25;
                    u64 l13 = t20;
                    for (;;) {
                        u64 t21 = (u64)((u64)(u64)self + l13);
                        u64 t22 = (u64)(l13 - 0x4ull);
                        f32 v15 = At<f32>((void*)t21, 0x290);
                        At<f32>((void*)t21, 0x294) = v15;
                        if (l13 != 0x4ull) {
                            f32 nl12 = v15;
                            u64 nl13 = t22;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            m30 = v15;
                            break;
                        }
                    }
                    u32 v16 = At<u32>(self, 0x290);
                    At<u32>(self, 0x294) = 0x3FA66666;
                    u32 t23 = (u32)(v16 + 0x1u);
                    At<u32>(self, 0x290) = t23;
                    if (!(((s64)(s32)v16 + (s64)(s32)0x1u) < 0)) {
                        u32 m37;
                        if (t23 != 0) {
                            u64 t24 = (u64)(((u64)t23 & 0xFFFFFFFF) << 2);
                            f32 l14 = m30;
                            u64 l15 = t24;
                            for (;;) {
                                u64 t25 = (u64)((u64)(u64)self + l15);
                                u64 t26 = (u64)(l15 - 0x4ull);
                                f32 v17 = At<f32>((void*)t25, 0x290);
                                At<f32>((void*)t25, 0x294) = v17;
                                if (l15 != 0x4ull) {
                                    f32 nl14 = v17;
                                    u64 nl15 = t26;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v18 = At<u32>(self, 0x290);
                            u32 t27 = (u32)(v18 + 0x1u);
                            m37 = t27;
                        } else {
                            m37 = 0x1;
                        }
                        At<u32>(self, 0x290) = m37;
                        At<u32>(self, 0x294) = 0x3F8CCCCD;
                    }
                }
            }
        } else {
            u64 v19 = At<u64>((void*)v9, 0x198);
            u64 t28 = (u64)(v19 + ((u64)v0 << 5));
            u64 v20 = (u64)(s32)At<u32>((void*)t28, 0x10);
            if (!((u32)v20 == 0)) {
                u64 v21 = At<u64>((void*)t28, 0x18);
                u64 t29 = (u64)(v20 << 2);
                f32 l16 = f0;
                u64 l17 = t29;
                u64 l18 = 0x0;
                for (;;) {
                    u64 t30 = (u64)((u8*)v21 - 0x4) + l17;
                    f32 v22 = At<f32>((void*)t30, 0x0);
                    u64 t31 = (u64)(l17 - 0x4ull);
                    u64 t32 = (u64)((u8*)self + 0x294) + ((u64)(s32)(u32)l18 << 2);
                    At<f32>((void*)t32, 0x0) = v22;
                    u32 v23 = At<u32>(self, 0x290);
                    u32 t33 = (u32)(v23 + 0x1u);
                    At<u32>(self, 0x290) = t33;
                    if (l17 != 0x4ull) {
                        f32 nl16 = v22;
                        u64 nl17 = t31;
                        u64 nl18 = (u64)t33;
                        l16 = nl16;
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    Fn_7100881154(a1, self, (u8*)self + 0x9C);
    return Fn_7100881210(a1, self, (u8*)self + 0xF0);
}
