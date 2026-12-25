// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjB5F634 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_7100B5F634(ObjB5F634* self) __asm__("Fn_7100B5F634");

// 0x7100B5F634
Pair2 Fn_7100B5F634(ObjB5F634* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x1C) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x1C);
        m16 = v1;
        m8 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    if (t2 == 0) {
        At<u64>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x10) = 0x1;
    } else {
        At<u64>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x10) = 0x1;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x1C) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x1C);
                m24 = v8;
                m22 = r1;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x1C) = 0x0;
            u32 m45;
            u32 m46;
            u32 m56;
            u32 m55;
            u64 m42;
            u64 m52;
            u32 m36;
            u32 m35;
            u64 m32;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x1C);
                u32 v16 = self->mUnk38;
                if (!(v16 != 0)) {
                    m45 = v15;
                    m46 = v16;
                    m42 = r2;
                    goto tail0;
                }
                m36 = v16;
                m35 = v15;
                m32 = r2;
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                if (v13 == 0) {
                    m45 = v19;
                    m46 = v13;
                    m42 = m22;
                    goto tail0;
                }
                m36 = v13;
                m35 = v19;
                m32 = m22;
            }
            m56 = m36;
            m55 = m35;
            m52 = m32;
            goto tail1;
            tail0:;
            {
                u32 t6 = (u32)(u32)(((m45 >> 8) & 0x00FF00FF) | ((m45 & 0x00FF00FF) << 8));
                m56 = m46;
                m55 = t6;
                m52 = m42;
            }
            tail1:;
            u64 m96;
            u64 m99;
            u64 m110;
            u64 m106;
            u64 m121;
            if ((s32)m27 > (s32)0xE722A086u) {
                if (m27 == 0xE722A087u) {
                    goto tail5;
                } else {
                    if (m27 != 0xF33A8450u) {
                        goto tail2;
                    } else {
                        u32 v21 = (u32)self->mUnk29;
                        At<u32>(frame, 0x1C) = 0x0;
                        u64 m65;
                        u32 m66;
                        u64 m62;
                        if (v21 == 0) {
                            u64 r3 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x1);
                            u32 v22 = self->mUnk38;
                            m65 = (u64)(u64)(frame + 0x1C);
                            m66 = v22;
                            m62 = r3;
                        } else {
                            u64 v23 = self->mUnk20;
                            u64 v24 = At<u64>(self, 0x8);
                            u64 t7 = (u64)(v23 + v24);
                            m65 = t7;
                            m66 = m56;
                            m62 = m52;
                        }
                        u32 v25 = At<u32>((void*)m65, 0x0);
                        u32 m69;
                        if (m66 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(v25);
                            if (!(t8 == 0)) {
                                m69 = t8;
                                goto tail7;
                            }
                        } else {
                            if (v25 != 0) {
                                m69 = v25;
                                goto tail7;
                            }
                        }
                        goto tail8;
                        tail7:;
                        {
                            u64 v26 = At<u64>(frame, 0x10);
                            u64 t9 = (u64)((v26 > 0x4ull) ? v26 : 0x4ull);
                            u64 v27 = At<u64>(frame, 0x8);
                            u64 t10 = (u64)((u64)((u64)v27 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                            u64 t11 = (u64)(t10 + ((u64)(u32)m69 << 2));
                            At<u64>(frame, 0x8) = t11;
                            At<u64>(frame, 0x10) = t9;
                        }
                        tail8:;
                        u64 v28 = At<u64>(self, 0x8);
                        if (m55 == 0) {
                            m110 = v28;
                            m106 = m62;
                            goto tail4;
                        } else {
                            u64 v29 = self->mUnk10;
                            u64 l2 = (u64)m55;
                            u64 l3 = v28;
                            for (;;) {
                                u64 t12 = (u64)(v29 - l3);
                                u64 t13 = (u64)((l2 < t12) ? l2 : t12);
                                if (t13 == 0) {
                                    m96 = l2;
                                    m99 = l3;
                                    goto tail3;
                                } else {
                                    u64 t14 = (u64)(t13 + l3);
                                    u64 t15 = (u64)(l2 - t13);
                                    if ((u8*)l2 == (u8*)t13) {
                                        m110 = t14;
                                        m106 = m62;
                                        goto tail4;
                                    } else {
                                        u64 nl2 = t15;
                                        u64 nl3 = t14;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (m27 == 0xC07D9EB6u) {
                    u32 v30 = (u32)self->mUnk29;
                    At<u32>(frame, 0x1C) = 0x0;
                    u64 m81;
                    u32 m82;
                    u64 m78;
                    if (v30 == 0) {
                        u64 r4 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x1);
                        u32 v31 = self->mUnk38;
                        m81 = (u64)(u64)(frame + 0x1C);
                        m82 = v31;
                        m78 = r4;
                    } else {
                        u64 v32 = self->mUnk20;
                        u64 v33 = At<u64>(self, 0x8);
                        u64 t16 = (u64)(v32 + v33);
                        m81 = t16;
                        m82 = m56;
                        m78 = m52;
                    }
                    u32 v34 = At<u32>((void*)m81, 0x0);
                    u32 m85;
                    if (m82 == 0) {
                        u32 t17 = (u32)__builtin_bswap32(v34);
                        if (!(t17 == 0)) {
                            m85 = t17;
                            goto tail11;
                        }
                    } else {
                        if (v34 != 0) {
                            m85 = v34;
                            goto tail11;
                        }
                    }
                    goto tail12;
                    tail11:;
                    {
                        u64 v35 = At<u64>(frame, 0x10);
                        u64 t18 = (u64)((v35 > 0x4ull) ? v35 : 0x4ull);
                        u64 v36 = At<u64>(frame, 0x8);
                        u64 t19 = (u64)((u64)((u64)v36 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                        u64 t20 = (u64)(t19 + ((u64)(u32)m85 << 2));
                        At<u64>(frame, 0x8) = t20;
                        At<u64>(frame, 0x10) = t18;
                    }
                    tail12:;
                    u64 v37 = At<u64>(self, 0x8);
                    if (m55 == 0) {
                        m110 = v37;
                        m106 = m78;
                        goto tail4;
                    } else {
                        u64 v38 = self->mUnk10;
                        u64 l4 = (u64)m55;
                        u64 l5 = v37;
                        for (;;) {
                            u64 t21 = (u64)(v38 - l5);
                            u64 t22 = (u64)((l4 < t21) ? l4 : t21);
                            if (t22 == 0) {
                                m96 = l4;
                                m99 = l5;
                                goto tail3;
                            } else {
                                u64 t23 = (u64)(t22 + l5);
                                u64 t24 = (u64)(l4 - t22);
                                if ((u8*)l4 != (u8*)t22) {
                                    u64 nl4 = t24;
                                    u64 nl5 = t23;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m110 = t23;
                                    m106 = m78;
                                    goto tail4;
                                }
                            }
                        }
                    }
                } else {
                    if (m27 == 0xD4AA26B4u) {
                        goto tail5;
                    } else {
                        goto tail2;
                    }
                }
            }
            tail2:;
            {
                u64 v39 = At<u64>(self, 0x8);
                if (m55 == 0) {
                    m110 = v39;
                    m106 = m52;
                    goto tail4;
                } else {
                    u64 v40 = self->mUnk10;
                    u64 l6 = (u64)m55;
                    u64 l7 = v39;
                    for (;;) {
                        u64 t25 = (u64)(v40 - l7);
                        u64 t26 = (u64)((l6 < t25) ? l6 : t25);
                        if (t26 == 0) {
                            m96 = l6;
                            m99 = l7;
                            goto tail3;
                        } else {
                            u64 t27 = (u64)(t26 + l7);
                            u64 t28 = (u64)(l6 - t26);
                            if ((u8*)l6 == (u8*)t26) {
                                m110 = t27;
                                m106 = m52;
                                goto tail4;
                            } else {
                                u64 nl6 = t28;
                                u64 nl7 = t27;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            }
                        }
                    }
                }
            }
            tail3:;
            {
                u64 v41 = self->mUnk00;
                u64 v42 = At<u64>((void*)v41, 0x20);
                u64 r5 = ((u64 (*)(void*, u64))v42)(self, m96);
                if ((((u32)r5 >> 0) & 1) != 0) {
                    m110 = m99;
                    m106 = r5;
                    goto tail4;
                }
                m121 = r5;
                goto tail14;
            }
            tail4:;
            {
                u64 v43 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m110;
                u64 t29 = (u64)(v43 + (u64)m55);
                At<u64>(self, 0x30) = t29;
                m121 = m106;
                goto tail14;
            }
            tail5:;
            {
                Pair2 p6 = Fn_MeasureValueDescs(self);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                if (!(y6 == 0)) {
                    u64 v44 = At<u64>(frame, 0x10);
                    u64 t30 = (u64)(-r6);
                    u64 t31 = (u64)((v44 > r6) ? v44 : r6);
                    u64 v45 = At<u64>(frame, 0x8);
                    u64 t32 = (u64)(v45 + r6);
                    u64 t33 = (u64)(t32 - 0x1ull);
                    u64 t34 = (u64)(t33 & t30);
                    u64 t35 = (u64)(t34 + y6);
                    At<u64>(frame, 0x8) = t35;
                    At<u64>(frame, 0x10) = t31;
                }
                m121 = r6;
                goto tail14;
            }
            tail14:;
            u32 t36 = (u32)((u32)l1 + 0x1u);
            if (t36 != t2) {
                u64 nl0 = m121;
                u64 nl1 = (u64)t36;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v46 = At<u64>(frame, 0x8);
    u64 v47 = At<u64>(frame, 0x10);
    return Pair2{v47, v46};
}
