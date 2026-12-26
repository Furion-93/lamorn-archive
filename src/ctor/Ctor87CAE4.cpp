// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017F8BC0[] __asm__("g_71017F8BC0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_7100557F98(u64) __asm__("Fn_7100557F98");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj87CAE4 {
    u8 mPad00[0xF8];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x10];
    u64 mUnk110;  // 0x110
};

struct Ret87CAE4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

struct Arg1_87CAE4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

Ret87CAE4 Fn_710087CAE4(Obj87CAE4* self, Arg1_87CAE4* a1) __asm__("Fn_710087CAE4");

// 0x710087CAE4
Ret87CAE4 Fn_710087CAE4(Obj87CAE4* self, Arg1_87CAE4* a1) {
    Ret87CAE4 ret;
    u64 v0 = self->mUnk110;
    u64 m27;
    if (v0 != 0) {
        u64 r0 = AllocTagged(0x40, kAllocTag, 0);
        At<u64>((void*)r0, 0x10) = 0;
        At<void*>((void*)r0, 0) = Vtable_71017F8BC0;
        At<u64>((void*)r0, 0x8) = 0;
        At<u64>((void*)r0, 0x18) = 0;
        At<u64>((void*)r0, 0x30) = 0;
        At<u64>((void*)r0, 0x20) = 0;
        At<u64>((void*)r0, 0x28) = 0;
        u64 v1 = a1->mUnk00;
        At<u64>((void*)r0, 0x18) = v1;
        u64 v2 = a1->mUnk08;
        u64 v3 = a1->mUnk10;
        At<u64>((void*)r0, 0x20) = v2;
        At<u64>((void*)r0, 0x28) = v3;
        u64 v4 = a1->mUnk18;
        At<u64>((void*)r0, 0x30) = v4;
        if (v4 != 0) {
            At<void*>((void*)r0, 0x18) = (u8*)r0 + 0x18;  // cold
        }
        At<u64>((void*)r0, 0x38) = v0;
        u64 v5 = At<u64>((void*)v0, 0x8);
        At<u64>((void*)r0, 0x8) = v5;
        At<u64>((void*)r0, 0x10) = 0;
        if (v5 != 0) {
            At<u64>((void*)v5, 0x10) = r0;  // cold
        }
        u8* v6 = At<u8*>((void*)v0, 0x10);
        At<void*>((void*)v0, 0x10) = v6 + 0x1;
        if (At<u64>((void*)v0, 0) == 0) {
            At<u64>((void*)v0, 0) = r0;
        }
        if (At<u64>((void*)v0, 0x8) == v5) {
            At<u64>((void*)v0, 0x8) = r0;
        }
        m27 = r0;
    } else {
        u8* v9 = (u8*)self->mUnkF8;
        u64 m22;
        if (v9 == 0) {
            m22 = 0;  // cold
        } else {
            u8* v10 = At<u8*>(v9, 0x8);
            u8* v11 = At<u8*>(v10, 0xA0);
            u64 m17;
            if (v11 == 0) {
                m17 = 0;  // cold
            } else {
                u32 v12 = (u32)At<u16>(v11, 0xC);
                u64 m12;
                if (((v12 >> 3) & 1) == 0) {
                    m12 = 0;  // cold
                } else {
                    u64 r1 = AllocTagged(0x18, kAllocTag, 0);
                    At<u64>((void*)r1, 0) = 0;
                    At<u64>((void*)r1, 0x8) = 0;
                    At<u64>((void*)r1, 0x10) = 0;
                    u64 v13 = self->mUnk110;
                    u64 m11;
                    if (v13 == r1) {
                        m11 = r1;
                    } else {
                        self->mUnk110 = r1;
                        u64 m8;
                        if (v13 == 0) {
                            m8 = r1;
                        } else {
                            Fn_7100557F98(v13);
                            u8* v14 = At<u8*>(G_710182C348, 0x10);
                            u64 v15 = At<u64>(G_710182C348, 0);
                            u64 v16 = At<u64>(v14 + (u64)(((v13 - v15) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
                            u64 v17 = At<u64>(G_710182C368, 0);
                            u64 t4 = (u64)((v16 == 0) ? v17 : v16);
                            if (t4 != 0) {
                                u8* v18 = At<u8*>((void*)t4, 0);
                                ((void (*)(u64, u64))At<u64>(v18, 0x30))(t4, v13);
                            }
                            m8 = self->mUnk110;
                        }
                        m11 = m8;
                    }
                    u64 r4 = AllocTagged(0x40, kAllocTag, 0);
                    At<u64>((void*)r4, 0x10) = 0;
                    At<void*>((void*)r4, 0) = Vtable_71017F8BC0;
                    At<u64>((void*)r4, 0x8) = 0;
                    At<u64>((void*)r4, 0x18) = 0;
                    At<u64>((void*)r4, 0x30) = 0;
                    At<u64>((void*)r4, 0x20) = 0;
                    At<u64>((void*)r4, 0x28) = 0;
                    u64 v21 = a1->mUnk00;
                    At<u64>((void*)r4, 0x18) = v21;
                    u64 v22 = a1->mUnk08;
                    u64 v23 = a1->mUnk10;
                    At<u64>((void*)r4, 0x20) = v22;
                    At<u64>((void*)r4, 0x28) = v23;
                    u64 v24 = a1->mUnk18;
                    At<u64>((void*)r4, 0x30) = v24;
                    if (v24 != 0) {
                        At<void*>((void*)r4, 0x18) = (u8*)r4 + 0x18;  // cold
                    }
                    At<u64>((void*)r4, 0x38) = m11;
                    u64 v25 = At<u64>((void*)m11, 0x8);
                    At<u64>((void*)r4, 0x8) = v25;
                    At<u64>((void*)r4, 0x10) = 0;
                    if (v25 != 0) {
                        At<u64>((void*)v25, 0x10) = r4;  // warm 1
                    }
                    u8* v26 = At<u8*>((void*)m11, 0x10);
                    At<void*>((void*)m11, 0x10) = v26 + 0x1;
                    if (At<u64>((void*)m11, 0) == 0) {
                        At<u64>((void*)m11, 0) = r4;
                    }
                    if (At<u64>((void*)m11, 0x8) == v25) {
                        At<u64>((void*)m11, 0x8) = r4;
                    }
                    m12 = r4;
                }
                m17 = m12;
            }
            m22 = m17;
        }
        m27 = m22;
    }
    ret.mUnk00 = m27;
    return ret;
}
