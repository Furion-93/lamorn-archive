// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100883E2C(void*, void*, f32) __asm__("Fn_7100883E2C");

struct Obj883D0C {
    u8 mPad0[0xBE0];
    u32 mUnkBE0;  // 0xBE0
    u8 mPadBE4[0x30];
    u32 mUnkC14;  // 0xC14
};

u64 Init883D0C(Obj883D0C* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x7100883D0C
u64 Init883D0C(Obj883D0C* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    u64 r0 = Fn_7100883E2C(self, a1, f0);
    u32 v0 = At<u32>(a2, 0x0);
    u64 m19;
    if ((s32)v0 < (s32)0x1u) {
        m19 = r0;
    } else {
        u32 v1 = At<u32>(a3, 0x0);
        u64 m16;
        u64 l0 = r0;
        u64 l1 = (u64)v0;
        u64 l2 = (u64)v1;
        u64 l3 = 0x0;
        for (;;) {
            u64 m14;
            u64 m13;
            u64 m15;
            if ((s32)(u32)l2 < (s32)0x1u) {
                m14 = l1;
                m13 = l0;
                m15 = l2;
            } else {
                u64 v2 = At<u64>(a2, 0x220);
                u64 t0 = (u64)((u8*)v2) + (l3 << 3);
                u64 v3 = At<u64>((void*)t0, 0x0);
                u64 m8;
                u64 m9;
                u64 l4 = l0;
                u64 l5 = 0x0;
                for (;;) {
                    u64 v4 = At<u64>(a3, 0x220);
                    u64 v5 = (u64)(s32)self->mUnkC14;
                    u32 v6 = self->mUnkBE0;
                    u64 t1 = (u64)((u8*)v4) + (l5 << 3);
                    u64 v7 = At<u64>((void*)t1, 0x0);
                    u32 v8 = At<u32>((void*)v3, 0x58);
                    u32 v9 = At<u32>((void*)v7, 0x58);
                    u64 m5;
                    if ((u32)v5 != 0) {
                        u64 t2 = (u64)(v5 << 4);
                        u64 m0;
                        u64 l6 = t2;
                        u64 l7 = (u64)(u64)(u8*)self + 0xC24;
                        for (;;) {
                            u32 v10 = At<u32>((void*)l7, -0xC);
                            if (v10 != v8) {
                                u64 t3 = (u64)(l6 - 0x10ull);
                                if (l6 != 0x10ull) {
                                    u64 nl6 = t3;
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    if ((s32)(u32)v5 <= (s32)0x9u) {
                                        u64 t4 = (u64)((u64)(u64)((u8*)self + 0xC18) + (v5 << 4));
                                        f32 v11 = At<f32>(a1, 0x23620);
                                        At<u32>((void*)t4, 0xC) = v6;
                                        At<u32>((void*)t4, 0x0) = v8;
                                        At<u32>((void*)t4, 0x4) = v9;
                                        u32 v12 = self->mUnkC14;
                                        At<f32>((void*)t4, 0x8) = v11;
                                        u32 t5 = (u32)(v12 + 0x1u);
                                        self->mUnkC14 = t5;
                                        m0 = t3;
                                        break;
                                    } else {
                                        m0 = t3;
                                        break;
                                    }
                                }
                            } else {
                                u32 v13 = At<u32>((void*)l7, -0x8);
                                if (v13 == v9) {
                                    u32 v14 = At<u32>((void*)l7, 0x0);
                                    if (v14 != v6) {
                                        u64 t6 = (u64)(l6 - 0x10ull);
                                        if (l6 != 0x10ull) {
                                            u64 nl6 = t6;
                                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            if ((s32)(u32)v5 <= (s32)0x9u) {
                                                u64 t7 = (u64)((u64)(u64)((u8*)self + 0xC18) + (v5 << 4));
                                                f32 v15 = At<f32>(a1, 0x23620);
                                                At<u32>((void*)t7, 0xC) = v6;
                                                At<u32>((void*)t7, 0x0) = v8;
                                                At<u32>((void*)t7, 0x4) = v9;
                                                u32 v16 = self->mUnkC14;
                                                At<f32>((void*)t7, 0x8) = v15;
                                                u32 t8 = (u32)(v16 + 0x1u);
                                                self->mUnkC14 = t8;
                                                m0 = t6;
                                                break;
                                            } else {
                                                m0 = t6;
                                                break;
                                            }
                                        }
                                    } else {
                                        if (l6 == 0) {
                                            if ((s32)(u32)v5 <= (s32)0x9u) {
                                                u64 t9 = (u64)((u64)(u64)((u8*)self + 0xC18) + (v5 << 4));
                                                f32 v17 = At<f32>(a1, 0x23620);
                                                At<u32>((void*)t9, 0xC) = v6;
                                                At<u32>((void*)t9, 0x0) = v8;
                                                At<u32>((void*)t9, 0x4) = v9;
                                                u32 v18 = self->mUnkC14;
                                                At<f32>((void*)t9, 0x8) = v17;
                                                u32 t10 = (u32)(v18 + 0x1u);
                                                self->mUnkC14 = t10;
                                                m0 = l6;
                                                break;
                                            } else {
                                                m0 = l6;
                                                break;
                                            }
                                        } else {
                                            f32 v19 = At<f32>(a1, 0x23620);
                                            At<f32>((void*)l7, -0x4) = v19;
                                            m0 = l6;
                                            break;
                                        }
                                    }
                                } else {
                                    u64 t11 = (u64)(l6 - 0x10ull);
                                    if (l6 != 0x10ull) {
                                        u64 nl6 = t11;
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        if ((s32)(u32)v5 <= (s32)0x9u) {
                                            u64 t12 = (u64)((u64)(u64)((u8*)self + 0xC18) + (v5 << 4));
                                            f32 v20 = At<f32>(a1, 0x23620);
                                            At<u32>((void*)t12, 0xC) = v6;
                                            At<u32>((void*)t12, 0x0) = v8;
                                            At<u32>((void*)t12, 0x4) = v9;
                                            u32 v21 = self->mUnkC14;
                                            At<f32>((void*)t12, 0x8) = v20;
                                            u32 t13 = (u32)(v21 + 0x1u);
                                            self->mUnkC14 = t13;
                                            m0 = t11;
                                            break;
                                        } else {
                                            m0 = t11;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        m5 = m0;
                    } else {
                        u64 t14 = (u64)((u64)(u64)((u8*)self + 0xC18) + (v5 << 4));
                        f32 v22 = At<f32>(a1, 0x23620);
                        At<u32>((void*)t14, 0xC) = v6;
                        At<u32>((void*)t14, 0x0) = v8;
                        At<u32>((void*)t14, 0x4) = v9;
                        u32 v23 = self->mUnkC14;
                        At<f32>((void*)t14, 0x8) = v22;
                        u32 t15 = (u32)(v23 + 0x1u);
                        self->mUnkC14 = t15;
                        m5 = l4;
                    }
                    u64 v24 = (u64)(s32)At<u32>(a3, 0x0);
                    if ((s64)(u64)(u64)((u8*)l5 + 0x1) >= (s64)v24) {
                        m8 = m5;
                        m9 = v24;
                        break;
                    } else {
                        u64 nl4 = m5;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                u32 v25 = At<u32>(a2, 0x0);
                m14 = (u64)v25;
                m13 = m8;
                m15 = m9;
            }
            if ((s64)(u64)(u64)((u8*)l3 + 0x1) < (s64)(u64)(s32)(u32)m14) {
                u64 nl0 = m13;
                u64 nl1 = m14;
                u64 nl2 = m15;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m16 = m13;
                break;
            }
        }
        m19 = m16;
    }
    return m19;
}
