// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj11B2CB4 {
    u8 mPad0[0x18];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u8 mUnk30;  // 0x30
};

u64 Init11B2CB4(Obj11B2CB4* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x71011B2CB4
u64 Init11B2CB4(Obj11B2CB4* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    u32 v0 = (u32)self->mUnk30;
    u64 m51;
    if (v0 == 0) {
        m51 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>(a4, 0x0);
        u64 m47;
        if ((u32)(v1 + 0x1u) == 0) {
            m47 = (u64)(u64)self;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
            u64 v2 = At<u64>((void*)t2, 0x0);
            u64 m43;
            if (v2 == 0) {
                m43 = (u64)(u64)self;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u64 m39;
                if (v3 != v1) {
                    m39 = (u64)(u64)self;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    u64 m35;
                    if (t3 != 0x2u) {
                        m35 = (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x20);
                        u64 m31;
                        if (v5 == 0) {
                            m31 = (u64)(u64)self;
                        } else {
                            u64 v6 = At<u64>((void*)v5, 0xF0);
                            u64 v7 = (u64)(s32)At<u32>((void*)v5, 0xE8);
                            u64 m12;
                            if ((u32)v7 == 0) {
                                u64 t4 = (u64)(v6 + (v7 << 2));
                                u64 m1;
                                if (v6 == t4) {
                                    m1 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v8 = At<u64>((void*)v5, 0xB0);
                                    u64 t5 = (u64)(v6 - v6);
                                    u64 t6 = (u64)(v8 + t5);
                                    m1 = t6;
                                }
                                m12 = m1;
                            } else {
                                u64 t7 = (u64)(v7 << 2);
                                u64 m5;
                                u64 l0 = v6;
                                u64 l1 = t7;
                                for (;;) {
                                    u32 v9 = At<u32>((void*)l0, 0x0);
                                    if (v9 == 0x2095A979u) {
                                        u64 t8 = (u64)(v6 + (v7 << 2));
                                        if ((u8*)l0 == (u8*)t8) {
                                            m5 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v10 = At<u64>((void*)v5, 0xB0);
                                            u64 t9 = (u64)(l0 - v6);
                                            u64 t10 = (u64)(v10 + t9);
                                            m5 = t10;
                                            break;
                                        }
                                    } else {
                                        u64 t11 = (u64)(l1 - 0x4ull);
                                        if (l1 != 0x4ull) {
                                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                            u64 nl1 = t11;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m5 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m12 = m5;
                            }
                            u32 v11 = At<u32>((void*)m12, 0x0);
                            u32 m30;
                            u64 m28;
                            if ((u32)(v11 + 0x1u) == 0) {
                                m30 = 0xFFFFFFFF;
                                m28 = (u64)(u64)self;
                            } else {
                                u64 t12 = (u64)((u64)v11 & 0x1FFFFull);
                                u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                                u64 v12 = At<u64>((void*)t14, 0x0);
                                u32 m27;
                                u64 m25;
                                if (v12 == 0) {
                                    m27 = 0xFFFFFFFF;
                                    m25 = (u64)(u64)self;
                                } else {
                                    u32 v13 = At<u32>((void*)v12, 0x18);
                                    u32 m24;
                                    u64 m22;
                                    if (v13 != v11) {
                                        m24 = 0xFFFFFFFF;
                                        m22 = (u64)(u64)self;
                                    } else {
                                        u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                                        u32 t15 = (u32)(v14 & 0x6u);
                                        u32 m21;
                                        u64 m19;
                                        if (t15 != 0x2u) {
                                            m21 = 0xFFFFFFFF;
                                            m19 = (u64)(u64)self;
                                        } else {
                                            u64 v15 = At<u64>((void*)v12, 0x0);
                                            u64 v16 = At<u64>((void*)v15, 0x10);
                                            u64 r0 = ((u64 (*)(u64))v16)(v12);
                                            u32 m18;
                                            u64 m16;
                                            if ((u32)r0 != 0x2095A979u) {
                                                m18 = 0xFFFFFFFF;
                                                m16 = r0;
                                            } else {
                                                u64 v17 = At<u64>((void*)v12, 0x0);
                                                u64 v18 = At<u64>((void*)v17, 0x10);
                                                u64 r1 = ((u64 (*)(u64))v18)(v12);
                                                u32 m15;
                                                if ((u32)r1 != 0x2095A979u) {
                                                    m15 = 0xFFFFFFFF;
                                                } else {
                                                    u32 v19 = At<u32>((void*)v12, 0x120);
                                                    m15 = v19;
                                                }
                                                m18 = m15;
                                                m16 = r1;
                                            }
                                            m21 = m18;
                                            m19 = m16;
                                        }
                                        m24 = m21;
                                        m22 = m19;
                                    }
                                    m27 = m24;
                                    m25 = m22;
                                }
                                m30 = m27;
                                m28 = m25;
                            }
                            u32 v20 = At<u32>(a3, 0x18);
                            if (m30 == v20) {
                                f32 v21 = self->mUnk18;
                                f32 v22 = At<f32>(a4, 0x4);
                                f32 t16 = v21 + v22;
                                At<f32>(a4, 0x4) = t16;
                            }
                            m31 = m28;
                        }
                        m35 = m31;
                    }
                    m39 = m35;
                }
                m43 = m39;
            }
            m47 = m43;
        }
        m51 = m47;
    }
    return m51;
}
