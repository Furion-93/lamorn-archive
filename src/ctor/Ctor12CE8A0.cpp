// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71012CEB08(void*, void*) __asm__("Fn_71012CEB08");

struct Obj12CE8A0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x2C];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

struct Ret12CE8A0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12CE8A0 Fn_71012CE8A0(Obj12CE8A0* self, u8* a1) __asm__("Fn_71012CE8A0");

// 0x71012CE8A0
Ret12CE8A0 Fn_71012CE8A0(Obj12CE8A0* self, u8* a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    Ret12CE8A0 ret;
    u32 v0 = self->mUnk00;
    u64 v1 = self->mUnk30;
    u64 v2 = At<u64>(a1, 0x8);
    u64 t0 = (u64)((v0 == 0x0u) ? 0x0ull : v1);
    u64 m64;
    u64 m67;
    u64 m62;
    if ((u8*)v2 == (u8*)t0) {
        At<void*>(loc10, 0x0) = self;
        At<u64>(loc10, 0x8) = 0x0;
        u64 r0 = Fn_71012CEB08(a1, (loc10 + 0x0));
        u64 m30;
        u64 m33;
        u64 m28;
        if ((((u32)r0 >> 0) & 1) == 0) {
            At<void*>(loc10, 0x0) = self;
            At<u64>(loc10, 0x8) = t0;
            u64 r1 = Fn_71012CEB08(a1, (loc10 + 0x0));
            u64 m20;
            u64 m23;
            u64 m18;
            if ((((u32)r1 >> 0) & 1) != 0) {
                m20 = (u64)(u64)self;
                m23 = 0x0;
                m18 = r1;
            } else {
                At<void*>(loc0, 0x0) = self;
                At<u64>(loc0, 0x8) = 0x0;
                u64 r2 = Fn_71012CEB08(a1, (loc0 + 0x0));
                u64 m10;
                u64 m13;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    m10 = (u64)(u64)self;
                    m13 = 0x0;
                } else {
                    u64 v3 = self->mUnk38;
                    u64 t1 = (u64)(((u64)(u64)((u8*)v2 + 0x14) == (u64)(u64)((u8*)self + 0x2C)) ? (u64)(u64)((u8*)self + 0x4) : (u64)(u64)((u8*)v2 + 0x14));
                    u64 m4;
                    u32 m6;
                    if ((u8*)t1 == (u8*)v3) {
                        m4 = t1;
                        m6 = v0;
                    } else {
                        u64 m0;
                        u64 l0 = t1;
                        u64 l1 = v2;
                        for (;;) {
                            u64 v4 = At<u64>((void*)l0, 0x0);
                            u64 v5 = At<u64>((void*)l0, 0x8);
                            u32 v6 = At<u32>((void*)l0, 0x10);
                            At<u64>((void*)l1, 0x0) = v4;
                            At<u64>((void*)l1, 0x8) = v5;
                            At<u32>((void*)l1, 0x10) = v6;
                            u64 t2 = (u64)(((u64)(u64)((u8*)l0 + 0x14) == (u64)(u64)((u8*)self + 0x2C)) ? (u64)(u64)((u8*)self + 0x4) : (u64)(u64)((u8*)l0 + 0x14));
                            u64 v7 = self->mUnk38;
                            if ((u8*)t2 != (u8*)v7) {
                                u64 nl0 = t2;
                                u64 nl1 = l0;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m0 = t2;
                                break;
                            }
                        }
                        u32 v8 = self->mUnk00;
                        m4 = m0;
                        m6 = v8;
                    }
                    u64 t3 = (u64)((m4 == (u64)(u64)((u8*)self + 0x4)) ? (u64)(u64)((u8*)self + 0x2C) : m4);
                    u64 t4 = (u64)(t3 - 0x14ull);
                    u32 t5 = (u32)(m6 - 0x1u);
                    self->mUnk38 = t4;
                    self->mUnk00 = t5;
                    u64 v9 = At<u64>(a1, 0x8);
                    u64 m8;
                    u64 m9;
                    if ((u8*)t4 == (u8*)v9) {
                        m8 = (u64)(u64)self;
                        m9 = 0x0;
                    } else {
                        u64 v10 = At<u64>(a1, 0x0);
                        m8 = v10;
                        m9 = v9;
                    }
                    m10 = m8;
                    m13 = m9;
                }
                m20 = m10;
                m23 = m13;
                m18 = r2;
            }
            m30 = m20;
            m33 = m23;
            m28 = m18;
        } else {
            u64 t6 = (u64)(((u64)(u64)((u8*)v1 + 0x14) == (u64)(u64)((u8*)self + 0x2C)) ? (u64)(u64)((u8*)self + 0x4) : (u64)(u64)((u8*)v1 + 0x14));
            u32 t7 = (u32)(v0 - 0x1u);
            self->mUnk30 = t6;
            self->mUnk00 = t7;
            u64 t8 = (u64)((v0 == 0x1u) ? 0x0ull : t6);
            m30 = (u64)(u64)self;
            m33 = t8;
            m28 = r0;
        }
        m64 = m30;
        m67 = m33;
        m62 = m28;
    } else {
        At<void*>(loc10, 0x0) = self;
        At<u64>(loc10, 0x8) = t0;
        u64 r3 = Fn_71012CEB08(a1, (loc10 + 0x0));
        u64 m54;
        u64 m57;
        u64 m52;
        if ((((u32)r3 >> 0) & 1) != 0) {
            m54 = (u64)(u64)self;
            m57 = 0x0;
            m52 = r3;
        } else {
            At<void*>(loc0, 0x0) = self;
            At<u64>(loc0, 0x8) = 0x0;
            u64 r4 = Fn_71012CEB08(a1, (loc0 + 0x0));
            u64 m44;
            u64 m47;
            if ((((u32)r4 >> 0) & 1) == 0) {
                m44 = (u64)(u64)self;
                m47 = 0x0;
            } else {
                u64 v11 = self->mUnk38;
                u64 t9 = (u64)(((u64)(u64)((u8*)v2 + 0x14) == (u64)(u64)((u8*)self + 0x2C)) ? (u64)(u64)((u8*)self + 0x4) : (u64)(u64)((u8*)v2 + 0x14));
                u64 m38;
                u32 m40;
                if ((u8*)t9 == (u8*)v11) {
                    m38 = t9;
                    m40 = v0;
                } else {
                    u64 m34;
                    u64 l2 = t9;
                    u64 l3 = v2;
                    for (;;) {
                        u64 v12 = At<u64>((void*)l2, 0x0);
                        u64 v13 = At<u64>((void*)l2, 0x8);
                        u32 v14 = At<u32>((void*)l2, 0x10);
                        At<u64>((void*)l3, 0x0) = v12;
                        At<u64>((void*)l3, 0x8) = v13;
                        At<u32>((void*)l3, 0x10) = v14;
                        u64 t10 = (u64)(((u64)(u64)((u8*)l2 + 0x14) == (u64)(u64)((u8*)self + 0x2C)) ? (u64)(u64)((u8*)self + 0x4) : (u64)(u64)((u8*)l2 + 0x14));
                        u64 v15 = self->mUnk38;
                        if ((u8*)t10 != (u8*)v15) {
                            u64 nl2 = t10;
                            u64 nl3 = l2;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m34 = t10;
                            break;
                        }
                    }
                    u32 v16 = self->mUnk00;
                    m38 = m34;
                    m40 = v16;
                }
                u64 t11 = (u64)((m38 == (u64)(u64)((u8*)self + 0x4)) ? (u64)(u64)((u8*)self + 0x2C) : m38);
                u64 t12 = (u64)(t11 - 0x14ull);
                u32 t13 = (u32)(m40 - 0x1u);
                self->mUnk38 = t12;
                self->mUnk00 = t13;
                u64 v17 = At<u64>(a1, 0x8);
                u64 m42;
                u64 m43;
                if ((u8*)t12 == (u8*)v17) {
                    m42 = (u64)(u64)self;
                    m43 = 0x0;
                } else {
                    u64 v18 = At<u64>(a1, 0x0);
                    m42 = v18;
                    m43 = v17;
                }
                m44 = m42;
                m47 = m43;
            }
            m54 = m44;
            m57 = m47;
            m52 = r4;
        }
        m64 = m54;
        m67 = m57;
        m62 = m52;
    }
    ret.mUnk00 = m64;
    ret.mUnk08 = m67;
    return ret;
}
