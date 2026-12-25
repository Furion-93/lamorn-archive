// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj4D9CCC {
    u8 mPad0[0x15580];
    u64 mUnk15580;  // 0x15580
    u8 mPad15588[0x4];
    u32 mUnk1558C;  // 0x1558C
    u8 mPad15590[0xE030];
    u64 mUnk235C0;  // 0x235C0
};

u64 Init4D9CCC(Obj4D9CCC* self, u8* a1);

// 0x71004D9CCC
u64 Init4D9CCC(Obj4D9CCC* self, u8* a1) {
    u32 v0 = self->mUnk1558C;
    u64 m12;
    if (v0 > 0x3FFu) {
        m12 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(self, 0x155A0);
        u32 v2 = At<u32>(a1, 0x58);
        u64 m2;
        if (v1 == 0) {
            u64 v3 = self->mUnk15580;
            u64 v4 = At<u64>((void*)v3, 0x0);
            self->mUnk15580 = v4;
            At<u64>((void*)v3, 0x10) = 0x0;
            At<u64>((void*)v3, 0x18) = 0x0;
            At<u64>((void*)v3, 0x0) = 0x0;
            At<u32>((void*)v3, 0x20) = 0x0;
            At<u32>((void*)v3, 0x24) = v2;
            At<void*>((void*)v3, 0x2C) = a1;
            At<u64>((void*)v3, 0x8) = 0x0;
            u32 v5 = self->mUnk1558C;
            At<void*>(self, 0x15598) = (u8*)v3 + 0x8;
            At<void*>(self, 0x155A0) = (u8*)v3 + 0x8;
            At<void*>(self, 0x15590) = (u8*)v3 + 0x8;
            u32 t0 = (u32)(v5 + 0x1u);
            self->mUnk1558C = t0;
            m2 = (u64)(u64)self;
        } else {
            u64 m0;
            u64 l0 = v1;
            for (;;) {
                u32 v6 = At<u32>((void*)l0, 0x1C);
                if ((s32)v2 >= (s32)v6) {
                    if ((s32)v6 >= (s32)v2) {
                        m0 = (u64)(u64)(u8*)self + 0x15590;
                        break;
                    } else {
                        u64 v7 = At<u64>((void*)l0, 0x8);
                        if (v7 != 0) {
                            l0 = v7;
                            continue;
                        } else {
                            u64 v8 = self->mUnk15580;
                            u64 v9 = At<u64>((void*)v8, 0x0);
                            self->mUnk15580 = v9;
                            At<u64>((void*)v8, 0x0) = 0x0;
                            At<void*>((void*)v8, 0x2C) = a1;
                            At<u64>((void*)v8, 0x10) = 0x0;
                            At<u64>((void*)v8, 0x18) = l0;
                            At<u32>((void*)v8, 0x20) = 0x1;
                            At<u32>((void*)v8, 0x24) = v2;
                            At<u64>((void*)v8, 0x8) = 0x0;
                            At<void*>((void*)l0, 0x8) = (u8*)v8 + 0x8;
                            u64 v10 = At<u64>(self, 0x15598);
                            if (!(l0 != v10)) {
                                At<void*>(self, 0x15598) = (u8*)v8 + 0x8;
                            }
                            u32 v11 = self->mUnk1558C;
                            u32 t1 = (u32)(v11 + 0x1u);
                            self->mUnk1558C = t1;
                            u64 r0 = Fn_RBTreeInsertFixup((u8*)self + 0x15590, (u8*)v8 + 0x8);
                            m0 = r0;
                            break;
                        }
                    }
                } else {
                    u64 v12 = At<u64>((void*)l0, 0x0);
                    if (v12 != 0) {
                        l0 = v12;
                        continue;
                    } else {
                        u64 v13 = self->mUnk15580;
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        self->mUnk15580 = v14;
                        At<u64>((void*)v13, 0x0) = 0x0;
                        At<void*>((void*)v13, 0x2C) = a1;
                        At<u64>((void*)v13, 0x10) = 0x0;
                        At<u64>((void*)v13, 0x18) = l0;
                        At<u32>((void*)v13, 0x20) = 0x1;
                        At<u32>((void*)v13, 0x24) = v2;
                        At<u64>((void*)v13, 0x8) = 0x0;
                        At<void*>((void*)l0, 0x0) = (u8*)v13 + 0x8;
                        u64 v15 = At<u64>(self, 0x15590);
                        if (!(l0 != v15)) {
                            At<void*>(self, 0x15590) = (u8*)v13 + 0x8;
                        }
                        u32 v16 = self->mUnk1558C;
                        u32 t2 = (u32)(v16 + 0x1u);
                        self->mUnk1558C = t2;
                        u64 r1 = Fn_RBTreeInsertFixup((u8*)self + 0x15590, (u8*)v13 + 0x8);
                        m0 = r1;
                        break;
                    }
                }
            }
            m2 = m0;
        }
        u64 v17 = self->mUnk235C0;
        u64 m9;
        if (v17 != 0) {
            u64 m6;
            u64 l1 = m2;
            u64 l2 = v17;
            for (;;) {
                u64 v18 = At<u64>((void*)l2, 0x18);
                u64 v19 = At<u64>((void*)l2, 0x20);
                u64 v20 = At<u64>((void*)l2, 0x28);
                u64 t3 = (u64)(v18 + (u64)((s64)v20 >> 1));
                u64 m4;
                if ((((u32)v20 >> 0) & 1) == 0) {
                    m4 = v19;
                } else {
                    u64 v21 = At<u64>((void*)t3, 0x0);
                    u64 t4 = (u64)((u8*)v21) + v19;
                    u64 v22 = At<u64>((void*)t4, 0x0);
                    m4 = v22;
                }
                u64 v23 = At<u64>((void*)l2, 0x10);
                u64 r2 = ((u64 (*)(u64, void*, void*))m4)(t3, self, a1);
                if (v23 == 0) {
                    m6 = r2;
                    break;
                } else {
                    u64 nl1 = r2;
                    u64 nl2 = v23;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            m9 = m6;
        } else {
            m9 = m2;
        }
        m12 = m9;
    }
    return m12;
}
