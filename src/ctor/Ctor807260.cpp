// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_71008073C4(void*, void*) __asm__("Fn_71008073C4");

struct Obj807260 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

struct Ret807260 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret807260 Fn_7100807260(Obj807260* self, u8* a1) __asm__("Fn_7100807260");

// 0x7100807260
Ret807260 Fn_7100807260(Obj807260* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    Ret807260 ret;
    u32 v0 = self->mUnk00;
    u64 v1 = self->mUnk18;
    u64 v2 = At<u64>(a1, 0x8);
    u64 t0 = (u64)((v0 == 0x0u) ? 0x0ull : v1);
    u64 m70;
    u64 m73;
    bool m68;
    if ((u8*)t0 != (u8*)v2) {
        At<void*>(frame, 0x10) = self;
        At<u64>(frame, 0x18) = t0;
        bool r0 = Fn_71008073C4(a1, (frame + 0x10));
        u64 m23;
        u64 m26;
        bool m21;
        if (r0) {
            m23 = (u64)(u64)self;
            m26 = 0x0;
            m21 = r0;
        } else {
            At<void*>(frame, 0x0) = self;
            At<u64>(frame, 0x8) = 0x0;
            bool r1 = Fn_71008073C4(a1, (frame + 0x0));
            u64 m13;
            u64 m16;
            if (!r1) {
                m13 = (u64)(u64)self;
                m16 = 0x0;
            } else {
                u64 v3 = self->mUnk08;
                u64 v4 = self->mUnk10;
                u64 t1 = (u64)(v4 + v3 * 0xCull);
                u64 v5 = self->mUnk20;
                u64 t2 = (u64)(((u8*)t1 == (u8*)((u8*)v2 + 0xC)) ? v4 : (u64)(u64)((u8*)v2 + 0xC));
                u64 m5;
                u64 m10;
                u64 m9;
                u32 m7;
                if ((u8*)v5 == (u8*)t2) {
                    m5 = t2;
                    m10 = v4;
                    m9 = v3;
                    m7 = v0;
                } else {
                    u64 m0;
                    u64 m4;
                    u64 m3;
                    u64 l0 = t2;
                    u64 l1 = v2;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l0, 0x0);
                        u32 v7 = (u32)At<u8>((void*)l0, 0x8);
                        At<u8>((void*)l1, 0x8) = (u8)v7;
                        At<u64>((void*)l1, 0x0) = v6;
                        u64 v8 = self->mUnk08;
                        u64 v9 = self->mUnk10;
                        u64 t3 = (u64)(v9 + v8 * 0xCull);
                        u64 t4 = (u64)(((u8*)t3 == (u8*)((u8*)l0 + 0xC)) ? v9 : (u64)(u64)((u8*)l0 + 0xC));
                        u64 v10 = self->mUnk20;
                        if ((u8*)v10 != (u8*)t4) {
                            u64 nl0 = t4;
                            u64 nl1 = l0;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m0 = t4;
                            m4 = v9;
                            m3 = v8;
                            break;
                        }
                    }
                    u32 v11 = self->mUnk00;
                    m5 = m0;
                    m10 = m4;
                    m9 = m3;
                    m7 = v11;
                }
                u64 t5 = (u64)(((u8*)m10 == (u8*)m5) ? m9 : 0x0ull);
                u64 t6 = (u64)(m5 + t5 * 0xCull);
                u64 t7 = (u64)(t6 - 0xCull);
                u32 t8 = (u32)(m7 - 0x1u);
                self->mUnk20 = t7;
                self->mUnk00 = t8;
                u64 v12 = At<u64>(a1, 0x8);
                u64 m11;
                u64 m12;
                if ((u8*)v12 == (u8*)t7) {
                    m11 = (u64)(u64)self;
                    m12 = 0x0;
                } else {
                    u64 v13 = At<u64>(a1, 0x0);
                    m11 = v13;
                    m12 = v12;
                }
                m13 = m11;
                m16 = m12;
            }
            m23 = m13;
            m26 = m16;
            m21 = r1;
        }
        m70 = m23;
        m73 = m26;
        m68 = m21;
    } else {
        At<void*>(frame, 0x10) = self;
        At<u64>(frame, 0x18) = 0x0;
        bool r2 = Fn_71008073C4(a1, (frame + 0x10));
        u64 m60;
        u64 m63;
        bool m58;
        if (!r2) {
            At<void*>(frame, 0x10) = self;
            At<u64>(frame, 0x18) = t0;
            bool r3 = Fn_71008073C4(a1, (frame + 0x10));
            u64 m50;
            u64 m53;
            bool m48;
            if (r3) {
                m50 = (u64)(u64)self;
                m53 = 0x0;
                m48 = r3;
            } else {
                At<void*>(frame, 0x0) = self;
                At<u64>(frame, 0x8) = 0x0;
                bool r4 = Fn_71008073C4(a1, (frame + 0x0));
                u64 m40;
                u64 m43;
                if (!r4) {
                    m40 = (u64)(u64)self;
                    m43 = 0x0;
                } else {
                    u64 v14 = self->mUnk08;
                    u64 v15 = self->mUnk10;
                    u64 t9 = (u64)(v15 + v14 * 0xCull);
                    u64 v16 = self->mUnk20;
                    u64 t10 = (u64)(((u8*)t9 == (u8*)((u8*)v2 + 0xC)) ? v15 : (u64)(u64)((u8*)v2 + 0xC));
                    u64 m32;
                    u64 m37;
                    u64 m36;
                    u32 m34;
                    if ((u8*)v16 == (u8*)t10) {
                        m32 = t10;
                        m37 = v15;
                        m36 = v14;
                        m34 = v0;
                    } else {
                        u64 m27;
                        u64 m31;
                        u64 m30;
                        u64 l2 = t10;
                        u64 l3 = v2;
                        for (;;) {
                            u64 v17 = At<u64>((void*)l2, 0x0);
                            u32 v18 = (u32)At<u8>((void*)l2, 0x8);
                            At<u8>((void*)l3, 0x8) = (u8)v18;
                            At<u64>((void*)l3, 0x0) = v17;
                            u64 v19 = self->mUnk08;
                            u64 v20 = self->mUnk10;
                            u64 t11 = (u64)(v20 + v19 * 0xCull);
                            u64 t12 = (u64)(((u8*)t11 == (u8*)((u8*)l2 + 0xC)) ? v20 : (u64)(u64)((u8*)l2 + 0xC));
                            u64 v21 = self->mUnk20;
                            if ((u8*)v21 != (u8*)t12) {
                                u64 nl2 = t12;
                                u64 nl3 = l2;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m27 = t12;
                                m31 = v20;
                                m30 = v19;
                                break;
                            }
                        }
                        u32 v22 = self->mUnk00;
                        m32 = m27;
                        m37 = m31;
                        m36 = m30;
                        m34 = v22;
                    }
                    u64 t13 = (u64)(((u8*)m37 == (u8*)m32) ? m36 : 0x0ull);
                    u64 t14 = (u64)(m32 + t13 * 0xCull);
                    u64 t15 = (u64)(t14 - 0xCull);
                    u32 t16 = (u32)(m34 - 0x1u);
                    self->mUnk20 = t15;
                    self->mUnk00 = t16;
                    u64 v23 = At<u64>(a1, 0x8);
                    u64 m38;
                    u64 m39;
                    if ((u8*)v23 == (u8*)t15) {
                        m38 = (u64)(u64)self;
                        m39 = 0x0;
                    } else {
                        u64 v24 = At<u64>(a1, 0x0);
                        m38 = v24;
                        m39 = v23;
                    }
                    m40 = m38;
                    m43 = m39;
                }
                m50 = m40;
                m53 = m43;
                m48 = r4;
            }
            m60 = m50;
            m63 = m53;
            m58 = m48;
        } else {
            u64 v25 = self->mUnk08;
            u64 v26 = self->mUnk10;
            u64 t17 = (u64)(v26 + v25 * 0xCull);
            u64 t18 = (u64)(((u8*)t17 == (u8*)((u8*)v1 + 0xC)) ? v26 : (u64)(u64)((u8*)v1 + 0xC));
            u32 t19 = (u32)(v0 - 0x1u);
            self->mUnk18 = t18;
            self->mUnk00 = t19;
            u64 t20 = (u64)((v0 == 0x1u) ? 0x0ull : t18);
            m60 = (u64)(u64)self;
            m63 = t20;
            m58 = r2;
        }
        m70 = m60;
        m73 = m63;
        m68 = m58;
    }
    ret.mUnk00 = m70;
    ret.mUnk08 = m73;
    return ret;
}
