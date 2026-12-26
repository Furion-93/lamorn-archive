// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017F8B98[] __asm__("g_71017F8B98");
Pair2 RemoveEventAt(u64, u64, u64) __asm__("Fn_710055809C");
void FreeObject(u64, u64, u64) __asm__("_ZdlPv");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj40DFB0 {
    u8 mPad00[0xF8];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x8];
    u64 mUnk108;  // 0x108
};

struct Ret40DFB0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

struct Arg1_40DFB0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

Ret40DFB0 Fn_710040DFB0(Obj40DFB0* self, Arg1_40DFB0* a1) __asm__("Fn_710040DFB0");

// 0x710040DFB0
Ret40DFB0 Fn_710040DFB0(Obj40DFB0* self, Arg1_40DFB0* a1) {
    Ret40DFB0 ret;
    u64 v0 = self->mUnk108;
    u64 m52;
    if (v0 != 0) {
        u64 r0 = AllocTagged(0x40, kAllocTag, 0);
        At<u64>((void*)r0, 0x10) = 0;
        At<void*>((void*)r0, 0) = Vtable_71017F8B98;
        At<u64>((void*)r0, 0x8) = 0;
        At<u64>((void*)r0, 0x18) = 0;
        At<u64>((void*)r0, 0x30) = 0;
        At<u64>((void*)r0, 0x20) = 0;
        At<u64>((void*)r0, 0x28) = 0;
        At<u64>((void*)r0, 0x18) = a1->mUnk00;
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
        At<void*>((void*)v0, 0x10) = At<u8*>((void*)v0, 0x10) + 0x1;
        if (At<u64>((void*)v0, 0) == 0) {
            At<u64>((void*)v0, 0) = r0;
        }
        if (At<u64>((void*)v0, 0x8) == v5) {
            At<u64>((void*)v0, 0x8) = r0;
        }
        m52 = r0;
    } else {
        u8* v9 = (u8*)self->mUnkF8;
        u64 m47;
        if (v9 == 0) {
            m47 = 0;  // cold
        } else {
            u8* v11 = At<u8*>(At<u8*>(v9, 0x8), 0xA0);
            u64 m42;
            if (v11 == 0) {
                m42 = 0;  // cold
            } else {
                u32 v12 = (u32)At<u16>(v11, 0xC);
                u64 m37;
                if (((v12 >> 2) & 1) == 0) {
                    m37 = 0;  // cold
                } else {
                    Pair2 p1 = ((Pair2 (*)(u64, void*, u32))AllocTagged)(0x18, kAllocTag, 0);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    At<u64>((void*)r1, 0) = 0;
                    At<u64>((void*)r1, 0x8) = 0;
                    At<u64>((void*)r1, 0x10) = 0;
                    u64 v13 = self->mUnk108;
                    u64 m36;
                    if (v13 != r1) {
                        self->mUnk108 = r1;  // cold
                        u64 m33;  // cold
                        if (v13 == 0) {  // cold
                            m33 = r1;  // cold
                        } else {
                            u64 v14 = At<u64>((void*)v13, 0);  // cold
                            u64 m29;  // cold
                            if (v14 != 0) {  // cold
                                u64 l0 = v14;  // cold
                                for (;;) {  // cold
                                    At<u64>((void*)l0, 0x38) = 0;  // cold
                                    u64 v15 = At<u64>((void*)l0, 0x10);  // cold
                                    if (v15 == 0) {  // cold
                                        break;
                                    }
                                    l0 = v15;  // cold
                                }
                                u64 v16 = At<u64>((void*)v13, 0);  // cold
                                u64 m26;  // cold
                                if (v16 == 0) {  // cold
                                    m26 = y1;  // cold
                                } else {
                                    u64 m5;  // cold
                                    u64 m6;  // cold
                                    u64 l1 = v16;  // cold
                                    for (;;) {  // cold
                                        Pair2 p2 = RemoveEventAt(v13, l1, 0);  // cold
                                        u64 r2 = p2.x;  // cold
                                        u64 y2 = p2.y;  // cold
                                        if (r2 == 0) {  // cold
                                            m5 = r2;  // cold
                                            m6 = y2;  // cold
                                            break;
                                        }
                                        l1 = r2;  // cold
                                    }
                                    u64 v17 = At<u64>((void*)v13, 0);  // cold
                                    u64 m22;  // cold
                                    if (v17 == 0) {  // cold
                                        m22 = m6;  // cold
                                    } else {
                                        u64 m14;  // cold
                                        u64 l2 = m5;  // cold
                                        u64 l3 = v17;  // cold
                                        for (;;) {  // cold
                                            Pair2 p3 = RemoveEventAt(v13, l3, 0);  // cold
                                            u64 r3 = p3.x;  // cold
                                            u64 y3 = p3.y;  // cold
                                            if (r3 == 0) {  // cold
                                                m14 = y3;  // cold
                                                break;
                                            }
                                            l2 = r3;  // cold
                                            l3 = r3;  // cold
                                        }
                                        m22 = m14;  // cold
                                    }
                                    m26 = m22;  // cold
                                }
                                m29 = m26;  // cold
                            } else {
                                m29 = y1;  // cold
                            }
                            FreeObject(v13, m29, 0);  // cold
                            m33 = self->mUnk108;  // cold
                        }
                        m36 = m33;  // cold
                    } else {
                        m36 = r1;
                    }
                    u64 r5 = AllocTagged(0x40, kAllocTag, 0);
                    At<u64>((void*)r5, 0x10) = 0;
                    At<void*>((void*)r5, 0) = Vtable_71017F8B98;
                    At<u64>((void*)r5, 0x8) = 0;
                    At<u64>((void*)r5, 0x18) = 0;
                    At<u64>((void*)r5, 0x30) = 0;
                    At<u64>((void*)r5, 0x20) = 0;
                    At<u64>((void*)r5, 0x28) = 0;
                    At<u64>((void*)r5, 0x18) = a1->mUnk00;
                    u64 v20 = a1->mUnk08;
                    u64 v21 = a1->mUnk10;
                    At<u64>((void*)r5, 0x20) = v20;
                    At<u64>((void*)r5, 0x28) = v21;
                    u64 v22 = a1->mUnk18;
                    At<u64>((void*)r5, 0x30) = v22;
                    if (v22 != 0) {
                        At<void*>((void*)r5, 0x18) = (u8*)r5 + 0x18;  // cold
                    }
                    At<u64>((void*)r5, 0x38) = m36;
                    u64 v23 = At<u64>((void*)m36, 0x8);
                    At<u64>((void*)r5, 0x8) = v23;
                    At<u64>((void*)r5, 0x10) = 0;
                    if (v23 != 0) {
                        At<u64>((void*)v23, 0x10) = r5;  // warm 1
                    }
                    At<void*>((void*)m36, 0x10) = At<u8*>((void*)m36, 0x10) + 0x1;
                    if (At<u64>((void*)m36, 0) == 0) {
                        At<u64>((void*)m36, 0) = r5;
                    }
                    if (At<u64>((void*)m36, 0x8) == v23) {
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
