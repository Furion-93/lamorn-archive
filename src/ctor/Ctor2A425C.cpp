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
u64 Fn_71002546EC(void*, void*) __asm__("Fn_71002546EC");

struct Obj2A425C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x38];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x6F2];
    u8 mUnk782;  // 0x782
};

u64 Fn_71002A425C(Obj2A425C* self, u8* a1) __asm__("Fn_71002A425C");

// 0x71002A425C
u64 Fn_71002A425C(Obj2A425C* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xA7EB88F2u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    u64 m317;
    if ((u32)(v5 + 0x1u) == 0) {
        m317 = (u64)(u64)self;
    } else {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v6 = At<u64>((void*)t7, 0x0);
        u64 m287;
        if (v6 == 0) {
            m287 = (u64)(u64)self;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u64 m257;
            if (v7 != v5) {
                m257 = (u64)(u64)self;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t8 = (u32)(v8 & 0x6u);
                u64 m227;
                if (t8 != 0x2u) {
                    m227 = (u64)(u64)self;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r0 = ((u64 (*)(u64))v10)(v6);
                    u64 m203;
                    if ((u32)r0 != 0xA7EB88F2u) {
                        m203 = r0;
                    } else {
                        u32 v11 = (u32)self->mUnk782;
                        f32 m182;
                        u64 m183;
                        if (v11 == 0) {
                            m182 = 0.0f;
                            m183 = r0;
                        } else {
                            u64 v12 = self->mUnk20;
                            u64 v13 = At<u64>((void*)v12, 0xF0);
                            u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
                            u64 m19;
                            u64 m26;
                            if ((u32)v14 == 0) {
                                m19 = v13;
                                goto tail2;
                            }
                            {
                                u64 t9 = (u64)(v14 << 2);
                                u64 l2 = v13;
                                u64 l3 = t9;
                                for (;;) {
                                    u32 v15 = At<u32>((void*)l2, 0x0);
                                    if (v15 == 0x647EFCCAu) {
                                        m19 = l2;
                                        goto tail2;
                                    } else {
                                        u64 t10 = (u64)(l3 - 0x4ull);
                                        if (l3 != 0x4ull) {
                                            u64 nl2 = (u64)((u64)l2 + 0x4);
                                            u64 nl3 = t10;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m26 = (u64)(u64)G_71013CE3C0;
                                goto tail3;
                            }
                            tail2:;
                            {
                                u64 t11 = (u64)&((f32*)(v13))[v14];
                                u64 m22;
                                if ((u8*)m19 == (u8*)t11) {
                                    m22 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v16 = At<u64>((void*)v12, 0xB0);
                                    u64 t12 = (u64)(m19 - v13);
                                    u64 t13 = (u64)(v16 + t12);
                                    m22 = t13;
                                }
                                m26 = m22;
                            }
                            tail3:;
                            u32 v17 = At<u32>((void*)m26, 0x0);
                            f32 m163;
                            u64 m164;
                            if ((u32)(v17 + 0x1u) == 0) {
                                m163 = 0.0f;
                                m164 = r0;
                            } else {
                                u64 t14 = (u64)((u64)v17 & 0x1FFFFull);
                                u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
                                u64 v18 = At<u64>((void*)t16, 0x0);
                                f32 m145;
                                u64 m146;
                                if (v18 == 0) {
                                    m145 = 0.0f;
                                    m146 = r0;
                                } else {
                                    u32 v19 = At<u32>((void*)v18, 0x18);
                                    f32 m127;
                                    u64 m128;
                                    if (v19 != v17) {
                                        m127 = 0.0f;
                                        m128 = r0;
                                    } else {
                                        u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                        u32 t17 = (u32)(v20 & 0x6u);
                                        f32 m109;
                                        u64 m110;
                                        if (t17 != 0x2u) {
                                            m109 = 0.0f;
                                            m110 = r0;
                                        } else {
                                            u64 v21 = At<u64>((void*)v18, 0x0);
                                            u64 v22 = At<u64>((void*)v21, 0x10);
                                            u64 r1 = ((u64 (*)(u64))v22)(v18);
                                            f32 m91;
                                            u64 m92;
                                            if ((u32)r1 != 0x647EFCCAu) {
                                                m91 = 0.0f;
                                                m92 = r1;
                                            } else {
                                                u64 v23 = At<u64>((void*)v18, 0x0);
                                                u64 v24 = At<u64>((void*)v23, 0x10);
                                                u64 r2 = ((u64 (*)(u64))v24)(v18);
                                                f32 m73;
                                                u64 m74;
                                                if ((u32)r2 != 0x647EFCCAu) {
                                                    m73 = 0.0f;
                                                    m74 = r2;
                                                } else {
                                                    u32 v25 = (u32)At<u8>((void*)v18, 0x1A0);
                                                    u64 t18 = (u64)((v25 == 0x0u) ? (u64)((u64)v18 + 0x2A4) : (u64)((u64)v18 + 0x158));
                                                    u32 v26 = (u32)At<u8>((void*)t18, 0x48);
                                                    f32 m55;
                                                    u64 m56;
                                                    if (v26 == 0) {
                                                        u64 r3 = Fn_71002546EC(self, a1);
                                                        f32 v27 = At<f32>((void*)r3, 0x220);
                                                        m55 = v27;
                                                        m56 = r3;
                                                    } else {
                                                        u32 v28 = At<u32>((void*)t18, 0x20);
                                                        u64 v29 = self->mUnk78;
                                                        u64 v30 = (u64)(s32)self->mUnk70;
                                                        u64 t19 = (u64)(v29 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x14u);
                                                        u64 m38;
                                                        if ((s32)(u32)v30 < (s32)0x1u) {
                                                            m38 = v29;
                                                        } else {
                                                            u64 t20 = (u64)&((f32*)(v30))[v30];
                                                            u64 t21 = (u64)(t20 << 2);
                                                            u64 t22 = (u64)(((unsigned __int128)(u64)t21 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                            u64 t23 = (u64)(t22 >> 4);
                                                            u64 m32;
                                                            u64 l4 = v29;
                                                            u64 l5 = t23;
                                                            u64 l6 = 0x0;
                                                            for (;;) {
                                                                u64 t24 = (u64)(l5 >> 1);
                                                                u64 t25 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                                                                u64 t26 = (u64)(l5 + t25);
                                                                u64 t27 = (u64)(l4 + t24 * 0x14ull);
                                                                u32 v31 = At<u32>((void*)t27, 0x0);
                                                                u64 t28 = (u64)((v31 < v28) ? t26 : t24);
                                                                u64 t29 = (u64)((v31 < v28) ? (u64)((u64)t27 + 0x14) : l4);
                                                                if ((s64)t28 > (s64)0x0ull) {
                                                                    u64 nl4 = t29;
                                                                    u64 nl5 = t28;
                                                                    u64 nl6 = t24;
                                                                    l4 = nl4;
                                                                    l5 = nl5;
                                                                    l6 = nl6;
                                                                    continue;
                                                                } else {
                                                                    m32 = t29;
                                                                    break;
                                                                }
                                                            }
                                                            m38 = m32;
                                                        }
                                                        u64 m49;
                                                        if ((u8*)t19 == (u8*)m38) {
                                                            goto tail4;
                                                        }
                                                        {
                                                            u32 v32 = At<u32>((void*)m38, 0x0);
                                                            if (!(v28 >= v32)) {
                                                                goto tail4;
                                                            }
                                                            u64 v33 = self->mUnk88;
                                                            if (v33 == 0) {
                                                                goto tail4;
                                                            }
                                                            u64 t30 = (u64)(m38 - v29);
                                                            u64 t31 = (u64)((s64)t30 >> 2);
                                                            u64 t32 = (u64)(v33 + t31 * 0x66666666666666D8ull);
                                                            m49 = t32;
                                                            goto tail6;
                                                        }
                                                        tail4:;
                                                        {
                                                            u64 v34 = self->mUnk30;
                                                            m49 = (u64)((u64)v34 + 0x48);
                                                        }
                                                        tail6:;
                                                        f32 v35 = At<f32>((void*)m49, 0x220);
                                                        m55 = v35;
                                                        m56 = r2;
                                                    }
                                                    m73 = m55;
                                                    m74 = m56;
                                                }
                                                m91 = m73;
                                                m92 = m74;
                                            }
                                            m109 = m91;
                                            m110 = m92;
                                        }
                                        m127 = m109;
                                        m128 = m110;
                                    }
                                    m145 = m127;
                                    m146 = m128;
                                }
                                m163 = m145;
                                m164 = m146;
                            }
                            m182 = m163;
                            m183 = m164;
                        }
                        At<f32>((void*)v6, 0x9C) = m182;
                        m203 = m183;
                    }
                    m227 = m203;
                }
                m257 = m227;
            }
            m287 = m257;
        }
        m317 = m287;
    }
    return m317;
}
