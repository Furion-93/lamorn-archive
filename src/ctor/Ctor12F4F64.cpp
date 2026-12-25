// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71012F5620(void*, void*) __asm__("Fn_71012F5620");

struct Obj12F4F64 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x44];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

struct Ret12F4F64 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12F4F64 Fn_71012F4F64(Obj12F4F64* self, u8* a1) __asm__("Fn_71012F4F64");

// 0x71012F4F64
Ret12F4F64 Fn_71012F4F64(Obj12F4F64* self, u8* a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    Ret12F4F64 ret;
    u32 v0 = self->mUnk00;
    u64 v1 = self->mUnk48;
    u64 v2 = At<u64>(a1, 0x8);
    u64 t0 = (u64)((v0 == 0x0u) ? 0x0ull : v1);
    u64 m62;
    u64 m65;
    u64 m60;
    if ((u8*)v2 == (u8*)t0) {
        At<void*>(loc10, 0x0) = self;
        At<u64>(loc10, 0x8) = 0x0;
        u64 r0 = Fn_71012F5620(a1, (loc10 + 0x0));
        u64 m29;
        u64 m32;
        u64 m27;
        if ((((u32)r0 >> 0) & 1) == 0) {
            At<void*>(loc10, 0x0) = self;
            At<u64>(loc10, 0x8) = t0;
            u64 r1 = Fn_71012F5620(a1, (loc10 + 0x0));
            u64 m19;
            u64 m22;
            u64 m17;
            if ((((u32)r1 >> 0) & 1) != 0) {
                m19 = (u64)(u64)self;
                m22 = 0x0;
                m17 = r1;
            } else {
                At<void*>(loc0, 0x0) = self;
                At<u64>(loc0, 0x8) = 0x0;
                u64 r2 = Fn_71012F5620(a1, (loc0 + 0x0));
                u64 m9;
                u64 m12;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    m9 = (u64)(u64)self;
                    m12 = 0x0;
                } else {
                    u64 v3 = self->mUnk50;
                    u64 t1 = (u64)(((u64)(u64)((u8*)v2 + 0x4) == (u64)(u64)((u8*)self + 0x44)) ? (u64)(u64)((u8*)self + 0x4) : (u64)(u64)((u8*)v2 + 0x4));
                    u64 m3;
                    u32 m5;
                    if ((u8*)t1 == (u8*)v3) {
                        m3 = t1;
                        m5 = v0;
                    } else {
                        u64 m0;
                        u64 l0 = t1;
                        u64 l1 = v2;
                        for (;;) {
                            u32 v4 = At<u32>((void*)l0, 0x0);
                            At<u32>((void*)l1, 0x0) = v4;
                            u64 t2 = (u64)(((u64)(u64)((u8*)l0 + 0x4) == (u64)(u64)((u8*)self + 0x44)) ? (u64)(u64)((u8*)self + 0x4) : (u64)(u64)((u8*)l0 + 0x4));
                            u64 v5 = self->mUnk50;
                            if ((u8*)t2 != (u8*)v5) {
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
                        u32 v6 = self->mUnk00;
                        m3 = m0;
                        m5 = v6;
                    }
                    u64 t3 = (u64)((m3 == (u64)(u64)((u8*)self + 0x4)) ? (u64)(u64)((u8*)self + 0x44) : m3);
                    u64 t4 = (u64)(t3 - 0x4ull);
                    u32 t5 = (u32)(m5 - 0x1u);
                    self->mUnk50 = t4;
                    self->mUnk00 = t5;
                    u64 v7 = At<u64>(a1, 0x8);
                    u64 m7;
                    u64 m8;
                    if ((u8*)t4 == (u8*)v7) {
                        m7 = (u64)(u64)self;
                        m8 = 0x0;
                    } else {
                        u64 v8 = At<u64>(a1, 0x0);
                        m7 = v8;
                        m8 = v7;
                    }
                    m9 = m7;
                    m12 = m8;
                }
                m19 = m9;
                m22 = m12;
                m17 = r2;
            }
            m29 = m19;
            m32 = m22;
            m27 = m17;
        } else {
            u64 t6 = (u64)(((u64)(u64)((u8*)v1 + 0x4) == (u64)(u64)((u8*)self + 0x44)) ? (u64)(u64)((u8*)self + 0x4) : (u64)(u64)((u8*)v1 + 0x4));
            u32 t7 = (u32)(v0 - 0x1u);
            self->mUnk48 = t6;
            self->mUnk00 = t7;
            u64 t8 = (u64)((v0 == 0x1u) ? 0x0ull : t6);
            m29 = (u64)(u64)self;
            m32 = t8;
            m27 = r0;
        }
        m62 = m29;
        m65 = m32;
        m60 = m27;
    } else {
        At<void*>(loc10, 0x0) = self;
        At<u64>(loc10, 0x8) = t0;
        u64 r3 = Fn_71012F5620(a1, (loc10 + 0x0));
        u64 m52;
        u64 m55;
        u64 m50;
        if ((((u32)r3 >> 0) & 1) != 0) {
            m52 = (u64)(u64)self;
            m55 = 0x0;
            m50 = r3;
        } else {
            At<void*>(loc0, 0x0) = self;
            At<u64>(loc0, 0x8) = 0x0;
            u64 r4 = Fn_71012F5620(a1, (loc0 + 0x0));
            u64 m42;
            u64 m45;
            if ((((u32)r4 >> 0) & 1) == 0) {
                m42 = (u64)(u64)self;
                m45 = 0x0;
            } else {
                u64 v9 = self->mUnk50;
                u64 t9 = (u64)(((u64)(u64)((u8*)v2 + 0x4) == (u64)(u64)((u8*)self + 0x44)) ? (u64)(u64)((u8*)self + 0x4) : (u64)(u64)((u8*)v2 + 0x4));
                u64 m36;
                u32 m38;
                if ((u8*)t9 == (u8*)v9) {
                    m36 = t9;
                    m38 = v0;
                } else {
                    u64 m33;
                    u64 l2 = t9;
                    u64 l3 = v2;
                    for (;;) {
                        u32 v10 = At<u32>((void*)l2, 0x0);
                        At<u32>((void*)l3, 0x0) = v10;
                        u64 t10 = (u64)(((u64)(u64)((u8*)l2 + 0x4) == (u64)(u64)((u8*)self + 0x44)) ? (u64)(u64)((u8*)self + 0x4) : (u64)(u64)((u8*)l2 + 0x4));
                        u64 v11 = self->mUnk50;
                        if ((u8*)t10 != (u8*)v11) {
                            u64 nl2 = t10;
                            u64 nl3 = l2;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m33 = t10;
                            break;
                        }
                    }
                    u32 v12 = self->mUnk00;
                    m36 = m33;
                    m38 = v12;
                }
                u64 t11 = (u64)((m36 == (u64)(u64)((u8*)self + 0x4)) ? (u64)(u64)((u8*)self + 0x44) : m36);
                u64 t12 = (u64)(t11 - 0x4ull);
                u32 t13 = (u32)(m38 - 0x1u);
                self->mUnk50 = t12;
                self->mUnk00 = t13;
                u64 v13 = At<u64>(a1, 0x8);
                u64 m40;
                u64 m41;
                if ((u8*)t12 == (u8*)v13) {
                    m40 = (u64)(u64)self;
                    m41 = 0x0;
                } else {
                    u64 v14 = At<u64>(a1, 0x0);
                    m40 = v14;
                    m41 = v13;
                }
                m42 = m40;
                m45 = m41;
            }
            m52 = m42;
            m55 = m45;
            m50 = r4;
        }
        m62 = m52;
        m65 = m55;
        m60 = m50;
    }
    ret.mUnk00 = m62;
    ret.mUnk08 = m65;
    return ret;
}
