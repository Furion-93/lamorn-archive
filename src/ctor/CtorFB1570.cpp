// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100FB4840(u64) __asm__("Fn_7100FB4840");
u64 Fn_ClampRangeFB58F4(u64, s32) __asm__("_Z16ClampRangeFB58F4PK11RangeFB58F4i");

struct ObjFB1570 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

u64 Fn_7100FB1570(ObjFB1570* self, u8* a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_7100FB1570");

// 0x7100FB1570
u64 Fn_7100FB1570(ObjFB1570* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    u32 v0 = self->mUnk80;
    u64 m14;
    if ((s32)v0 < (s32)0x1u) {
        m14 = 0x0;
    } else {
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = (u64)v0;
        for (;;) {
            u64 v1 = self->mUnk88;
            u64 v2 = At<u64>(self, 0x90);
            u64 t0 = (u64)&((f32*)(v1))[(u64)(s32)(u32)l3];
            At<void*>(self, 0x90) = (u8*)v2 + 0x4;
            u32 v3 = At<u32>((void*)v2, 0x0);
            u64 t1 = (u64)(((u64)((u64)v2 + 0x4) == t0) ? v1 : (u64)((u64)v2 + 0x4));
            At<u64>(self, 0x90) = t1;
            u64 m5;
            if ((u32)(v3 + 0x1u) == 0) {
                m5 = 0x0;
            } else {
                u64 t2 = (u64)((u64)v3 & 0x1FFFFull);
                u64 t3 = (u64)(t2 << 4);
                u64 t4 = (u64)((u8*)a1 + 0x570160) + t3;
                u64 v4 = At<u64>((void*)t4, 0x0);
                u64 m3;
                if (v4 == 0) {
                    m3 = 0x0;
                } else {
                    u32 v5 = At<u32>((void*)v4, 0x18);
                    u64 m1;
                    if (v5 != v3) {
                        m1 = 0x0;
                    } else {
                        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                        u32 t5 = (u32)(v6 & 0x6u);
                        u64 m0;
                        if (t5 != 0x2u) {
                            m0 = 0x0;
                        } else {
                            m0 = v4;
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m5 = m3;
            }
            u64 r0 = Fn_7100FB4840(m5);
            if (r0 == 0) {
                u32 v7 = self->mUnk80;
                u32 t6 = (u32)((u32)l2 + 0x1u);
                if ((s32)t6 < (s32)v7) {
                    u64 nl1 = r0;  // cold
                    u64 nl2 = (u64)t6;  // cold
                    u64 nl3 = (u64)v7;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;  // cold
                } else {
                    m10 = 0x0;
                    break;
                }
            } else {
                u32 v8 = (u32)At<u8>((void*)r0, 0x1C);
                u32 t7 = (u32)(v8 & 0xF8u);
                if (t7 != 0xD8u) {
                    u32 v9 = self->mUnk80;
                    u32 t8 = (u32)((u32)l2 + 0x1u);
                    if ((s32)t8 < (s32)v9) {
                        u64 nl1 = r0;
                        u64 nl2 = (u64)t8;
                        u64 nl3 = (u64)v9;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m10 = 0x0;
                        break;
                    }
                } else {
                    u32 v10 = At<u32>(a3, 0x0);
                    u32 t9 = (u32)(v10 + 0x1u);
                    At<u32>(a3, 0x0) = t9;
                    u32 v11 = (u32)At<u8>((void*)r0, 0x95);
                    if (v11 == 0) {
                        u64 r1 = Fn_ClampRangeFB58F4(r0, (u64)(u32)a2);
                        if ((s32)(u32)r1 > (s32)0x0u) {
                            m10 = r0;
                            break;
                        } else {
                            u32 v12 = self->mUnk80;
                            u32 t10 = (u32)((u32)l2 + 0x1u);
                            if ((s32)t10 < (s32)v12) {
                                u64 nl1 = r1;
                                u64 nl2 = (u64)t10;
                                u64 nl3 = (u64)v12;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m10 = 0x0;
                                break;
                            }
                        }
                    } else {
                        u32 v13 = At<u32>((void*)r0, 0x7C);
                        u32 v14 = At<u32>((void*)r0, 0x90);
                        if ((s32)v13 >= (s32)v14) {
                            u32 v15 = self->mUnk80;
                            u32 t11 = (u32)((u32)l2 + 0x1u);
                            if ((s32)t11 < (s32)v15) {
                                u64 nl1 = r0;
                                u64 nl2 = (u64)t11;
                                u64 nl3 = (u64)v15;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m10 = 0x0;
                                break;
                            }
                        } else {
                            u64 r2 = Fn_ClampRangeFB58F4(r0, (u64)(u32)a2);
                            if ((s32)(u32)r2 > (s32)0x0u) {
                                m10 = r0;
                                break;
                            } else {
                                u32 v16 = self->mUnk80;
                                u32 t12 = (u32)((u32)l2 + 0x1u);
                                if ((s32)t12 < (s32)v16) {
                                    u64 nl1 = r2;
                                    u64 nl2 = (u64)t12;
                                    u64 nl3 = (u64)v16;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m10 = 0x0;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        m14 = m10;
    }
    return m14;
}
