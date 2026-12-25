// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CB294 __asm__("g_71013CB294");
u64 Fn_71001A5DF8(u64, u64, u64, u64) __asm__("Fn_71001A5DF8");
void Fn_ReservePodElems5D5F50(void*, u64, u64, u64) __asm__("_Z21ReservePodElems5D5F50P12PodElemArrayILm24EEm");

struct ObjC205DC {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

void InitC205DC(ObjC205DC* self, u64 a1, u64 a2, u8* a3);

// 0x7100C205DC
void InitC205DC(ObjC205DC* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u32>(a3, 0x0);
    u32 v1 = G_71013CB294;
    void* m96;
    if (v0 == v1) {
        m96 = self;
        goto tail0;
    } else {
        u32 v2 = self->mUnk38;
        u64 v3 = self->mUnk40;
        u64 t0 = (u64)(s32)v2;
        u64 t1 = (u64)(v3 + (u64)(s64)(s32)v2 * (u64)(s64)(s32)0x18u);
        u64 m3;
        if (v2 == 0) {
            m3 = v3;
        } else {
            u64 t2 = (u64)(t0 + (t0 << 1));
            u64 t3 = (u64)(t2 << 3);
            u64 m0;
            u64 l0 = v3;
            u64 l1 = t3;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v0 == v4) {
                    m0 = l0;
                    break;
                } else {
                    u64 t4 = (u64)(l1 - 0x18ull);
                    if (l1 != 0x18ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x18);
                        u64 nl1 = t4;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = t1;
                        break;
                    }
                }
            }
            m3 = m0;
        }
        u64 m77;
        u64 m78;
        u64 m87;
        u64 m89;
        if ((u32)a2 != 0) {
            if ((u32)a2 != 0x1u) {
                m96 = self;
                goto tail0;
            } else {
                if (m3 != t1) {
                    m96 = self;
                    goto tail0;
                } else {
                    u64 v5 = (u64)(s32)self->mUnk3C;
                    u64 t5 = (u64)(t0 + 0x1ull);
                    u32 m31;
                    u64 m17;
                    u64 m15;
                    u64 m16;
                    u64 m25;
                    u64 m24;
                    if (t5 > v5) {
                        u32 t6 = (u32)((u32)v5 << 1);
                        At<void*>(frame, 0x8) = a3;
                        At<void*>(frame, 0x10) = self;
                        u32 t7 = (u32)((t6 > 0x1u) ? t6 : 0x0u + 1);
                        At<u64>(frame, 0x18) = a1;
                        u64 t8 = (u64)(s32)t7;
                        u64 l2 = t8;
                        for (;;) {
                            u64 t9 = (u64)(l2 << 1);
                            if (l2 < t5) {
                                l2 = t9;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_ReservePodElems5D5F50((u8*)self + 0x38, l2, 0x0, 0x0);
                        u64 v6 = At<u64>(frame, 0x8);
                        u64 v7 = At<u64>(frame, 0x10);
                        u64 v8 = At<u64>(frame, 0x18);
                        u32 v9 = At<u32>((void*)v7, 0x38);
                        u32 v10 = At<u32>((void*)v7, 0x3C);
                        m31 = v9;
                        m17 = (u64)v10;
                        m15 = v7;
                        m16 = v8;
                        m25 = v6;
                        m24 = 0x0;
                    } else {
                        m31 = v2;
                        m17 = v5;
                        m15 = (u64)(u64)self;
                        m16 = a1;
                        m25 = (u64)(u64)a3;
                        m24 = a2;
                    }
                    u64 m40;
                    u32 m58;
                    u64 m52;
                    u64 m41;
                    u64 m50;
                    if ((s32)m31 >= (s32)(u32)m17) {
                        u32 t10 = (u32)((u32)m17 << 1);
                        At<u64>(frame, 0x10) = m15;
                        u32 t11 = (u32)(((u32)m17 == 0x0u) ? 0x4u : t10);
                        At<u64>(frame, 0x18) = m16;
                        u64 t12 = (u64)(s32)t11;
                        Fn_ReservePodElems5D5F50((u8*)self + 0x38, t12, m24, m25);
                        u64 v11 = At<u64>(frame, 0x10);
                        u64 v12 = At<u64>(frame, 0x18);
                        u32 v13 = self->mUnk38;
                        m40 = v11;
                        m58 = v13;
                        m52 = m25;
                        m41 = v12;
                        m50 = 0x0;
                    } else {
                        m40 = m15;
                        m58 = m31;
                        m52 = m25;
                        m41 = m16;
                        m50 = m24;
                    }
                    u64 v14 = At<u64>((void*)m40, 0x40);
                    u32 t13 = (u32)(m58 + 0x1u);
                    At<u32>((void*)m40, 0x38) = t13;
                    u64 v15 = At<u64>((void*)m52, 0x0);
                    u64 v16 = At<u64>((void*)m52, 0x8);
                    u32 v17 = At<u32>((void*)m52, 0x10);
                    u64 t14 = (u64)(v14 + (u64)(s64)(s32)m58 * (u64)(s64)(s32)0x18u);
                    At<u32>((void*)t14, 0x10) = v17;
                    At<u32>((void*)t14, 0x14) = 0x0;
                    At<u64>((void*)t14, 0x0) = v15;
                    At<u64>((void*)t14, 0x8) = v16;
                    m77 = m40;
                    m78 = m41;
                    m87 = m50;
                    m89 = m52;
                    goto tail1;
                }
            }
        } else {
            if (m3 == t1) {
                m96 = self;
                goto tail0;
            } else {
                u64 t15 = (u64)(m3 - v3);
                u64 t16 = (u64)(((__int128)(s64)t15 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                u64 t17 = (u64)((s64)t16 >> 2);
                u64 t18 = (u64)(t17 + (t16 >> 63));
                u64 m68;
                if (t1 != (u64)((u64)m3 + 0x18)) {
                    u64 t19 = (u64)(v3 + t18 * 0x18ull);
                    u64 l3 = t19;
                    u64 l4 = (u64)((u64)m3 + 0x18);
                    u64 l5 = t18;
                    for (;;) {
                        u64 v18 = At<u64>((void*)l4, 0x0);
                        u64 v19 = At<u64>((void*)l4, 0x8);
                        u64 v20 = At<u64>((void*)l4, 0x10);
                        At<u64>((void*)l3, 0x8) = v19;
                        At<u64>((void*)l3, 0x10) = v20;
                        At<u64>((void*)l3, 0x0) = v18;
                        u64 v21 = self->mUnk40;
                        u64 v22 = (u64)(s32)self->mUnk38;
                        u64 t20 = (u64)(v21 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x18u);
                        if ((u64)((u64)l4 + 0x18) == t20) {
                            break;
                        } else {
                            u64 nl3 = (u64)((u64)l3 + 0x18);
                            u64 nl4 = (u64)((u64)l4 + 0x18);
                            u64 nl5 = (u64)((u64)l5 + 0x1);
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    }
                    m68 = (u64)((u64)l5 + 0x1);
                } else {
                    m68 = t18;
                }
                self->mUnk38 = (u32)m68;
                m77 = (u64)(u64)self;
                m78 = a1;
                m87 = a2;
                m89 = (u64)(u64)a3;
                goto tail1;
            }
        }
        tail1:;
        {
            Fn_71001A5DF8(m77, m78, m87, m89);
            return;
        }
    }
    tail0:;
    {
        return;
    }
}
