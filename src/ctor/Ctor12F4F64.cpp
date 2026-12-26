// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71012F5620(void*, void*) __asm__("Fn_71012F5620");

struct Obj12F4F64 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x44];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

struct Ret12F4F64 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

struct Arg1_12F4F64 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Ret12F4F64 Fn_71012F4F64(Obj12F4F64* self, Arg1_12F4F64* a1) __asm__("Fn_71012F4F64");

// 0x71012F4F64
Ret12F4F64 Fn_71012F4F64(Obj12F4F64* self, Arg1_12F4F64* a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    Ret12F4F64 ret;
    u32 v0 = self->mUnk00;
    u64 v1 = self->mUnk48;
    u64 v2 = a1->mUnk08;
    u64 t0 = (v0 == 0) ? 0 : v1;
    u64 m62;
    u64 m65;
    if ((u8*)v2 == (u8*)t0) {
        At<void*>(loc10, 0) = self;
        At<u64>(loc10, 0x8) = 0;
        u64 r0 = Fn_71012F5620(a1, loc10);
        u64 m29;
        u64 m32;
        if ((((u32)r0 >> 0) & 1) == 0) {
            At<void*>(loc10, 0) = self;
            At<u64>(loc10, 0x8) = t0;
            u64 r1 = Fn_71012F5620(a1, loc10);
            u64 m19;
            u64 m22;
            if ((((u32)r1 >> 0) & 1) != 0) {
                m19 = (u64)self;
                m22 = 0;
            } else {
                At<void*>(loc0, 0) = self;
                At<u64>(loc0, 0x8) = 0;
                u64 r2 = Fn_71012F5620(a1, loc0);
                u64 m9;
                u64 m12;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    m9 = (u64)self;
                    m12 = 0;
                } else {
                    u8* v3 = (u8*)self->mUnk50;
                    u64 t1 = (u64)(((u64)((u8*)v2 + 0x4) == (u64)((u8*)self + 0x44)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)v2 + 0x4));
                    u64 m3;
                    u32 m5;
                    if ((u8*)t1 == v3) {
                        m3 = t1;
                        m5 = v0;
                    } else {
                        u64 m0;
                        u64 l0 = t1;
                        u64 l1 = v2;
                        for (;;) {
                            At<u32>(l1, 0) = At<u32>(l0, 0);
                            u64 t2 = (u64)(((u64)((u8*)l0 + 0x4) == (u64)((u8*)self + 0x44)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)l0 + 0x4));
                            if ((u8*)t2 != ((u8*)self->mUnk50)) {
                                u64 nl1 = l0;
                                l0 = t2;
                                l1 = nl1;
                                continue;
                            }
                            m0 = t2;
                            break;
                        }
                        u32 v6 = self->mUnk00;
                        m3 = m0;
                        m5 = v6;
                    }
                    u64 t3 = (u64)((m3 == (u64)((u8*)self + 0x4)) ? (u64)((u8*)self + 0x44) : m3);
                    u64 t4 = t3 - 4;
                    self->mUnk50 = t4;
                    self->mUnk00 = m5 - 1;
                    u64 v7 = a1->mUnk08;
                    u64 m7;
                    u64 m8;
                    if ((u8*)t4 == (u8*)v7) {
                        m7 = (u64)self;
                        m8 = 0;
                    } else {
                        m7 = a1->mUnk00;
                        m8 = v7;
                    }
                    m9 = m7;
                    m12 = m8;
                }
                m19 = m9;
                m22 = m12;
            }
            m29 = m19;
            m32 = m22;
        } else {
            u64 t6 = (u64)(((u64)((u8*)v1 + 0x4) == (u64)((u8*)self + 0x44)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)v1 + 0x4));
            self->mUnk48 = t6;
            self->mUnk00 = v0 - 1;
            m29 = (u64)self;
            m32 = (v0 == 1) ? 0 : t6;
        }
        m62 = m29;
        m65 = m32;
    } else {
        At<void*>(loc10, 0) = self;
        At<u64>(loc10, 0x8) = t0;
        u64 r3 = Fn_71012F5620(a1, loc10);
        u64 m52;
        u64 m55;
        if ((((u32)r3 >> 0) & 1) != 0) {
            m52 = (u64)self;
            m55 = 0;
        } else {
            At<void*>(loc0, 0) = self;
            At<u64>(loc0, 0x8) = 0;
            u64 r4 = Fn_71012F5620(a1, loc0);
            u64 m42;
            u64 m45;
            if ((((u32)r4 >> 0) & 1) == 0) {
                m42 = (u64)self;
                m45 = 0;
            } else {
                u8* v9 = (u8*)self->mUnk50;
                u64 t9 = (u64)(((u64)((u8*)v2 + 0x4) == (u64)((u8*)self + 0x44)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)v2 + 0x4));
                u64 m36;
                u32 m38;
                if ((u8*)t9 == v9) {
                    m36 = t9;
                    m38 = v0;
                } else {
                    u64 m33;
                    u64 l2 = t9;
                    u64 l3 = v2;
                    for (;;) {
                        At<u32>(l3, 0) = At<u32>(l2, 0);
                        u64 t10 = (u64)(((u64)((u8*)l2 + 0x4) == (u64)((u8*)self + 0x44)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)l2 + 0x4));
                        if ((u8*)t10 != ((u8*)self->mUnk50)) {
                            u64 nl3 = l2;
                            l2 = t10;
                            l3 = nl3;
                            continue;
                        }
                        m33 = t10;
                        break;
                    }
                    u32 v12 = self->mUnk00;
                    m36 = m33;
                    m38 = v12;
                }
                u64 t11 = (u64)((m36 == (u64)((u8*)self + 0x4)) ? (u64)((u8*)self + 0x44) : m36);
                u64 t12 = t11 - 4;
                self->mUnk50 = t12;
                self->mUnk00 = m38 - 1;
                u64 v13 = a1->mUnk08;
                u64 m40;
                u64 m41;
                if ((u8*)t12 == (u8*)v13) {
                    m40 = (u64)self;
                    m41 = 0;
                } else {
                    m40 = a1->mUnk00;
                    m41 = v13;
                }
                m42 = m40;
                m45 = m41;
            }
            m52 = m42;
            m55 = m45;
        }
        m62 = m52;
        m65 = m55;
    }
    ret.mUnk00 = m62;
    ret.mUnk08 = m65;
    return ret;
}
