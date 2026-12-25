// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101211E40[] __asm__("g_7101211E40");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71006114DC(void*, void*) __asm__("Fn_71006114DC");
void Fn_7100611670(void*, u64) __asm__("Fn_7100611670");
void Fn_71006116A4(void*, u64) __asm__("Fn_71006116A4");
u64 Fn_71007BD0FC(u64, void*) __asm__("Fn_71007BD0FC");

struct Obj1211A5C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7101211A5C(Obj1211A5C* self, u64 a1, u64 a2) __asm__("Fn_7101211A5C");

// 0x7101211A5C
u64 Fn_7101211A5C(Obj1211A5C* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    u64 m118;
    if ((u32)a2 == 0x2u) {
        u64 v0 = self->mUnk20;
        u64 v1 = At<u64>((void*)v0, 0xF0);
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m11;
        if ((u32)v2 == 0) {
            u64 t0 = (u64)(v1 + (v2 << 2));
            u64 m0;
            if (v1 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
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
                if (v4 == 0x9E4D5A1Bu) {
                    u64 t4 = (u64)&((f32*)(v1))[v2];
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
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
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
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
        u64 m43;
        if ((u32)(v6 + 0x1u) == 0) {
            m43 = (u64)(u64)self;
        } else {
            u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v7 = At<u64>((void*)t10, 0x0);
            u64 m37;
            if (v7 == 0) {
                m37 = (u64)(u64)self;
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                u64 m31;
                if (v8 != v6) {
                    m31 = (u64)(u64)self;
                } else {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t11 = (u32)(v9 & 0x6u);
                    u64 m25;
                    if (t11 != 0x2u) {
                        m25 = (u64)(u64)self;
                    } else {
                        u64 v10 = At<u64>((void*)v7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r0 = ((u64 (*)(u64))v11)(v7);
                        u64 m19;
                        if ((u32)r0 != 0x9E4D5A1Bu) {
                            m19 = r0;
                        } else {
                            At<void*>(frame, 0x0) = self;
                            At<void*>(frame, 0x8) = G_7101211E40;
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = 0x0;
                            u64 r1 = Fn_71007BD0FC(v7, (frame + 0x0));
                            m19 = r1;
                        }
                        m25 = m19;
                    }
                    m31 = m25;
                }
                m37 = m31;
            }
            m43 = m37;
        }
        m118 = m43;
    } else {
        u64 m111;
        if ((u32)a2 != 0) {
            m111 = (u64)(u64)self;
        } else {
            u64 v12 = self->mUnk20;
            u64 v13 = At<u64>((void*)v12, 0xF0);
            u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
            u64 m56;
            if ((u32)v14 == 0) {
                u64 t12 = (u64)(v13 + (v14 << 2));
                u64 m45;
                if (v13 == t12) {
                    m45 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v15 = At<u64>((void*)v12, 0xB0);
                    u64 t13 = (u64)(v13 - v13);
                    u64 t14 = (u64)(v15 + t13);
                    m45 = t14;
                }
                m56 = m45;
            } else {
                u64 t15 = (u64)(v14 << 2);
                u64 m49;
                u64 l2 = v13;
                u64 l3 = t15;
                for (;;) {
                    u32 v16 = At<u32>((void*)l2, 0x0);
                    if (v16 == 0x9E4D5A1Bu) {
                        u64 t16 = (u64)&((f32*)(v13))[v14];
                        if ((u8*)l2 == (u8*)t16) {
                            m49 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v17 = At<u64>((void*)v12, 0xB0);
                            u64 t17 = (u64)(l2 - v13);
                            u64 t18 = (u64)(v17 + t17);
                            m49 = t18;
                            break;
                        }
                    } else {
                        u64 t19 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t19;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m49 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m56 = m49;
            }
            u32 v18 = At<u32>((void*)m56, 0x0);
            u64 m104;
            if ((u32)(v18 + 0x1u) == 0) {
                m104 = (u64)(u64)self;
            } else {
                u64 t20 = (u64)((u64)v18 & 0x1FFFFull);
                u64 t21 = (u64)((Stride<16>*)(u64)a1 + t20);
                u64 t22 = (u64)((u8*)t21) + 0x570160ull;
                u64 v19 = At<u64>((void*)t22, 0x0);
                u64 m97;
                if (v19 == 0) {
                    m97 = (u64)(u64)self;
                } else {
                    u32 v20 = At<u32>((void*)v19, 0x18);
                    u64 m90;
                    if (v20 != v18) {
                        m90 = (u64)(u64)self;
                    } else {
                        u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                        u32 t23 = (u32)(v21 & 0x6u);
                        u64 m83;
                        if (t23 != 0x2u) {
                            m83 = (u64)(u64)self;
                        } else {
                            u64 v22 = At<u64>((void*)v19, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x10);
                            u64 r2 = ((u64 (*)(u64))v23)(v19);
                            u64 m76;
                            if ((u32)r2 != 0x9E4D5A1Bu) {
                                m76 = r2;
                            } else {
                                At<void*>(frame, 0x0) = self;
                                At<void*>(frame, 0x8) = G_7101211E40;
                                u32 v24 = (u32)At<u8>((void*)v19, 0xA4);
                                At<u64>(frame, 0x10) = 0x0;
                                At<u64>(frame, 0x18) = 0x0;
                                if (v24 != 0) {
                                    Fn_7100611670((u8*)v19 + 0x1B0, 0x1);
                                    u64 v25 = At<u64>((void*)v19, 0x1B8);
                                    At<u64>((void*)v19, 0x1C0) = v25;
                                } else {
                                    u32 v26 = At<u32>((void*)v19, 0xA0);
                                    if (v26 == 0x8u) {
                                        Fn_71006116A4((u8*)v19 + 0xA0, 0x10);
                                    }
                                }
                                u64 r5 = Fn_71006114DC((u8*)v19 + 0xA0, (frame + 0x0));
                                m76 = r5;
                            }
                            m83 = m76;
                        }
                        m90 = m83;
                    }
                    m97 = m90;
                }
                m104 = m97;
            }
            m111 = m104;
        }
        m118 = m111;
    }
    return m118;
}
