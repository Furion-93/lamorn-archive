// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1243654 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x200];
    u8 mUnk228;  // 0x228
    u8 mPad229[0xB];
    u32 mUnk234;  // 0x234
    u8 mPad238[0x28];
    u64 mUnk260;  // 0x260
};

u64 Get1243654(Obj1243654* self, u64 a1, u8* a2);

// 0x7101243654
u64 Get1243654(Obj1243654* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnk228;
    u64 m224;
    if ((t0 == 0xD8u) ? v1 == 0x0u : 0) {
        u64 v2 = At<u64>(a2, 0x1A0);
        u64 m197;
        if (v2 == 0) {
            m197 = (u64)(u64)self;
        } else {
            u64 v3 = self->mUnk20;
            u64 v4 = At<u64>((void*)v3, 0xF0);
            u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
            u64 m3;
            u64 m10;
            if ((u32)v5 == 0) {
                m3 = v4;
                goto tail0;
            }
            {
                u64 t1 = (u64)(v5 << 2);
                u64 l0 = v4;
                u64 l1 = t1;
                for (;;) {
                    u32 v6 = At<u32>((void*)l0, 0x0);
                    if (v6 == 0x9007569Fu) {
                        m3 = l0;
                        goto tail0;
                    } else {
                        u64 t2 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t2;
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
                u64 t3 = (u64)&((f32*)(v4))[v5];
                u64 m6;
                if (m3 == t3) {
                    m6 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v7 = At<u64>((void*)v3, 0xB0);
                    u64 t4 = (u64)(m3 - v4);
                    u64 t5 = (u64)(v7 + t4);
                    m6 = t5;
                }
                m10 = m6;
            }
            tail1:;
            u32 v8 = At<u32>((void*)m10, 0x0);
            u64 m24;
            u64 m172;
            if ((u32)(v8 + 0x1u) == 0) {
                m24 = (u64)(u64)self;
                goto tail2;
            }
            {
                u64 t6 = (u64)((u64)v8 & 0x1FFFFull);
                u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
                u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                u64 v9 = At<u64>((void*)t8, 0x0);
                if (v9 == 0) {
                    m24 = (u64)(u64)self;
                    goto tail2;
                }
                u32 v10 = At<u32>((void*)v9, 0x18);
                if (v10 != v8) {
                    m24 = (u64)(u64)self;
                    goto tail2;
                }
                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t9 = (u32)(v11 & 0x6u);
                if (t9 != 0x2u) {
                    m24 = (u64)(u64)self;
                    goto tail2;
                }
                u64 v12 = At<u64>((void*)v9, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x10);
                u64 r0 = ((u64 (*)(u64))v13)(v9);
                if ((u32)r0 != 0x9007569Fu) {
                    m24 = r0;
                    goto tail2;
                }
                u64 v14 = At<u64>((void*)v9, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x10);
                u64 r1 = ((u64 (*)(u64))v15)(v9);
                if ((u32)r1 != 0x9007569Fu) {
                    m24 = r1;
                    goto tail2;
                }
                u64 t10 = (u64)((u8*)v9) + 0x266Cull;
                u32 v16 = (u32)At<u8>((void*)t10, 0x0);
                if (v16 == 0) {
                    m24 = r1;
                    goto tail2;
                }
                u32 v17 = At<u32>((void*)v9, 0xF50);
                u32 t11 = (u32)(v17 - 0x1u);
                if (!(t11 < 0x2u)) {
                    m24 = r1;
                    goto tail2;
                }
                At<u8>((void*)v2, 0xA4) = 0x0;
                At<u8>((void*)v2, 0x154) = 0x0;
                At<u8>((void*)v2, 0x144) = 0x0;
                m172 = r1;
                goto tail9;
            }
            tail2:;
            {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>((void*)v18, 0xF0);
                u64 v20 = (u64)(s32)At<u32>((void*)v18, 0xE8);
                u64 m43;
                u64 m50;
                if ((u32)v20 == 0) {
                    m43 = v19;
                    goto tail10;
                }
                {
                    u64 t12 = (u64)(v20 << 2);
                    u64 l2 = v19;
                    u64 l3 = t12;
                    for (;;) {
                        u32 v21 = At<u32>((void*)l2, 0x0);
                        if (v21 == 0x23766EB1u) {
                            m43 = l2;
                            goto tail10;
                        } else {
                            u64 t13 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = t13;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m50 = (u64)(u64)G_71013CE3C0;
                    goto tail11;
                }
                tail10:;
                {
                    u64 t14 = (u64)&((f32*)(v19))[v20];
                    u64 m46;
                    if ((u8*)m43 == (u8*)t14) {
                        m46 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v22 = At<u64>((void*)v18, 0xB0);
                        u64 t15 = (u64)(m43 - v19);
                        u64 t16 = (u64)(v22 + t15);
                        m46 = t16;
                    }
                    m50 = m46;
                }
                tail11:;
                u32 v23 = At<u32>((void*)m50, 0x0);
                u64 m146;
                if ((u32)(v23 + 0x1u) == 0) {
                    m146 = m24;
                } else {
                    u64 t17 = (u64)((u64)v23 & 0x1FFFFull);
                    u64 t18 = (u64)((Stride<16>*)(u64)a1 + t17);
                    u64 t19 = (u64)((u8*)t18) + 0x570160ull;
                    u64 v24 = At<u64>((void*)t19, 0x0);
                    u64 m123;
                    if (v24 == 0) {
                        m123 = m24;
                    } else {
                        u32 v25 = At<u32>((void*)v24, 0x18);
                        u64 m100;
                        if (v25 != v23) {
                            m100 = m24;
                        } else {
                            u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                            u32 t20 = (u32)(v26 & 0x6u);
                            u64 m77;
                            if (t20 != 0x2u) {
                                m77 = m24;
                            } else {
                                u64 v27 = At<u64>((void*)v24, 0x0);
                                u64 v28 = At<u64>((void*)v27, 0x10);
                                u64 r2 = ((u64 (*)(u64))v28)(v24);
                                u64 m65;
                                if ((u32)r2 != 0x23766EB1u) {
                                    m65 = r2;
                                } else {
                                    u64 v29 = At<u64>((void*)v24, 0x0);
                                    u64 v30 = At<u64>((void*)v29, 0x10);
                                    u64 r3 = ((u64 (*)(u64))v30)(v24);
                                    if (!((u32)r3 != 0x23766EB1u)) {
                                        u32 v31 = (u32)At<u8>((void*)v24, 0x3DD);
                                        if (v31 == 0) {
                                            At<u8>((void*)v2, 0xA4) = 0x0;
                                        } else {
                                            u64 v32 = self->mUnk260;
                                            u32 v33 = (u32)At<u8>((void*)v2, 0xA4);
                                            if (!(v33 != 0)) {
                                                At<u8>((void*)v2, 0xA4) = 0x1;
                                            }
                                            At<u64>((void*)v2, 0x9C) = v32;
                                        }
                                    }
                                    m65 = r3;
                                }
                                m77 = m65;
                            }
                            m100 = m77;
                        }
                        m123 = m100;
                    }
                    m146 = m123;
                }
                u32 v34 = self->mUnk234;
                At<u32>(frame, 0x8) = v34;
                u64 v35 = At<u64>(self, 0x22C);
                At<u32>((void*)v2, 0x150) = v34;
                At<u64>(frame, 0x0) = v35;
                At<u64>((void*)v2, 0x148) = v35;
                u32 v36 = (u32)At<u8>((void*)v2, 0x154);
                if (!(v36 != 0)) {
                    At<u8>((void*)v2, 0x154) = 0x1;
                }
                u64 v37 = At<u64>(frame, 0x0);
                At<u64>((void*)v2, 0x138) = v37;
                u32 v38 = (u32)At<u8>((void*)v2, 0x144);
                u32 v39 = At<u32>(frame, 0x8);
                At<u32>((void*)v2, 0x140) = v39;
                if (!(v38 != 0)) {
                    At<u8>((void*)v2, 0x144) = 0x1;
                }
                m172 = m146;
            }
            tail9:;
            m197 = m172;
        }
        m224 = m197;
    } else {
        m224 = (u64)(u64)self;
    }
    return m224;
}
