// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj4D9CCC {
    u8 mPad00[0x15580];
    u64 mUnk15580;  // 0x15580
    u8 mPad15588[0x4];
    u32 mUnk1558C;  // 0x1558C
    void* mUnk15590;  // 0x15590
    void* mUnk15598;  // 0x15598
    u64 mUnk155A0;  // 0x155A0
    u8 mPad155A8[0xE018];
    u64 mUnk235C0;  // 0x235C0
};

u64 Init4D9CCC(Obj4D9CCC* self, u8* a1);

// 0x71004D9CCC
u64 Init4D9CCC(Obj4D9CCC* self, u8* a1) {
    u32 v0 = self->mUnk1558C;
    u64 m12;
    if (v0 > 0x3FFu) {
        m12 = (u64)self;
    } else {
        u64 v1 = self->mUnk155A0;
        u32 v2 = At<u32>(a1, 0x58);
        u64 m2;
        if (v1 == 0) {
            u64 v3 = self->mUnk15580;
            self->mUnk15580 = At<u64>((void*)v3, 0);
            At<u64>((void*)v3, 0x10) = 0;
            At<u64>((void*)v3, 0x18) = 0;
            At<u64>((void*)v3, 0) = 0;
            At<u32>((void*)v3, 0x20) = 0;
            At<u32>((void*)v3, 0x24) = v2;
            At<void*>((void*)v3, 0x2C) = a1;
            At<u64>((void*)v3, 0x8) = 0;
            u32 v5 = self->mUnk1558C;
            self->mUnk15598 = (u8*)v3 + 0x8;
            At<void*>(self, 0x155A0) = (u8*)v3 + 0x8;
            self->mUnk15590 = (u8*)v3 + 0x8;
            u32 t0 = (u32)(v5 + 1);
            self->mUnk1558C = t0;
            m2 = (u64)self;
        } else {
            u64 m0;
            u64 l0 = v1;
            for (;;) {
                u32 v6 = At<u32>((void*)l0, 0x1C);
                if ((s32)v2 >= (s32)v6) {
                    if ((s32)v6 >= (s32)v2) {
                        m0 = (u64)(u8*)self + 0x15590;
                        break;
                    }
                    u64 v7 = At<u64>((void*)l0, 0x8);
                    if (v7 == 0) {
                        u64 v8 = self->mUnk15580;
                        self->mUnk15580 = At<u64>((void*)v8, 0);
                        At<u64>((void*)v8, 0) = 0;
                        At<void*>((void*)v8, 0x2C) = a1;
                        At<u64>((void*)v8, 0x10) = 0;
                        At<u64>((void*)v8, 0x18) = l0;
                        At<u32>((void*)v8, 0x20) = 1;
                        At<u32>((void*)v8, 0x24) = v2;
                        At<u64>((void*)v8, 0x8) = 0;
                        At<void*>((void*)l0, 0x8) = (u8*)v8 + 0x8;
                        if (l0 == At<u64>(self, 0x15598)) {
                            self->mUnk15598 = (u8*)v8 + 0x8;
                        }
                        u32 v11 = self->mUnk1558C;
                        u32 t1 = (u32)(v11 + 1);
                        self->mUnk1558C = t1;
                        u64 r0 = RBTreeInsertFixup((u8*)self + 0x15590, (u8*)v8 + 0x8);
                        m0 = r0;
                        break;
                    }
                    l0 = v7;
                } else {
                    u64 v12 = At<u64>((void*)l0, 0);
                    if (v12 == 0) {
                        u64 v13 = self->mUnk15580;
                        self->mUnk15580 = At<u64>((void*)v13, 0);
                        At<u64>((void*)v13, 0) = 0;
                        At<void*>((void*)v13, 0x2C) = a1;
                        At<u64>((void*)v13, 0x10) = 0;
                        At<u64>((void*)v13, 0x18) = l0;
                        At<u32>((void*)v13, 0x20) = 1;
                        At<u32>((void*)v13, 0x24) = v2;
                        At<u64>((void*)v13, 0x8) = 0;
                        At<void*>((void*)l0, 0) = (u8*)v13 + 0x8;
                        if (l0 == At<u64>(self, 0x15590)) {
                            self->mUnk15590 = (u8*)v13 + 0x8;
                        }
                        u32 v16 = self->mUnk1558C;
                        u32 t2 = (u32)(v16 + 1);
                        self->mUnk1558C = t2;
                        u64 r1 = RBTreeInsertFixup((u8*)self + 0x15590, (u8*)v13 + 0x8);
                        m0 = r1;
                        break;
                    }
                    l0 = v12;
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
                    u64 t4 = (u64)((u8*)At<u64>((void*)t3, 0)) + v19;
                    m4 = At<u64>((void*)t4, 0);
                }
                u64 v23 = At<u64>((void*)l2, 0x10);
                u64 r2 = ((u64 (*)(u64, void*, void*))m4)(t3, self, a1);
                if (v23 == 0) {
                    m6 = r2;
                    break;
                }
                l1 = r2;
                l2 = v23;
            }
            m9 = m6;
        } else {
            m9 = m2;
        }
        m12 = m9;
    }
    return m12;
}
