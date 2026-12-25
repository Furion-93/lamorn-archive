// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710026DE94(void*, u64) __asm__("Fn_710026DE94");
void Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");

struct Obj26FEA0 {
    u8 mPad0[0xC0];
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
};

u32 Get26FEA0(Obj26FEA0* self, u8* a1);

// 0x710026FEA0
u32 Get26FEA0(Obj26FEA0* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnkC8;
    Fn_710026DE94(a1, v0);
    u32 v1 = self->mUnkC8;
    bool m48;
    if ((s32)v1 < (s32)0x1u) {
        m48 = 0x0;
    } else {
        bool m45;
        u64 l0 = 0x0;
        u64 l1 = (u64)v1;
        bool l2 = 0x0;
        for (;;) {
            u64 v2 = self->mUnkD0;
            u64 t0 = (u64)(v2 + l0 * 0x538ull);
            u64 v3 = self->mUnkC0;
            u32 v4 = (u32)At<u8>((void*)t0, 0x18);
            u64 m41;
            bool m42;
            if (v4 == 0xFFu) {
                u32 v5 = At<u32>((void*)v3, 0x10);
                u64 m13;
                bool m14;
                if (v5 == 0) {
                    m13 = l1;
                    m14 = l2;
                } else {
                    u64 v6 = At<u64>((void*)v3, 0x18);
                    u64 t1 = (u64)((u8*)v6) + (0x0ull << 3);
                    u64 v7 = At<u64>((void*)t1, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x1588);
                    u64 m10;
                    bool m11;
                    if (v8 == 0) {
                        m10 = l1;
                        m11 = l2;
                    } else {
                        u64 v9 = At<u64>(a1, 0x8);
                        u64 v10 = (u64)(s32)At<u32>(a1, 0x0);
                        u64 m7;
                        bool m8;
                        if ((u32)v10 == 0) {
                            u64 t2 = (u64)(v9 + (v10 << 2));
                            u64 m1;
                            bool m2;
                            if (v9 != t2) {
                                m1 = l1;
                                m2 = l2;
                            } else {
                                Fn_71003821FC(a1, (u8*)v8 + 0x18);
                                u32 v11 = self->mUnkC8;
                                m1 = (u64)v11;
                                m2 = 0x1;
                            }
                            m7 = m1;
                            m8 = m2;
                        } else {
                            u32 v12 = At<u32>((void*)v8, 0x18);
                            u64 t3 = (u64)(v10 << 2);
                            u64 m4;
                            bool m5;
                            u64 l3 = v9;
                            u64 l4 = t3;
                            for (;;) {
                                u32 v13 = At<u32>((void*)l3, 0x0);
                                if (v13 == v12) {
                                    u64 t4 = (u64)(v9 + (v10 << 2));
                                    if (l3 != t4) {
                                        m4 = l1;
                                        m5 = l2;
                                        break;
                                    } else {
                                        Fn_71003821FC(a1, (u8*)v8 + 0x18);
                                        u32 v14 = self->mUnkC8;
                                        m4 = (u64)v14;
                                        m5 = 0x1;
                                        break;
                                    }
                                } else {
                                    u64 t5 = (u64)(l4 - 0x4ull);
                                    if (l4 != 0x4ull) {
                                        u64 nl3 = (u64)((u64)l3 + 0x4);
                                        u64 nl4 = t5;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        Fn_71003821FC(a1, (u8*)v8 + 0x18);
                                        u32 v15 = self->mUnkC8;
                                        m4 = (u64)v15;
                                        m5 = 0x1;
                                        break;
                                    }
                                }
                            }
                            m7 = m4;
                            m8 = m5;
                        }
                        m10 = m7;
                        m11 = m8;
                    }
                    m13 = m10;
                    m14 = m11;
                }
                m41 = m13;
                m42 = m14;
            } else {
                u64 v16 = At<u64>((void*)v3, 0x18);
                u64 v17 = (u64)(s32)At<u32>((void*)v3, 0x10);
                u64 m21;
                if ((s32)(u32)v17 < (s32)0x1u) {
                    m21 = v16;
                } else {
                    u64 t6 = (u64)(v17 & 0x1FFFFFFFFFFFFFFFull);
                    u64 m15;
                    u64 l5 = v16;
                    u64 l6 = t6;
                    for (;;) {
                        u64 t7 = (u64)(l6 >> 1);
                        u64 t8 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                        u64 t9 = (u64)(l6 + t8);
                        u64 t10 = (u64)(l5 + (t7 << 3));
                        u64 v18 = At<u64>((void*)t10, 0x0);
                        u64 t11 = (u64)((u8*)v18) + 0x1598ull;
                        u32 v19 = (u32)At<u8>((void*)t11, 0x0);
                        u64 t12 = (u64)((v19 < v4) ? t9 : t7);
                        u64 t13 = (u64)((v19 < v4) ? (u64)((u64)t10 + 0x8) : l5);
                        if ((s64)t12 > (s64)0x0ull) {
                            u64 nl5 = t13;
                            u64 nl6 = t12;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m15 = t13;
                            break;
                        }
                    }
                    m21 = m15;
                }
                u64 t14 = (u64)(v16 + (v17 << 3));
                u64 m38;
                bool m39;
                if ((u8*)m21 == (u8*)t14) {
                    m38 = l1;
                    m39 = l2;
                } else {
                    u64 v20 = At<u64>((void*)m21, 0x0);
                    u64 t15 = (u64)((u8*)v20) + 0x1598ull;
                    u32 v21 = (u32)At<u8>((void*)t15, 0x0);
                    u64 m35;
                    bool m36;
                    if (v21 <= v4) {
                        u64 t16 = (u64)(m21 - v16);  // cold
                        u64 t17 = (u64)((s64)t16 >> 3);  // cold
                        u64 t18 = (u64)((u8*)v16) + (t17 << 3);  // cold
                        u64 v22 = At<u64>((void*)t18, 0x0);  // cold
                        u64 v23 = At<u64>((void*)v22, 0x1588);  // cold
                        u64 m32;  // cold
                        bool m33;  // cold
                        if (v23 == 0) {  // cold
                            m32 = l1;  // cold
                            m33 = l2;  // cold
                        } else {
                            u64 v24 = At<u64>(a1, 0x8);  // cold
                            u64 v25 = (u64)(s32)At<u32>(a1, 0x0);  // cold
                            u64 m29;  // cold
                            bool m30;  // cold
                            if ((u32)v25 == 0) {  // cold
                                u64 t19 = (u64)(v24 + (v25 << 2));  // cold
                                u64 m23;  // cold
                                bool m24;  // cold
                                if (v24 != t19) {  // cold
                                    m23 = l1;  // cold
                                    m24 = l2;  // cold
                                } else {
                                    Fn_71003821FC(a1, (u8*)v23 + 0x18);  // cold
                                    u32 v26 = self->mUnkC8;  // cold
                                    m23 = (u64)v26;  // cold
                                    m24 = 0x1;  // cold
                                }
                                m29 = m23;  // cold
                                m30 = m24;  // cold
                            } else {
                                u32 v27 = At<u32>((void*)v23, 0x18);  // cold
                                u64 t20 = (u64)(v25 << 2);  // cold
                                u64 m26;  // cold
                                bool m27;  // cold
                                u64 l7 = v24;  // cold
                                u64 l8 = t20;  // cold
                                for (;;) {  // cold
                                    u32 v28 = At<u32>((void*)l7, 0x0);  // cold
                                    if (v28 == v27) {  // cold
                                        u64 t21 = (u64)(v24 + (v25 << 2));  // cold
                                        if (l7 != t21) {  // cold
                                            m26 = l1;  // cold
                                            m27 = l2;  // cold
                                            break;
                                        } else {
                                            Fn_71003821FC(a1, (u8*)v23 + 0x18);  // cold
                                            u32 v29 = self->mUnkC8;  // cold
                                            m26 = (u64)v29;  // cold
                                            m27 = 0x1;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t22 = (u64)(l8 - 0x4ull);  // cold
                                        if (l8 != 0x4ull) {  // cold
                                            u64 nl7 = (u64)((u64)l7 + 0x4);  // cold
                                            u64 nl8 = t22;  // cold
                                            l7 = nl7;  // cold
                                            l8 = nl8;  // cold
                                            continue;
                                        } else {
                                            Fn_71003821FC(a1, (u8*)v23 + 0x18);  // cold
                                            u32 v30 = self->mUnkC8;  // cold
                                            m26 = (u64)v30;  // cold
                                            m27 = 0x1;  // cold
                                            break;
                                        }
                                    }
                                }
                                m29 = m26;  // cold
                                m30 = m27;  // cold
                            }
                            m32 = m29;  // cold
                            m33 = m30;  // cold
                        }
                        m35 = m32;  // cold
                        m36 = m33;  // cold
                    } else {
                        m35 = l1;
                        m36 = l2;
                    }
                    m38 = m35;
                    m39 = m36;
                }
                m41 = m38;
                m42 = m39;
            }
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)(u64)(s32)(u32)m41) {
                u64 nl0 = (u64)((u64)l0 + 0x1);
                u64 nl1 = m41;
                bool nl2 = m42;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m45 = m42;
                break;
            }
        }
        m48 = m45;
    }
    u32 t23 = m48;
    return t23;
}
