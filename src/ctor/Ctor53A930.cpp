// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100144F8C(void*, u64) __asm__("Fn_7100144F8C");
u32 Fn_710058D830(void*, u64, u64, u64) __asm__("Fn_710058D830");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj53A930 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_710053A930(Obj53A930* self, u64 a1, u64 a2) __asm__("Fn_710053A930");

// 0x710053A930
void Fn_710053A930(Obj53A930* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk10;
    u32 r0 = Fn_710058D830(self, a1, a2, (u64)v0);
    if (!(r0 == 0)) {
        u64 l0 = 0x0;
        for (;;) {
            Fn_7100144F8C((frame + 0x20), a1);
            u32 v1 = self->mUnk10;
            u32 v2 = self->mUnk14;
            u64 v3 = At<u64>(frame, 0x20);
            u64 v4 = At<u64>(frame, 0x28);
            u32 m25;
            u64 m26;
            u64 m27;
            if ((s32)v1 >= (s32)v2) {
                u32 t0 = (u32)(v2 << 1);  // cold
                u32 t1 = (u32)((v2 == 0x0u) ? 0x4u : t0);  // cold
                u32 m20;  // cold
                u64 m21;  // cold
                u64 m22;  // cold
                if (v2 >= t1) {  // cold
                    m20 = v1;
                    m21 = v3;
                    m22 = v4;
                } else {  // cold
                    At<u64>(frame, 0x10) = v3;
                    At<u64>(frame, 0x18) = v4;
                    u64 v5 = At<u64>(self, 0x8);
                    u64 t2 = (u64)((u64)((s64)(u64)((u64)t1 << 32) >> 32) << 4);
                    At<u64>(frame, 0x8) = (u64)t1;
                    u64 m4;
                    if (v5 != 0) {
                        u64 r2 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
                        m4 = r2;
                    } else {
                        u64 v6 = self->mUnk00;
                        u64 m2;
                        if (v6 == 0) {
                            u64 r3 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
                            m2 = r3;
                        } else {
                            u64 v7 = At<u64>((void*)v6, 0x10);
                            u64 v8 = At<u64>((void*)v6, 0x18);
                            u64 t3 = (u64)(v7 - v8);
                            u64 m0;
                            if (t3 < t2) {
                                u64 r4 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
                                m0 = r4;
                            } else {
                                u64 v9 = At<u64>((void*)v6, 0x8);  // cold
                                u64 t4 = (u64)(v9 + v8);  // cold
                                u64 t5 = (u64)(t4 + 0x3ull);  // cold
                                u64 t6 = (u64)(v8 - t4);  // cold
                                u64 t7 = (u64)(t5 & 0xFFFFFFFFFFFFFFFCull);  // cold
                                u64 t8 = (u64)(t6 + t2);  // cold
                                u64 t9 = (u64)(t8 + t7);  // cold
                                At<u64>((void*)v6, 0x18) = t9;  // cold
                                At<u64>(self, 0x8) = t7;  // cold
                                m0 = t7;  // cold
                            }
                            m2 = m0;
                        }
                        m4 = m2;
                    }
                    u64 v10 = self->mUnk18;
                    u64 v11 = (u64)(s32)self->mUnk10;
                    u8* m10;
                    u64 m9;
                    u64 t10 = (u64)(v11 << 4);
                    u8* e3 = (u8*)((u64)((u8*)m4 + (t10)));
                    if ((u8*)m4 != e3) {
                        u64 l1 = v10;
                        u8* l2 = (u8*)(m4);
                        for (;;) {
                            u64 v12 = At<u64>((void*)l1, 0x0);
                            u64 v13 = At<u64>((void*)l1, 0x8);
                            At<u64>(l2, 0x0) = v12;
                            At<u64>(l2, 0x8) = v13;
                            u8* nl2 = l2 + 0x10;
                            if (nl2 != e3) {
                                u64 nl1 = (u64)((u64)l1 + 0x10);
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v14 = self->mUnk18;
                        m10 = (u8*)(v14);
                        m9 = m4;
                    } else {
                        m10 = (u8*)(v10);
                        m9 = m4;
                    }
                    u64 v15 = At<u64>(self, 0x8);
                    u64 m16;
                    if (v15 != (u64)m10) {
                        u64 m14;
                        if ((u64)m10 != 0) {
                            u64 t16 = (u64)HeapOwner(m10);
                            u64 m12;
                            if (t16 == 0) {
                                m12 = m9;
                            } else {
                                u64 v20 = At<u64>((void*)t16, 0x0);
                                At<u64>(frame, 0x0) = m9;
                                u64 v21 = At<u64>((void*)v20, 0x30);
                                ((void (*)(u64, u64))v21)(t16, (u64)m10);
                                u64 v22 = At<u64>(frame, 0x0);
                                m12 = v22;
                            }
                            m14 = m12;
                        } else {
                            m14 = m9;
                        }
                        m16 = m14;
                    } else {
                        At<void*>(self, 0x8) = self;
                        m16 = m9;
                    }
                    u64 v23 = At<u64>(frame, 0x8);
                    self->mUnk18 = m16;
                    self->mUnk14 = (u32)v23;
                    u32 v24 = self->mUnk10;
                    u64 v25 = At<u64>(frame, 0x10);
                    u64 v26 = At<u64>(frame, 0x18);
                    m20 = v24;
                    m21 = v25;
                    m22 = v26;
                }
                m25 = m20;  // cold
                m26 = m21;  // cold
                m27 = m22;  // cold
            } else {
                m25 = v1;
                m26 = v3;
                m27 = v4;
            }
            u64 v27 = self->mUnk18;
            u32 t17 = (u32)(m25 + 0x1u);
            u32 t18 = (u32)((u32)l0 + 0x1u);
            self->mUnk10 = t17;
            u64 t19 = (u64)(v27 + ((u64)(s32)m25 << 4));
            At<u64>((void*)t19, 0x0) = m26;
            At<u64>((void*)t19, 0x8) = m27;
            if (t18 != r0) {
                l0 = (u64)t18;
                continue;
            } else {
                break;
            }
        }
    }
}
