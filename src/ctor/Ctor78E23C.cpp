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
u64 Fn_7100244F00(u64, void*) __asm__("Fn_7100244F00");
u64 Fn_710078E46C(u64, void*, u64, u64, void*, f32) __asm__("Fn_710078E46C");

struct Obj78E23C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init78E23C(Obj78E23C* self, u8* a1, f32 f0);

// 0x710078E23C
u64 Init78E23C(Obj78E23C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];
        u64 m0;
        if ((u8*)v1 == (u8*)t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x647EFCCAu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m121;
    if ((u32)(v6 + 0x1u) == 0) {
        m121 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m113;
        if (v7 == 0) {
            m113 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m105;
            if (v8 != v6) {
                m105 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m97;
                if (t11 != 0x2u) {
                    m97 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m89;
                    if ((u32)r0 != 0x647EFCCAu) {
                        m89 = r0;
                    } else {
                        u64 r1 = Fn_7100244F00(v7, a1);
                        u64 v12 = self->mUnk20;
                        u64 v13 = At<u64>((void*)v12, 0xF0);
                        u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
                        u64 m26;
                        if ((u32)v14 == 0) {
                            u64 t12 = (u64)(v13 + (v14 << 2));
                            u64 m15;
                            if ((u8*)v13 == (u8*)t12) {
                                m15 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {
                                u64 v15 = At<u64>((void*)v12, 0xB0);
                                u64 t13 = (u64)(v13 - v13);
                                u64 t14 = (u64)(v15 + t13);
                                m15 = t14;
                            }
                            m26 = m15;
                        } else {
                            u64 t15 = (u64)(v14 << 2);
                            u64 m19;
                            u64 l2 = v13;
                            u64 l3 = t15;
                            for (;;) {
                                u32 v16 = At<u32>((void*)l2, 0x0);
                                if (v16 == 0x21C57D2Bu) {
                                    u64 t16 = (u64)(v13 + (v14 << 2));
                                    if ((u8*)l2 == (u8*)t16) {
                                        m19 = (u64)(u64)G_71013CE3C0;  // cold
                                        break;
                                    } else {
                                        u64 v17 = At<u64>((void*)v12, 0xB0);
                                        u64 t17 = (u64)(l2 - v13);
                                        u64 t18 = (u64)(v17 + t17);
                                        m19 = t18;
                                        break;
                                    }
                                } else {
                                    u64 t19 = (u64)(l3 - 0x4ull);
                                    if (l3 != 0x4ull) {
                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                        u64 nl3 = t19;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m19 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m26 = m19;
                        }
                        u32 v18 = At<u32>((void*)m26, 0x0);
                        u64 m82;
                        if ((u32)(v18 + 0x1u) == 0) {
                            m82 = r1;
                        } else {
                            u64 t20 = (u64)((u64)v18 & 0x1FFFFull);
                            u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                            u64 v19 = At<u64>((void*)t22, 0x0);
                            u64 m76;
                            if (v19 == 0) {
                                m76 = r1;
                            } else {
                                u32 v20 = At<u32>((void*)v19, 0x18);
                                u64 m70;
                                if (v20 != v18) {
                                    m70 = r1;
                                } else {
                                    u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                                    u32 t23 = (u32)(v21 & 0x6u);
                                    u64 m64;
                                    if (t23 != 0x2u) {
                                        m64 = r1;
                                    } else {
                                        u64 v22 = At<u64>((void*)v19, 0x0);
                                        u64 v23 = At<u64>((void*)v22, 0x10);
                                        u64 r2 = ((u64 (*)(u64))v23)(v19);
                                        u64 m58;
                                        if ((u32)r2 != 0x21C57D2Bu) {
                                            m58 = r2;
                                        } else {
                                            u64 t24 = (u64)(a1) + 0x6F02B8ull;
                                            u64 v24 = At<u64>((void*)t24, 0x0);
                                            u64 m52;
                                            if (v24 == 0) {
                                                m52 = r2;
                                            } else {
                                                u32 v25 = At<u32>((void*)v19, 0x140);
                                                u64 m46;
                                                if ((u32)(v25 + 0x1u) == 0) {
                                                    m46 = r2;
                                                } else {
                                                    u64 t25 = (u64)((u64)v25 & 0x7FFull);
                                                    u64 t26 = (u64)&((u64*)(v24))[t25];
                                                    u64 v26 = At<u64>((void*)t26, 0x10);
                                                    u64 m40;
                                                    if (v26 == 0) {
                                                        m40 = r2;
                                                    } else {
                                                        u32 v27 = At<u32>((void*)v26, 0x0);
                                                        u64 m34;
                                                        if (v27 != v25) {
                                                            m34 = r2;
                                                        } else {
                                                            u64 v28 = At<u64>((void*)v26, 0x84);
                                                            At<u64>(frame, 0x0) = v28;
                                                            u32 v29 = At<u32>((void*)v26, 0x8C);
                                                            At<u32>(frame, 0x8) = v29;
                                                            u64 r3 = Fn_710078E46C(v7, a1, v26, 0x1, (frame + 0x0), f0);
                                                            m34 = r3;
                                                        }
                                                        m40 = m34;
                                                    }
                                                    m46 = m40;
                                                }
                                                m52 = m46;
                                            }
                                            m58 = m52;
                                        }
                                        m64 = m58;
                                    }
                                    m70 = m64;
                                }
                                m76 = m70;
                            }
                            m82 = m76;
                        }
                        m89 = m82;
                    }
                    m97 = m89;
                }
                m105 = m97;
            }
            m113 = m105;
        }
        m121 = m113;
    }
    return m121;
}
