// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

bool Fn_710049454C(void*, void*) __asm__("Fn_710049454C");

struct Obj494404 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x64];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

struct Ret494404 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret494404 Init494404(Obj494404* self, u8* a1);

// 0x7100494404
Ret494404 Init494404(Obj494404* self, u8* a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    Ret494404 ret;
    u32 v0 = self->mUnk00;
    u64 v1 = self->mUnk68;
    u64 v2 = At<u64>(a1, 0x8);
    u64 t0 = (v0 == 0) ? 0 : v1;
    u64 m87;
    u64 m90;
    if (v2 != t0) {
        At<void*>(loc10, 0) = self;
        At<u64>(loc10, 0x8) = t0;
        bool r0 = Fn_710049454C(a1, loc10);
        u64 m27;
        u64 m30;
        if (r0) {
            m27 = (u64)self;
            m30 = 0;
        } else {
            At<void*>(loc0, 0) = self;
            At<u64>(loc0, 0x8) = 0;
            bool r1 = Fn_710049454C(a1, loc0);
            u64 m13;
            u64 m16;
            if (!r1) {
                m13 = (u64)self;
                m16 = 0;
            } else {
                u8* v3 = (u8*)self->mUnk70;
                u64 t1 = (u64)(((u64)((u8*)v2 + 0xC) == (u64)((u8*)self + 0x64)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)v2 + 0xC));
                u64 m3;
                u32 m6;
                if ((u8*)t1 == v3) {
                    m3 = t1;
                    m6 = v0;
                } else {
                    u64 m0;
                    u64 l0 = t1;
                    u64 l1 = v2;
                    for (;;) {
                        u64 v4 = At<u64>(l0, 0);
                        u32 v5 = At<u32>(l0, 0x8);
                        At<u64>(l1, 0) = v4;
                        At<u32>(l1, 0x8) = v5;
                        u64 t2 = (u64)(((u64)((u8*)l0 + 0xC) == (u64)((u8*)self + 0x64)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)l0 + 0xC));
                        u64 v6 = self->mUnk70;
                        if (t2 == v6) {
                            m0 = t2;
                            break;
                        }
                        u64 nl1 = l0;
                        l0 = t2;
                        l1 = nl1;
                    }
                    u32 v7 = self->mUnk00;
                    m3 = m0;
                    m6 = v7;
                }
                u64 t3 = (u64)((m3 == (u64)((u8*)self + 0x4)) ? (u64)((u8*)self + 0x64) : m3);
                u64 t4 = t3 - 0xCull;
                self->mUnk70 = t4;
                self->mUnk00 = m6 - 1;
                u64 v8 = At<u64>(a1, 0x8);
                u64 m8;
                u64 m9;
                if ((u8*)t4 == (u8*)v8) {
                    m8 = (u64)self;
                    m9 = 0;
                } else {
                    m8 = At<u64>(a1, 0);
                    m9 = v8;
                }
                m13 = m8;
                m16 = m9;
            }
            m27 = m13;
            m30 = m16;
        }
        m87 = m27;
        m90 = m30;
    } else {
        At<void*>(loc10, 0) = self;
        At<u64>(loc10, 0x8) = 0;
        bool r2 = Fn_710049454C(a1, loc10);
        u64 m73;
        u64 m76;
        if (!r2) {
            At<void*>(loc10, 0) = self;
            At<u64>(loc10, 0x8) = t0;
            bool r3 = Fn_710049454C(a1, loc10);
            u64 m59;
            u64 m62;
            if (r3) {
                m59 = (u64)self;
                m62 = 0;
            } else {
                At<void*>(loc0, 0) = self;
                At<u64>(loc0, 0x8) = 0;
                bool r4 = Fn_710049454C(a1, loc0);
                u64 m45;
                u64 m48;
                if (!r4) {
                    m45 = (u64)self;
                    m48 = 0;
                } else {
                    u64 v10 = self->mUnk70;
                    u64 t6 = (u64)(((u64)((u8*)v2 + 0xC) == (u64)((u8*)self + 0x64)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)v2 + 0xC));
                    u64 m35;
                    u32 m38;
                    if (t6 == v10) {
                        m35 = t6;
                        m38 = v0;
                    } else {
                        u64 m32;
                        u64 l2 = t6;
                        u64 l3 = v2;
                        for (;;) {
                            u64 v11 = At<u64>(l2, 0);
                            u32 v12 = At<u32>(l2, 0x8);
                            At<u64>(l3, 0) = v11;
                            At<u32>(l3, 0x8) = v12;
                            u64 t7 = (u64)(((u64)((u8*)l2 + 0xC) == (u64)((u8*)self + 0x64)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)l2 + 0xC));
                            u64 v13 = self->mUnk70;
                            if (t7 == v13) {
                                m32 = t7;
                                break;
                            }
                            u64 nl3 = l2;
                            l2 = t7;
                            l3 = nl3;
                        }
                        u32 v14 = self->mUnk00;
                        m35 = m32;
                        m38 = v14;
                    }
                    u64 t8 = (u64)((m35 == (u64)((u8*)self + 0x4)) ? (u64)((u8*)self + 0x64) : m35);
                    u64 t9 = t8 - 0xCull;
                    self->mUnk70 = t9;
                    self->mUnk00 = m38 - 1;
                    u64 v15 = At<u64>(a1, 0x8);
                    u64 m40;
                    u64 m41;
                    if (t9 == v15) {
                        m40 = (u64)self;
                        m41 = 0;
                    } else {
                        m40 = At<u64>(a1, 0);
                        m41 = v15;
                    }
                    m45 = m40;
                    m48 = m41;
                }
                m59 = m45;
                m62 = m48;
            }
            m73 = m59;
            m76 = m62;
        } else {
            u64 t11 = (u64)(((u64)((u8*)v1 + 0xC) == (u64)((u8*)self + 0x64)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)v1 + 0xC));
            self->mUnk68 = t11;
            self->mUnk00 = v0 - 1;
            m73 = (u64)self;
            m76 = (v0 == 1) ? 0 : t11;
        }
        m87 = m73;
        m90 = m76;
    }
    ret.mUnk00 = m87;
    ret.mUnk08 = m90;
    return ret;
}
