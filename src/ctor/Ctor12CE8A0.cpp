// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71012CEB08(void*, void*) __asm__("Fn_71012CEB08");

struct Obj12CE8A0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x2C];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

struct Ret12CE8A0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

struct Arg1_12CE8A0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Ret12CE8A0 Fn_71012CE8A0(Obj12CE8A0* self, Arg1_12CE8A0* a1) __asm__("Fn_71012CE8A0");

// 0x71012CE8A0
Ret12CE8A0 Fn_71012CE8A0(Obj12CE8A0* self, Arg1_12CE8A0* a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    Ret12CE8A0 ret;
    u32 v0 = self->mUnk00;
    u64 v1 = self->mUnk30;
    u64 v2 = a1->mUnk08;
    u64 t0 = (v0 == 0) ? 0 : v1;
    u64 m64;
    u64 m67;
    if ((u8*)v2 == (u8*)t0) {
        At<void*>(loc10, 0) = self;
        At<u64>(loc10, 0x8) = 0;
        u64 r0 = Fn_71012CEB08(a1, loc10);
        u64 m30;
        u64 m33;
        if ((((u32)r0 >> 0) & 1) == 0) {
            At<void*>(loc10, 0) = self;
            At<u64>(loc10, 0x8) = t0;
            u64 r1 = Fn_71012CEB08(a1, loc10);
            u64 m20;
            u64 m23;
            if ((((u32)r1 >> 0) & 1) != 0) {
                m20 = (u64)self;
                m23 = 0;
            } else {
                At<void*>(loc0, 0) = self;
                At<u64>(loc0, 0x8) = 0;
                u64 r2 = Fn_71012CEB08(a1, loc0);
                u64 m10;
                u64 m13;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    m10 = (u64)self;
                    m13 = 0;
                } else {
                    u8* v3 = (u8*)self->mUnk38;
                    u64 t1 = (u64)(((u64)((u8*)v2 + 0x14) == (u64)((u8*)self + 0x2C)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)v2 + 0x14));
                    u64 m4;
                    u32 m6;
                    if ((u8*)t1 == v3) {
                        m4 = t1;
                        m6 = v0;
                    } else {
                        u64 m0;
                        u64 l0 = t1;
                        u64 l1 = v2;
                        for (;;) {
                            u64 v4 = At<u64>(l0, 0);
                            u64 v5 = At<u64>(l0, 0x8);
                            u32 v6 = At<u32>(l0, 0x10);
                            At<u64>(l1, 0) = v4;
                            At<u64>(l1, 0x8) = v5;
                            At<u32>(l1, 0x10) = v6;
                            u64 t2 = (u64)(((u64)((u8*)l0 + 0x14) == (u64)((u8*)self + 0x2C)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)l0 + 0x14));
                            if ((u8*)t2 != ((u8*)self->mUnk38)) {
                                u64 nl1 = l0;
                                l0 = t2;
                                l1 = nl1;
                                continue;
                            }
                            m0 = t2;
                            break;
                        }
                        u32 v8 = self->mUnk00;
                        m4 = m0;
                        m6 = v8;
                    }
                    u64 t3 = (u64)((m4 == (u64)((u8*)self + 0x4)) ? (u64)((u8*)self + 0x2C) : m4);
                    u64 t4 = t3 - 0x14ull;
                    self->mUnk38 = t4;
                    self->mUnk00 = m6 - 1;
                    u64 v9 = a1->mUnk08;
                    u64 m8;
                    u64 m9;
                    if ((u8*)t4 == (u8*)v9) {
                        m8 = (u64)self;
                        m9 = 0;
                    } else {
                        m8 = a1->mUnk00;
                        m9 = v9;
                    }
                    m10 = m8;
                    m13 = m9;
                }
                m20 = m10;
                m23 = m13;
            }
            m30 = m20;
            m33 = m23;
        } else {
            u64 t6 = (u64)(((u64)((u8*)v1 + 0x14) == (u64)((u8*)self + 0x2C)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)v1 + 0x14));
            self->mUnk30 = t6;
            self->mUnk00 = v0 - 1;
            m30 = (u64)self;
            m33 = (v0 == 1) ? 0 : t6;
        }
        m64 = m30;
        m67 = m33;
    } else {
        At<void*>(loc10, 0) = self;
        At<u64>(loc10, 0x8) = t0;
        u64 r3 = Fn_71012CEB08(a1, loc10);
        u64 m54;
        u64 m57;
        if ((((u32)r3 >> 0) & 1) != 0) {
            m54 = (u64)self;
            m57 = 0;
        } else {
            At<void*>(loc0, 0) = self;
            At<u64>(loc0, 0x8) = 0;
            u64 r4 = Fn_71012CEB08(a1, loc0);
            u64 m44;
            u64 m47;
            if ((((u32)r4 >> 0) & 1) == 0) {
                m44 = (u64)self;
                m47 = 0;
            } else {
                u8* v11 = (u8*)self->mUnk38;
                u64 t9 = (u64)(((u64)((u8*)v2 + 0x14) == (u64)((u8*)self + 0x2C)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)v2 + 0x14));
                u64 m38;
                u32 m40;
                if ((u8*)t9 == v11) {
                    m38 = t9;
                    m40 = v0;
                } else {
                    u64 m34;
                    u64 l2 = t9;
                    u64 l3 = v2;
                    for (;;) {
                        u64 v12 = At<u64>(l2, 0);
                        u64 v13 = At<u64>(l2, 0x8);
                        u32 v14 = At<u32>(l2, 0x10);
                        At<u64>(l3, 0) = v12;
                        At<u64>(l3, 0x8) = v13;
                        At<u32>(l3, 0x10) = v14;
                        u64 t10 = (u64)(((u64)((u8*)l2 + 0x14) == (u64)((u8*)self + 0x2C)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)l2 + 0x14));
                        if ((u8*)t10 != ((u8*)self->mUnk38)) {
                            u64 nl3 = l2;
                            l2 = t10;
                            l3 = nl3;
                            continue;
                        }
                        m34 = t10;
                        break;
                    }
                    u32 v16 = self->mUnk00;
                    m38 = m34;
                    m40 = v16;
                }
                u64 t11 = (u64)((m38 == (u64)((u8*)self + 0x4)) ? (u64)((u8*)self + 0x2C) : m38);
                u64 t12 = t11 - 0x14ull;
                self->mUnk38 = t12;
                self->mUnk00 = m40 - 1;
                u64 v17 = a1->mUnk08;
                u64 m42;
                u64 m43;
                if ((u8*)t12 == (u8*)v17) {
                    m42 = (u64)self;
                    m43 = 0;
                } else {
                    m42 = a1->mUnk00;
                    m43 = v17;
                }
                m44 = m42;
                m47 = m43;
            }
            m54 = m44;
            m57 = m47;
        }
        m64 = m54;
        m67 = m57;
    }
    ret.mUnk00 = m64;
    ret.mUnk08 = m67;
    return ret;
}
