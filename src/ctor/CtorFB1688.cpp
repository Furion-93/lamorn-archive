// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100FB4840(u64) __asm__("Fn_7100FB4840");
u64 Fn_ClampRangeFB58F4(u64, s32) __asm__("_Z16ClampRangeFB58F4PK11RangeFB58F4i");

struct ObjFB1688 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

u64 Fn_7100FB1688(ObjFB1688* self, u8* a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_7100FB1688");

// 0x7100FB1688
u64 Fn_7100FB1688(ObjFB1688* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk80;
    u64 m16;
    if ((u32)v0 == 0) {
        m16 = 0x0;
    } else {
        u64 v1 = self->mUnk88;
        u64 t0 = (u64)(v0 << 2);
        u64 m11;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l2, 0x0);
            u64 m6;
            if ((u32)(v2 + 0x1u) == 0) {
                m6 = 0x0;
            } else {
                u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v3 = At<u64>((void*)t3, 0x0);
                u64 m3;
                if (v3 == 0) {
                    m3 = 0x0;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    u64 m1;
                    if (v4 != v2) {
                        m1 = 0x0;
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t4 = (u32)(v5 & 0x6u);
                        u64 m0;
                        if (t4 != 0x2u) {
                            m0 = 0x0;
                        } else {
                            m0 = v3;
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m6 = m3;
            }
            u64 r0 = Fn_7100FB4840(m6);
            if (r0 == 0) {
                u64 t5 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl1 = r0;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t5;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m11 = 0x0;
                    break;
                }
            } else {
                u32 v6 = (u32)At<u8>((void*)r0, 0x1C);
                u32 t6 = (u32)(v6 & 0xF8u);
                if (t6 != 0xD8u) {
                    u64 t7 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl1 = r0;
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t7;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m11 = 0x0;
                        break;
                    }
                } else {
                    u32 v7 = At<u32>(a3, 0x0);
                    u32 t8 = (u32)(v7 + 0x1u);
                    At<u32>(a3, 0x0) = t8;
                    u32 v8 = (u32)At<u8>((void*)r0, 0x95);
                    if (v8 == 0) {
                        u64 r1 = Fn_ClampRangeFB58F4(r0, (u64)(u32)a2);
                        if ((s32)(u32)r1 > (s32)0x0u) {
                            m11 = r0;
                            break;
                        } else {
                            u64 t9 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl1 = r1;
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = t9;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m11 = 0x0;
                                break;
                            }
                        }
                    } else {
                        u32 v9 = At<u32>((void*)r0, 0x7C);
                        u32 v10 = At<u32>((void*)r0, 0x90);
                        if ((s32)v9 >= (s32)v10) {
                            u64 t10 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl1 = r0;
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = t10;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m11 = 0x0;
                                break;
                            }
                        } else {
                            u64 r2 = Fn_ClampRangeFB58F4(r0, (u64)(u32)a2);
                            if ((s32)(u32)r2 > (s32)0x0u) {
                                m11 = r0;
                                break;
                            } else {
                                u64 t11 = (u64)(l3 - 0x4ull);
                                if (l3 != 0x4ull) {
                                    u64 nl1 = r2;
                                    u64 nl2 = (u64)((u64)l2 + 0x4);
                                    u64 nl3 = t11;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m11 = 0x0;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        m16 = m11;
    }
    return m16;
}
