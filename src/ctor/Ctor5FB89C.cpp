// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_71018BA4C0 __asm__("g_71018BA4C0");
extern u32 G_71018BC1AC __asm__("g_71018BC1AC");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5FB89C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x22C];
    u32 mUnk254;  // 0x254
};

u64 Fn_71005FB89C(Obj5FB89C* self, u64 a1, u32 a2, f32 f0) __asm__("Fn_71005FB89C");

// 0x71005FB89C
u64 Fn_71005FB89C(Obj5FB89C* self, u64 a1, u32 a2, f32 f0) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = self->mUnk254;
    At<u64>(frame, 0x0) = a1;
    u64 m47;
    if (v0 == (u32)a2) {
        m47 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk10;
        self->mUnk254 = (u32)a2;
        u32 v2 = G_71018BC1AC;
        u32 v3 = At<u32>((void*)v1, 0x30);
        u64 v4 = At<u64>((void*)v1, 0x38);
        u64 t0 = (u64)(s32)v3;
        u64 t1 = (u64)(v4 + (t0 << 6));
        u32 m16;
        u64 m15;
        u64 m14;
        u64 m13;
        if (v2 == 0) {
            u32 m7;
            u64 m6;
            u64 m5;
            u64 m4;
            if (v3 == 0) {
                m7 = v3;
                m6 = v4;
                m5 = v4;
                m4 = (u64)(u64)self;
            } else {
                u64 t2 = (u64)(t0 << 6);
                u64 m2;
                u64 m0;
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = t2;
                u64 l3 = v4;
                for (;;) {
                    u64 v5 = At<u64>((void*)l3, 0x20);
                    if (v5 == 0) {
                        u64 t3 = (u64)(l2 - 0x40ull);  // cold
                        if (l2 != 0x40ull) {  // cold
                            u64 nl1 = v5;  // cold
                            u64 nl2 = t3;  // cold
                            u64 nl3 = (u64)((u64)l3 + 0x40);  // cold
                            l1 = nl1;  // cold
                            l2 = nl2;  // cold
                            l3 = nl3;  // cold
                            continue;
                        } else {
                            m2 = t1;  // cold
                            m0 = v5;  // cold
                            break;
                        }
                    } else {
                        u64 v6 = At<u64>((void*)v5, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x10);
                        u64 r0 = ((u64 (*)(u64))v7)(v5);
                        if ((u32)r0 != 0x322BFEB1u) {
                            u64 t4 = (u64)(l2 - 0x40ull);  // cold
                            if (l2 != 0x40ull) {  // cold
                                f32 nl0 = 0.0f;  // cold
                                u64 nl1 = r0;  // cold
                                u64 nl2 = t4;  // cold
                                u64 nl3 = (u64)((u64)l3 + 0x40);  // cold
                                l0 = nl0;  // cold
                                l1 = nl1;  // cold
                                l2 = nl2;  // cold
                                l3 = nl3;  // cold
                                continue;
                            } else {
                                m2 = t1;  // cold
                                m0 = r0;  // cold
                                break;
                            }
                        } else {
                            m2 = l3;
                            m0 = r0;
                            break;
                        }
                    }
                }
                u64 v8 = At<u64>((void*)v1, 0x38);
                u32 v9 = At<u32>((void*)v1, 0x30);
                m7 = v9;
                m6 = v8;
                m5 = m2;
                m4 = m0;
            }
            m16 = m7;
            m15 = m6;
            m14 = m5;
            m13 = m4;
        } else {
            u64 m12;
            if (v3 == 0) {
                m12 = v4;
            } else {
                u64 t5 = (u64)(t0 << 6);
                u64 m9;
                u64 l4 = 0x0;
                for (;;) {
                    u64 t6 = (u64)((u8*)v4) + l4;
                    u32 v10 = At<u32>((void*)t6, 0x0);
                    if (v2 == v10) {
                        u64 t7 = (u64)(v4 + l4);
                        m9 = t7;
                        break;
                    } else {
                        if (t5 != (u64)((u64)l4 + 0x40)) {
                            l4 = (u64)((u64)l4 + 0x40);
                            continue;
                        } else {
                            m9 = t1;
                            break;
                        }
                    }
                }
                m12 = m9;
            }
            m16 = v3;
            m15 = v4;
            m14 = m12;
            m13 = (u64)(u64)self;
        }
        u64 t8 = (u64)(s32)m16;
        u64 t9 = (u64)(m15 + (t8 << 6));
        u64 m44;
        if (m14 == t9) {
            m44 = m13;
        } else {
            u64 v11 = (u64)Got_7101822E08;
            u64 m40;
            u64 l5 = m13;
            u64 l6 = 0x1;
            u64 l7 = m14;
            for (;;) {
                u64 v12 = At<u64>((void*)l7, 0x20);
                u32 v13 = At<u32>((void*)v12, 0x8);
                u64 m27;
                u64 m28;
                if (v13 == (u32)a2) {
                    At<u64>(frame, 0x40) = 0x0;
                    At<u64>(frame, 0x48) = v11;
                    __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v14 = self->mUnk20;
                    u32 v15 = self->mUnk18;
                    At<u8>(frame, 0x3C) = (u8)(u32)l6;
                    At<u32>(frame, 0x8) = v15;
                    u64 v16 = At<u64>((void*)v14, 0x38);
                    Fn_memcpy((frame + 0xC), v16, 0x30);
                    u64 v17 = At<u64>(frame, 0x0);
                    u64 r2 = Fn_FireConnection(self, v17, l7, (frame + 0x40), (frame + 0x8));
                    u64 v18 = At<u64>(frame, 0x48);
                    u32 m20;
                    u32 t15 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m20 = t15;
                    u64 m25;
                    if ((s32)m20 > (s32)0x0u) {
                        m25 = r2;
                    } else {
                        u64 v19 = At<u64>(frame, 0x48);
                        u64 v20 = At<u64>((void*)v19, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x8);
                        u64 r3 = ((u64 (*)(u64))v21)(v19);
                        m25 = r3;
                    }
                    m27 = m25;
                    m28 = 0x1;
                } else {
                    m27 = l5;
                    m28 = l6;
                }
                u64 v22 = At<u64>((void*)v1, 0x38);
                u64 v23 = (u64)(s32)At<u32>((void*)v1, 0x30);
                u64 t18 = (u64)(v22 + (v23 << 6));
                u32 v24 = G_71018BA4C0;
                u64 m39;
                u64 m37;
                u64 m38;
                if (v2 == v24) {
                    u64 m32;  // cold
                    u64 m31;  // cold
                    if ((u8*)t18 == (u8*)((u64)l7 + 0x40)) {  // cold
                        m32 = (u64)((u64)l7 + 0x40);  // cold
                        m31 = m27;  // cold
                    } else {
                        u64 m30;  // cold
                        u64 m29;  // cold
                        u64 l8 = m27;  // cold
                        u64 l9 = (u64)((u64)l7 + 0x40);  // cold
                        for (;;) {  // cold
                            u64 v25 = At<u64>((void*)l9, 0x20);  // cold
                            if (v25 == 0) {  // cold
                                if ((u64)((u64)l9 + 0x40) != t18) {  // cold
                                    u64 nl8 = v25;  // cold
                                    u64 nl9 = (u64)((u64)l9 + 0x40);  // cold
                                    l8 = nl8;  // cold
                                    l9 = nl9;  // cold
                                    continue;
                                } else {
                                    m30 = t18;  // cold
                                    m29 = v25;  // cold
                                    break;
                                }
                            } else {
                                u64 v26 = At<u64>((void*)v25, 0x0);  // cold
                                u64 v27 = At<u64>((void*)v26, 0x10);  // cold
                                u64 r4 = ((u64 (*)(u64))v27)(v25);  // cold
                                if ((u32)r4 != 0x322BFEB1u) {  // cold
                                    if ((u64)((u64)l9 + 0x40) != t18) {  // cold
                                        u64 nl8 = r4;  // cold
                                        u64 nl9 = (u64)((u64)l9 + 0x40);  // cold
                                        l8 = nl8;  // cold
                                        l9 = nl9;  // cold
                                        continue;
                                    } else {
                                        m30 = t18;  // cold
                                        m29 = r4;  // cold
                                        break;
                                    }
                                } else {
                                    m30 = l9;  // cold
                                    m29 = r4;  // cold
                                    break;
                                }
                            }
                        }
                        m32 = m30;  // cold
                        m31 = m29;  // cold
                    }
                    m39 = m32;  // cold
                    m37 = m31;  // cold
                    m38 = 0x1;  // cold
                } else {
                    u64 m35;
                    if ((u64)((u64)l7 + 0x40) == t18) {
                        m35 = (u64)((u64)l7 + 0x40);
                    } else {
                        u64 m33;
                        u64 l10 = (u64)((u64)l7 + 0x40);
                        for (;;) {
                            u32 v28 = At<u32>((void*)l10, 0x0);
                            if (v2 == v28) {
                                m33 = l10;
                                break;
                            } else {
                                if ((u64)((u64)l10 + 0x40) != t18) {
                                    l10 = (u64)((u64)l10 + 0x40);
                                    continue;
                                } else {
                                    m33 = t18;
                                    break;
                                }
                            }
                        }
                        m35 = m33;
                    }
                    m39 = m35;
                    m37 = m27;
                    m38 = m28;
                }
                if (m39 != t9) {
                    u64 nl5 = m37;
                    u64 nl6 = m38;
                    u64 nl7 = m39;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m40 = m37;
                    break;
                }
            }
            m44 = m40;
        }
        m47 = m44;
    }
    return m47;
}
