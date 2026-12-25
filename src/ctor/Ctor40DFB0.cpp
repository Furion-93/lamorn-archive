// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F8B98[] __asm__("g_71017F8B98");
Pair2 Fn_710055809C(u64, u64, u64) __asm__("Fn_710055809C");
void Fn__ZdlPv(u64, u64, u64) __asm__("_ZdlPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj40DFB0 {
    u8 mPad0[0xF8];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x8];
    u64 mUnk108;  // 0x108
};

struct Ret40DFB0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret40DFB0 Fn_710040DFB0(Obj40DFB0* self, u8* a1) __asm__("Fn_710040DFB0");

// 0x710040DFB0
Ret40DFB0 Fn_710040DFB0(Obj40DFB0* self, u8* a1) {
    Ret40DFB0 ret;
    u64 v0 = self->mUnk108;
    u64 m52;
    if (v0 != 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<u64>((void*)r0, 0x10) = 0x0;
        At<void*>((void*)r0, 0x0) = G_71017F8B98;
        At<u64>((void*)r0, 0x8) = 0x0;
        At<u64>((void*)r0, 0x18) = 0x0;
        At<u64>((void*)r0, 0x30) = 0x0;
        At<u64>((void*)r0, 0x20) = 0x0;
        At<u64>((void*)r0, 0x28) = 0x0;
        u64 v1 = At<u64>(a1, 0x0);
        At<u64>((void*)r0, 0x18) = v1;
        u64 v2 = At<u64>(a1, 0x8);
        u64 v3 = At<u64>(a1, 0x10);
        At<u64>((void*)r0, 0x20) = v2;
        At<u64>((void*)r0, 0x28) = v3;
        u64 v4 = At<u64>(a1, 0x18);
        At<u64>((void*)r0, 0x30) = v4;
        if (v4 != 0) {
            At<void*>((void*)r0, 0x18) = (u8*)r0 + 0x18;  // cold
        }
        At<u64>((void*)r0, 0x38) = v0;
        u64 v5 = At<u64>((void*)v0, 0x8);
        At<u64>((void*)r0, 0x8) = v5;
        At<u64>((void*)r0, 0x10) = 0x0;
        if (v5 != 0) {
            At<u64>((void*)v5, 0x10) = r0;  // cold
        }
        u64 v6 = At<u64>((void*)v0, 0x10);
        At<void*>((void*)v0, 0x10) = (u8*)v6 + 0x1;
        u64 v7 = At<u64>((void*)v0, 0x0);
        if (!(v7 != 0)) {
            At<u64>((void*)v0, 0x0) = r0;
        }
        u64 v8 = At<u64>((void*)v0, 0x8);
        if (!(v8 != v5)) {
            At<u64>((void*)v0, 0x8) = r0;
        }
        m52 = r0;
    } else {
        u64 v9 = self->mUnkF8;
        u64 m47;
        if (v9 == 0) {
            m47 = 0x0;  // cold
        } else {
            u64 v10 = At<u64>((void*)v9, 0x8);
            u64 v11 = At<u64>((void*)v10, 0xA0);
            u64 m42;
            if (v11 == 0) {
                m42 = 0x0;  // cold
            } else {
                u32 v12 = (u32)At<u16>((void*)v11, 0xC);
                u64 m37;
                if (((v12 >> 2) & 1) == 0) {
                    m37 = 0x0;  // cold
                } else {
                    Pair2 p1 = ((Pair2 (*)(u64, void*, u32))Fn__ZnwmPKcPv)(0x18, G_71013B3A56, 0x0);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    At<u64>((void*)r1, 0x0) = 0x0;
                    At<u64>((void*)r1, 0x8) = 0x0;
                    At<u64>((void*)r1, 0x10) = 0x0;
                    u64 v13 = self->mUnk108;
                    u64 m36;
                    if (v13 != r1) {
                        self->mUnk108 = r1;  // cold
                        u64 m33;  // cold
                        if (v13 == 0) {  // cold
                            m33 = r1;  // cold
                        } else {
                            u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                            u64 m29;  // cold
                            if (v14 != 0) {  // cold
                                u64 l0 = v14;  // cold
                                for (;;) {  // cold
                                    At<u64>((void*)l0, 0x38) = 0x0;  // cold
                                    u64 v15 = At<u64>((void*)l0, 0x10);  // cold
                                    if (v15 != 0) {  // cold
                                        l0 = v15;  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v16 = At<u64>((void*)v13, 0x0);  // cold
                                u64 m26;  // cold
                                if (v16 == 0) {  // cold
                                    m26 = y1;  // cold
                                } else {
                                    u64 m5;  // cold
                                    u64 m6;  // cold
                                    u64 l1 = v16;  // cold
                                    for (;;) {  // cold
                                        Pair2 p2 = Fn_710055809C(v13, l1, 0x0);  // cold
                                        u64 r2 = p2.x;  // cold
                                        u64 y2 = p2.y;  // cold
                                        if (r2 != 0) {  // cold
                                            l1 = r2;  // cold
                                            continue;
                                        } else {
                                            m5 = r2;  // cold
                                            m6 = y2;  // cold
                                            break;
                                        }
                                    }
                                    u64 v17 = At<u64>((void*)v13, 0x0);  // cold
                                    u64 m22;  // cold
                                    if (v17 == 0) {  // cold
                                        m22 = m6;  // cold
                                    } else {
                                        u64 m14;  // cold
                                        u64 l2 = m5;  // cold
                                        u64 l3 = v17;  // cold
                                        for (;;) {  // cold
                                            Pair2 p3 = Fn_710055809C(v13, l3, 0x0);  // cold
                                            u64 r3 = p3.x;  // cold
                                            u64 y3 = p3.y;  // cold
                                            if (r3 == 0) {  // cold
                                                m14 = y3;  // cold
                                                break;
                                            } else {
                                                u64 nl2 = r3;  // cold
                                                u64 nl3 = r3;  // cold
                                                l2 = nl2;  // cold
                                                l3 = nl3;  // cold
                                                continue;
                                            }
                                        }
                                        m22 = m14;  // cold
                                    }
                                    m26 = m22;  // cold
                                }
                                m29 = m26;  // cold
                            } else {
                                m29 = y1;  // cold
                            }
                            Fn__ZdlPv(v13, m29, 0x0);  // cold
                            u64 v18 = self->mUnk108;  // cold
                            m33 = v18;  // cold
                        }
                        m36 = m33;  // cold
                    } else {
                        m36 = r1;
                    }
                    u64 r5 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                    At<u64>((void*)r5, 0x10) = 0x0;
                    At<void*>((void*)r5, 0x0) = G_71017F8B98;
                    At<u64>((void*)r5, 0x8) = 0x0;
                    At<u64>((void*)r5, 0x18) = 0x0;
                    At<u64>((void*)r5, 0x30) = 0x0;
                    At<u64>((void*)r5, 0x20) = 0x0;
                    At<u64>((void*)r5, 0x28) = 0x0;
                    u64 v19 = At<u64>(a1, 0x0);
                    At<u64>((void*)r5, 0x18) = v19;
                    u64 v20 = At<u64>(a1, 0x8);
                    u64 v21 = At<u64>(a1, 0x10);
                    At<u64>((void*)r5, 0x20) = v20;
                    At<u64>((void*)r5, 0x28) = v21;
                    u64 v22 = At<u64>(a1, 0x18);
                    At<u64>((void*)r5, 0x30) = v22;
                    if (v22 != 0) {
                        At<void*>((void*)r5, 0x18) = (u8*)r5 + 0x18;  // cold
                    }
                    At<u64>((void*)r5, 0x38) = m36;
                    u64 v23 = At<u64>((void*)m36, 0x8);
                    At<u64>((void*)r5, 0x8) = v23;
                    At<u64>((void*)r5, 0x10) = 0x0;
                    if (v23 != 0) {
                        At<u64>((void*)v23, 0x10) = r5;  // warm 1
                    }
                    u64 v24 = At<u64>((void*)m36, 0x10);
                    At<void*>((void*)m36, 0x10) = (u8*)v24 + 0x1;
                    u64 v25 = At<u64>((void*)m36, 0x0);
                    if (!(v25 != 0)) {
                        At<u64>((void*)m36, 0x0) = r5;
                    }
                    u64 v26 = At<u64>((void*)m36, 0x8);
                    if (!(v26 != v23)) {
                        At<u64>((void*)m36, 0x8) = r5;
                    }
                    m37 = r5;
                }
                m42 = m37;
            }
            m47 = m42;
        }
        m52 = m47;
    }
    ret.mUnk00 = m52;
    return ret;
}
