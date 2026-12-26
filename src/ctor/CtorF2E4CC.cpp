// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100F2E624(void*, void*) __asm__("Fn_7100F2E624");

struct ObjF2E4CC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x84];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

struct RetF2E4CC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetF2E4CC InitF2E4CC(ObjF2E4CC* self, u8* a1);

// 0x7100F2E4CC
RetF2E4CC InitF2E4CC(ObjF2E4CC* self, u8* a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    RetF2E4CC ret;
    u32 v0 = self->mUnk00;
    u64 v1 = self->mUnk88;
    u64 v2 = At<u64>(a1, 0x8);
    u64 t0 = (v0 == 0) ? 0 : v1;
    u64 m46;
    u64 m49;
    if ((u8*)v2 == (u8*)t0) {
        At<void*>(loc10, 0) = self;
        At<u64>(loc10, 0x8) = 0;
        u64 r0 = Fn_7100F2E624(a1, loc10);
        u64 m21;
        u64 m24;
        if ((((u32)r0 >> 0) & 1) == 0) {
            At<void*>(loc10, 0) = self;
            At<u64>(loc10, 0x8) = t0;
            u64 r1 = Fn_7100F2E624(a1, loc10);
            u64 m15;
            u64 m18;
            if ((((u32)r1 >> 0) & 1) != 0) {
                m15 = (u64)self;
                m18 = 0;
            } else {
                At<void*>(loc0, 0) = self;
                At<u64>(loc0, 0x8) = 0;
                u64 r2 = Fn_7100F2E624(a1, loc0);
                u64 m9;
                u64 m12;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    m9 = (u64)self;
                    m12 = 0;
                } else {
                    u8* v3 = (u8*)self->mUnk90;
                    u64 t1 = (u64)(((u64)((u8*)v2 + 0x4) == (u64)((u8*)self + 0x84)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)v2 + 0x4));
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
                            u64 t2 = (u64)(((u64)((u8*)l0 + 0x4) == (u64)((u8*)self + 0x84)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)l0 + 0x4));
                            if ((u8*)t2 != ((u8*)self->mUnk90)) {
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
                    u64 t3 = (u64)((m3 == (u64)((u8*)self + 0x4)) ? (u64)((u8*)self + 0x84) : m3);
                    u64 t4 = t3 - 4;
                    self->mUnk90 = t4;
                    self->mUnk00 = m5 - 1;
                    u64 v7 = At<u64>(a1, 0x8);
                    u64 m7;
                    u64 m8;
                    if ((u8*)t4 == (u8*)v7) {
                        m7 = (u64)self;
                        m8 = 0;
                    } else {
                        m7 = At<u64>(a1, 0);
                        m8 = v7;
                    }
                    m9 = m7;
                    m12 = m8;
                }
                m15 = m9;
                m18 = m12;
            }
            m21 = m15;
            m24 = m18;
        } else {
            u64 t6 = (u64)(((u64)((u8*)v1 + 0x4) == (u64)((u8*)self + 0x84)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)v1 + 0x4));
            self->mUnk88 = t6;
            self->mUnk00 = v0 - 1;
            m21 = (u64)self;
            m24 = (v0 == 1) ? 0 : t6;
        }
        m46 = m21;
        m49 = m24;
    } else {
        At<void*>(loc10, 0) = self;
        At<u64>(loc10, 0x8) = t0;
        u64 r3 = Fn_7100F2E624(a1, loc10);
        u64 m40;
        u64 m43;
        if ((((u32)r3 >> 0) & 1) != 0) {
            m40 = (u64)self;
            m43 = 0;
        } else {
            At<void*>(loc0, 0) = self;
            At<u64>(loc0, 0x8) = 0;
            u64 r4 = Fn_7100F2E624(a1, loc0);
            u64 m34;
            u64 m37;
            if ((((u32)r4 >> 0) & 1) == 0) {
                m34 = (u64)self;
                m37 = 0;
            } else {
                u8* v9 = (u8*)self->mUnk90;
                u64 t9 = (u64)(((u64)((u8*)v2 + 0x4) == (u64)((u8*)self + 0x84)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)v2 + 0x4));
                u64 m28;
                u32 m30;
                if ((u8*)t9 == v9) {
                    m28 = t9;
                    m30 = v0;
                } else {
                    u64 m25;
                    u64 l2 = t9;
                    u64 l3 = v2;
                    for (;;) {
                        At<u32>(l3, 0) = At<u32>(l2, 0);
                        u64 t10 = (u64)(((u64)((u8*)l2 + 0x4) == (u64)((u8*)self + 0x84)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)l2 + 0x4));
                        if ((u8*)t10 != ((u8*)self->mUnk90)) {
                            u64 nl3 = l2;
                            l2 = t10;
                            l3 = nl3;
                            continue;
                        }
                        m25 = t10;
                        break;
                    }
                    u32 v12 = self->mUnk00;
                    m28 = m25;
                    m30 = v12;
                }
                u64 t11 = (u64)((m28 == (u64)((u8*)self + 0x4)) ? (u64)((u8*)self + 0x84) : m28);
                u64 t12 = t11 - 4;
                self->mUnk90 = t12;
                self->mUnk00 = m30 - 1;
                u64 v13 = At<u64>(a1, 0x8);
                u64 m32;
                u64 m33;
                if ((u8*)t12 == (u8*)v13) {
                    m32 = (u64)self;
                    m33 = 0;
                } else {
                    m32 = At<u64>(a1, 0);
                    m33 = v13;
                }
                m34 = m32;
                m37 = m33;
            }
            m40 = m34;
            m43 = m37;
        }
        m46 = m40;
        m49 = m43;
    }
    ret.mUnk00 = m46;
    ret.mUnk08 = m49;
    return ret;
}
