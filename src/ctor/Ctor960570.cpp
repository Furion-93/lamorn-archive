// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100960698(void*, u64, u64, u64) __asm__("Fn_7100960698");

struct Obj960570 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA60];
    u32 mUnkA98;  // 0xA98
    u8 mPadA9C[0x4];
    u64 mUnkAA0;  // 0xAA0
};

u64 Fn_7100960570(Obj960570* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100960570");

// 0x7100960570
u64 Fn_7100960570(Obj960570* self, u64 a1, u64 a2, f32 f0) {
    u64 t0 = (u64)(((u32)((u32)a2 & 0x1u) != 0) ? 0xAB8ull : 0xAA8ull);
    u64 t1 = (u64)(((u32)((u32)a2 & 0x1u) != 0) ? (u64)((u64)self + 0xAB8) : (u64)((u64)self + 0xAA8));
    u64 t2 = (u64)(self) + t0;
    u64 v0 = (u64)(s32)At<u32>((void*)t2, 0x0);
    u64 m19;
    if ((u32)v0 == 0) {
        m19 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>((void*)t1, 0x8);
        u64 t3 = (u64)(v1 + (v0 << 2));
        u64 m16;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = 0x0;
        for (;;) {
            u64 v2 = (u64)(s32)At<u32>((void*)l2, 0x0);
            u64 v3 = self->mUnkAA0;
            u64 t4 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x8Cu);
            u32 v4 = At<u32>((void*)t4, 0x6C);
            if (v4 == 0x2u) {
                u64 t5 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x8Cu);
                u32 v5 = At<u32>((void*)t5, 0x7C);
                u64 r0 = Fn_7100960698(self, a1, (u64)v5, 0x1);
                if ((u32)r0 == 0) {
                    if ((u8*)((u64)l2 + 0x4) != (u8*)t3) {
                        u64 nl1 = r0;
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        if ((((u32)l3 >> 0) & 1) == 0) {
                            m16 = r0;
                            break;
                        } else {
                            u64 v6 = (u64)(s32)self->mUnkA98;
                            if ((u32)v6 == 0) {
                                m16 = r0;
                                break;
                            } else {
                                u64 v7 = self->mUnkAA0;
                                u64 t6 = (u64)((u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x8Cu);
                                u64 l4 = t6;
                                u64 l5 = (u64)((u64)v7 + 0x74);
                                for (;;) {
                                    u32 v8 = (u32)At<u8>((void*)l5, 0x0);
                                    if (((v8 >> 1) & 1) != 0) {
                                        u64 v9 = self->mUnk30;
                                        u32 v10 = (u32)At<u8>((void*)v9, 0x428);
                                        u64 t7 = (u64)((v10 == 0x0u) ? (u64)((u64)l5 - 0x10) : (u64)((u64)v9 + 0x400));
                                        f32 v11 = At<f32>((void*)t7, 0x0);
                                        At<f32>((void*)l5, -0x14) = v11;
                                    }
                                    u64 t8 = (u64)(l4 - 0x8Cull);
                                    if (l4 != 0x8Cull) {
                                        u64 nl4 = t8;
                                        u64 nl5 = (u64)((u64)l5 + 0x8C);
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m16 = r0;
                                break;
                            }
                        }
                    }
                } else {
                    At<u32>((void*)t4, 0x6C) = 0x0;
                    if ((u8*)((u64)l2 + 0x4) != (u8*)t3) {
                        u64 nl1 = r0;
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = 0x1;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u64 v12 = (u64)(s32)self->mUnkA98;
                        if ((u32)v12 == 0) {
                            m16 = r0;
                            break;
                        } else {
                            u64 v13 = self->mUnkAA0;
                            u64 t9 = (u64)((u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x8Cu);
                            u64 l6 = t9;
                            u64 l7 = (u64)((u64)v13 + 0x74);
                            for (;;) {
                                u32 v14 = (u32)At<u8>((void*)l7, 0x0);
                                if (((v14 >> 1) & 1) != 0) {
                                    u64 v15 = self->mUnk30;
                                    u32 v16 = (u32)At<u8>((void*)v15, 0x428);
                                    u64 t10 = (u64)((v16 == 0x0u) ? (u64)((u64)l7 - 0x10) : (u64)((u64)v15 + 0x400));
                                    f32 v17 = At<f32>((void*)t10, 0x0);
                                    At<f32>((void*)l7, -0x14) = v17;
                                }
                                u64 t11 = (u64)(l6 - 0x8Cull);
                                if (l6 != 0x8Cull) {
                                    u64 nl6 = t11;
                                    u64 nl7 = (u64)((u64)l7 + 0x8C);
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m16 = r0;
                            break;
                        }
                    }
                }
            } else {
                if (v4 == 0x1u) {
                    At<u32>((void*)t4, 0x6C) = 0x0;
                    if ((u8*)((u64)l2 + 0x4) != (u8*)t3) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = 0x1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u64 v18 = (u64)(s32)self->mUnkA98;
                        if ((u32)v18 == 0) {
                            m16 = l1;
                            break;
                        } else {
                            u64 v19 = self->mUnkAA0;
                            u64 t12 = (u64)((u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x8Cu);
                            f32 l8 = l0;
                            u64 l9 = t12;
                            u64 l10 = (u64)((u64)v19 + 0x74);
                            for (;;) {
                                u32 v20 = (u32)At<u8>((void*)l10, 0x0);
                                f32 m6;
                                if (((v20 >> 1) & 1) != 0) {
                                    u64 v21 = self->mUnk30;
                                    u32 v22 = (u32)At<u8>((void*)v21, 0x428);
                                    u64 t13 = (u64)((v22 == 0x0u) ? (u64)((u64)l10 - 0x10) : (u64)((u64)v21 + 0x400));
                                    f32 v23 = At<f32>((void*)t13, 0x0);
                                    At<f32>((void*)l10, -0x14) = v23;
                                    m6 = v23;
                                } else {
                                    m6 = l8;
                                }
                                u64 t14 = (u64)(l9 - 0x8Cull);
                                if (l9 != 0x8Cull) {
                                    f32 nl8 = m6;
                                    u64 nl9 = t14;
                                    u64 nl10 = (u64)((u64)l10 + 0x8C);
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m16 = l1;
                            break;
                        }
                    }
                } else {
                    if ((u8*)((u64)l2 + 0x4) != (u8*)t3) {
                        l2 = (u64)((u64)l2 + 0x4);
                        continue;
                    } else {
                        if ((((u32)l3 >> 0) & 1) == 0) {
                            m16 = l1;
                            break;
                        } else {
                            u64 v24 = (u64)(s32)self->mUnkA98;
                            if ((u32)v24 == 0) {
                                m16 = l1;
                                break;
                            } else {
                                u64 v25 = self->mUnkAA0;
                                u64 t15 = (u64)((u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x8Cu);
                                f32 l11 = l0;
                                u64 l12 = t15;
                                u64 l13 = (u64)((u64)v25 + 0x74);
                                for (;;) {
                                    u32 v26 = (u32)At<u8>((void*)l13, 0x0);
                                    f32 m11;
                                    if (((v26 >> 1) & 1) != 0) {
                                        u64 v27 = self->mUnk30;
                                        u32 v28 = (u32)At<u8>((void*)v27, 0x428);
                                        u64 t16 = (u64)((v28 == 0x0u) ? (u64)((u64)l13 - 0x10) : (u64)((u64)v27 + 0x400));
                                        f32 v29 = At<f32>((void*)t16, 0x0);
                                        At<f32>((void*)l13, -0x14) = v29;
                                        m11 = v29;
                                    } else {
                                        m11 = l11;
                                    }
                                    u64 t17 = (u64)(l12 - 0x8Cull);
                                    if (l12 != 0x8Cull) {
                                        f32 nl11 = m11;
                                        u64 nl12 = t17;
                                        u64 nl13 = (u64)((u64)l13 + 0x8C);
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m16 = l1;
                                break;
                            }
                        }
                    }
                }
            }
        }
        m19 = m16;
    }
    return m19;
}
