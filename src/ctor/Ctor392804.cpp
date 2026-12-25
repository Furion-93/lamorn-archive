// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348");
Pair2 Fn_AllocTagged(u64, u64, u64, u64, u64, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_ReserveTaggedHeapPodElems393C10(void*, u64) __asm__("_Z31ReserveTaggedHeapPodElems393C10P12PodElemArrayILm36EEm");
Pair2 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj392804 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init392804(Obj392804* self, u8* a1);

// 0x7100392804
u64 Init392804(Obj392804* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    u32 v1 = self->mUnk04;
    u32 m49;
    u64 m42;
    if (v1 >= v0) {
        m49 = v0;
        m42 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)(s32)v0;
        u64 t1 = (u64)(t0 + (t0 << 3));
        u64 t2 = (u64)(t1 << 2);
        Pair2 p0 = Fn_AllocTagged(t2, 0x2, 0x1, 0x8, (u64)(u64)G_71013B3A56, (u64)(u64)G_710139F555);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v2 = self->mUnk08;
        u64 v3 = (u64)(s32)self->mUnk00;
        u64 m13;
        u64 m11;
        if ((u32)v3 != 0) {
            u64 t3 = (u64)(v3 + (v3 << 3));  // cold
            u64 t4 = (u64)(t3 << 2);  // cold
            u64 m4;  // cold
            u64 l0 = v2;  // cold
            u64 l1 = r0;  // cold
            u64 l2 = t4;  // cold
            for (;;) {  // cold
                Pair2 p1 = Fn_memcpy(l1, l0, 0x24);  // cold
                u64 r1 = p1.x;  // cold
                u64 y1 = p1.y;  // cold
                u64 t5 = (u64)(l2 - 0x24ull);  // cold
                if (l2 != 0x24ull) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x24);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x24);  // cold
                    u64 nl2 = t5;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    m4 = r1;  // warm 1
                    break;
                }
            }
            u64 v4 = self->mUnk08;  // warm 1
            m13 = v4;  // warm 1
            m11 = m4;  // warm 1
        } else {
            m13 = v2;
            m11 = r0;
        }
        u64 m30;
        if (m13 != 0) {
            u64 v5 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v6 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t6 = (u64)(m13 - v6);  // warm 1
            u64 t7 = (u64)(t6 >> 17);  // warm 1
            u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t9 = (u64)((u8*)v5) + t8;  // warm 1
            u64 v7 = At<u64>((void*)t9, 0x0);  // warm 1
            u64 v8 = At<u64>(G_710182C348, 0x20);  // warm 1
            u64 t10 = (u64)((v7 == 0x0ull) ? v8 : v7);  // warm 1
            u64 m22;  // warm 1
            if (t10 == 0) {  // warm 1
                m22 = t10;  // warm 1
            } else {
                u64 v9 = At<u64>((void*)t10, 0x0);  // warm 1
                u64 v10 = At<u64>((void*)v9, 0x30);  // warm 1
                Pair2 p2 = ((Pair2 (*)(u64, u64))v10)(t10, m13);  // warm 1
                u64 r2 = p2.x;  // warm 1
                u64 y2 = p2.y;  // warm 1
                m22 = r2;  // warm 1
            }
            m30 = m22;  // warm 1
        } else {
            m30 = m11;
        }
        self->mUnk08 = r0;
        self->mUnk04 = v0;
        u32 v11 = At<u32>(a1, 0x0);
        m49 = v11;
        m42 = m30;
    }
    u64 m210;
    if (m49 == 0) {
        m210 = m42;
    } else {
        u64 v12 = At<u64>(a1, 0x8);
        u64 t11 = (u64)(v12 + (u64)(s64)(s32)m49 * (u64)(s64)(s32)0x24u);
        u64 m189;
        u64 l3 = m42;
        u64 l7 = v12;
        u64 l8 = (u64)(u64)G_710182C348;
        u64 l9 = (u64)(u64)G_710182C000;
        u64 l10 = (u64)(u64)G_710139F555;
        u64 l11 = (u64)(u64)G_71013B3A56;
        for (;;) {  // warm
            u32 v13 = self->mUnk00;  // cold
            u64 m172;  // cold
            u64 m178;  // cold
            u64 m179;  // cold
            u64 m181;  // cold
            if ((s32)v13 < (s32)0x1u) {  // cold
                goto tail0;  // cold
            }
            {
                u64 v14 = self->mUnk08;  // cold
                u64 v15 = At<u64>((void*)l7, 0x0);  // cold
                u8* l13 = (u8*)v14 + 0x8;  // cold
                u8* e14 = (u8*)((u64)(l13 + ((u64)v13) * 0x24));  // cold
                for (;;) {  // cold
                    u64 v16 = At<u64>(l13, -0x8);  // cold
                    if (v16 == v15) {  // cold
                        u64 v17 = At<u64>(l13, 0x0);  // cold
                        u64 v18 = At<u64>((void*)l7, 0x8);  // cold
                        if (v17 != v18) {  // cold
                            goto tail1;  // cold
                        } else {
                            break;  // cold
                        }
                    } else {
                        goto tail1;  // cold
                    }
                    tail1:;  // cold
                    {
                        if (l13 + 0x24 != e14) {  // cold
                            u8* nl13 = l13 + 0x24;  // cold
                            l13 = nl13;  // cold
                            continue;  // cold
                        } else {
                            goto tail0;  // cold
                        }
                    }
                }
                m172 = l3;  // cold
                m178 = l9;  // cold
                m179 = l10;  // cold
                m181 = l11;  // cold
                goto tail3;  // cold
            }
            tail0:;  // cold
            {
                u32 v19 = self->mUnk04;  // cold
                u64 t13 = (u64)(s32)v13;  // cold
                u64 t14 = (u64)(t13 + 0x1ull);  // cold
                u32 m154;  // cold
                u32 m145;  // cold
                u64 m149;  // cold
                u64 m150;  // cold
                u64 m152;  // cold
                if (t14 > (u64)(s32)v19) {  // cold
                    u32 t15 = (u32)(v19 << 1);  // cold
                    u64 t16 = (u64)(s32)v19;  // cold
                    u32 t17 = (u32)((t15 > 0x1u) ? t15 : 0x0u + 1);  // cold
                    u64 t18 = (u64)(s32)t17;  // cold
                    u64 l16 = t18;  // cold
                    for (;;) {  // cold
                        u64 t19 = (u64)(l16 << 1);  // cold
                        if (l16 < t14) {  // cold
                            l16 = t19;  // cold
                            continue;  // cold
                        } else {
                            break;  // cold
                        }
                    }
                    u32 m137;  // cold
                    u32 m129;  // cold
                    u64 m133;  // cold
                    u64 m134;  // cold
                    u64 m136;  // cold
                    if (l16 <= t16) {  // cold
                        m137 = v13;  // cold
                        m129 = v19;  // cold
                        m133 = l9;  // cold
                        m134 = l10;  // cold
                        m136 = l11;  // cold
                    } else {
                        u64 t20 = (u64)(l16 + (l16 << 3));  // cold
                        u64 t21 = (u64)(t20 << 2);  // cold
                        u32 m75;  // cold
                        u64 m76;  // cold
                        u64 m74;  // cold
                        if (t21 == 0) {  // cold
                            m75 = v13;  // cold
                            m76 = t13;  // cold
                            m74 = 0x0;  // cold
                        } else {
                            u64 r3 = ((u64 (*)(u64, u64, u64, u64, u64, u64))Fn_AllocTagged)(t21, 0x2, 0x1, 0x8, l11, l10);  // cold
                            u32 v20 = self->mUnk00;  // cold
                            u64 t22 = (u64)(s32)v20;  // cold
                            m75 = v20;  // cold
                            m76 = t22;  // cold
                            m74 = r3;  // cold
                        }
                        u64 v21 = self->mUnk08;  // cold
                        u64 m95;  // cold
                        u64 m94;  // cold
                        u64 m96;  // cold
                        if (m75 != 0) {  // cold
                            u64 t23 = (u64)(m76 + (m76 << 3));  // cold
                            u64 t24 = (u64)(t23 << 2);  // cold
                            u64 l18 = t24;  // cold
                            u64 l19 = v21;  // cold
                            u64 l20 = m74;  // cold
                            for (;;) {  // cold
                                ((u64 (*)(u64, u64, u64))Fn_memcpy)(l20, l19, 0x24);  // cold
                                u64 t25 = (u64)(l18 - 0x24ull);  // cold
                                if (l18 != 0x24ull) {  // cold
                                    u64 nl18 = t25;  // cold
                                    u64 nl19 = (u64)((u64)l19 + 0x24);  // cold
                                    u64 nl20 = (u64)((u64)l20 + 0x24);  // cold
                                    l18 = nl18;  // cold
                                    l19 = nl19;  // cold
                                    l20 = nl20;  // cold
                                    continue;  // cold
                                } else {
                                    break;  // cold
                                }
                            }
                            u64 v22 = self->mUnk08;  // cold
                            m95 = v22;  // cold
                            m94 = (u64)(u64)G_710182C000;  // cold
                            m96 = (u64)(u64)G_71013B3A56;  // cold
                        } else {
                            m95 = v21;  // cold
                            m94 = l9;  // cold
                            m96 = l11;  // cold
                        }
                        if (m95 != 0) {  // cold
                            u64 v23 = At<u64>((void*)l8, 0x0);  // cold
                            u64 t26 = (u64)(m95 - v23);  // cold
                            u64 v24 = At<u64>((void*)l8, 0x10);  // cold
                            u64 t27 = (u64)(t26 >> 17);  // cold
                            u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);  // cold
                            u64 t29 = (u64)((u8*)v24) + t28;  // cold
                            u64 v25 = At<u64>((void*)t29, 0x0);  // cold
                            u64 v26 = At<u64>((void*)m94, 0x368);  // cold
                            u64 t30 = (u64)((v25 == 0x0ull) ? v26 : v25);  // cold
                            if (!(t30 == 0)) {  // cold
                                u64 v27 = At<u64>((void*)t30, 0x0);  // cold
                                u64 v28 = At<u64>((void*)v27, 0x30);  // cold
                                ((void (*)(u64, u64))v28)(t30, m95);  // cold
                            }
                        }
                        u32 v29 = self->mUnk00;  // cold
                        self->mUnk08 = m74;  // cold
                        self->mUnk04 = (u32)l16;  // cold
                        m137 = v29;  // cold
                        m129 = (u32)l16;  // cold
                        m133 = m94;  // cold
                        m134 = (u64)(u64)G_710139F555;  // cold
                        m136 = m96;  // cold
                    }
                    m154 = m137;  // cold
                    m145 = m129;  // cold
                    m149 = m133;  // cold
                    m150 = m134;  // cold
                    m152 = m136;  // cold
                } else {
                    m154 = v13;  // cold
                    m145 = v19;  // cold
                    m149 = l9;  // cold
                    m150 = l10;  // cold
                    m152 = l11;  // cold
                }
                u32 m166;  // cold
                if ((s32)m154 >= (s32)m145) {  // cold
                    u32 t31 = (u32)(m145 << 1);  // cold
                    u32 t32 = (u32)((m145 == 0x0u) ? 0x4u : t31);  // cold
                    u64 t33 = (u64)(s32)t32;  // cold
                    Fn_ReserveTaggedHeapPodElems393C10(self, t33);  // cold
                    u32 v30 = self->mUnk00;  // cold
                    m166 = v30;  // cold
                } else {
                    m166 = m154;  // cold
                }
                u64 v31 = self->mUnk08;  // cold
                u32 t34 = (u32)(m166 + 0x1u);  // cold
                self->mUnk00 = t34;  // cold
                u64 t35 = (u64)(v31 + (u64)(s64)(s32)m166 * (u64)(s64)(s32)0x24u);  // cold
                Pair2 p7 = Fn_memcpy(t35, l7, 0x24);  // cold
                u64 r7 = p7.x;  // cold
                u64 y7 = p7.y;  // cold
                m172 = r7;  // cold
                m178 = m149;  // cold
                m179 = m150;  // cold
                m181 = m152;  // cold
            }
            tail3:;  // cold
            if ((u64)((u64)l7 + 0x24) != t11) {  // cold
                u64 nl3 = m172;  // cold
                u64 nl7 = (u64)((u64)l7 + 0x24);  // cold
                u64 nl9 = m178;  // cold
                u64 nl10 = m179;  // cold
                u64 nl11 = m181;  // cold
                l3 = nl3;  // cold
                l7 = nl7;  // cold
                l9 = nl9;  // cold
                l10 = nl10;  // cold
                l11 = nl11;  // cold
                continue;  // cold
            } else {
                m189 = m172;  // cold
                break;  // cold
            }
        }
        m210 = m189;
    }
    return m210;
}
