// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj7D5474 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x78];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x4];
    u32 mUnkD4;  // 0xD4
    void* mUnkD8;  // 0xD8
    void* mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x2120];
    u32 mUnk2210;  // 0x2210
};

struct Arg1_7D5474 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14C];
    u32 mUnk168;  // 0x168
};

u64 Fn_71007D5474(Obj7D5474* self, Arg1_7D5474* a1) __asm__("Fn_71007D5474");

// 0x71007D5474
u64 Fn_71007D5474(Obj7D5474* self, Arg1_7D5474* a1) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnkD4;
    u64 m113;
    if (v0 > 0x5Fu) {
        m113 = (u64)self;
    } else {
        u64 v1 = self->mUnkE8;
        u64 m41;
        u32 m42;
        u64 m90;
        if (v1 == 0) {
            u32 v2 = a1->mUnk18;  // cold
            At<u8>(frame, 0x2C) = 0;  // cold
            At<u32>(frame, 0x4) = v2;  // cold
            At<u32>(frame, 0x8) = 0;  // cold
            u8* v3 = (u8*)self->mUnkC8;  // cold
            self->mUnkC8 = At<u64>(v3, 0);  // cold
            At<u64>(v3, 0x10) = 0;  // cold
            At<u64>(v3, 0x18) = 0;  // cold
            At<u64>(v3, 0) = 0;  // cold
            At<u32>(v3, 0x20) = 0;  // cold
            At<u32>(v3, 0x24) = v2;  // cold
            At<u8>(v3, 0x50) = 0;  // cold
            At<u64>(v3, 0x28) = 0xFFFFFFFF;  // cold
            At<u64>(v3, 0x8) = 0;  // cold
            u32 v5 = self->mUnkD4;  // cold
            self->mUnkE0 = v3 + 0x8;  // cold
            At<void*>(self, 0xE8) = v3 + 0x8;  // cold
            u32 t0 = (u32)(v5 + 1);  // cold
            self->mUnkD8 = v3 + 0x8;  // cold
            self->mUnkD4 = t0;  // cold
            m41 = (u64)((u64)v3 + 0x8);  // cold
            m42 = v2;  // cold
            goto tail0;  // cold
        }
        {
            u32 v6 = a1->mUnk18;
            u64 m2;
            u64 l0 = v1;
            u64 l1 = 0;
            for (;;) {
                u32 v7 = At<u32>((void*)l0, 0x1C);
                u64 t1 = (u64)((v7 < v6) ? l1 : l0);
                u8* t2 = (u8*)((u64)((v7 < v6) ? (u64)((u64)l0 + 0x8) : l0));
                u64 v8 = At<u64>(t2, 0);
                if (v8 == 0) {
                    m2 = t1;
                    break;
                }
                l0 = v8;
                l1 = t1;
            }
            if (m2 == 0) {
                goto tail1;
            }
            {
                u32 v9 = At<u32>((void*)m2, 0x1C);
                if (!(v6 >= v9)) {
                    goto tail1;
                }
                goto tail2;
            }
            tail1:;
            {
                At<u32>(frame, 0x4) = v6;
                At<u32>(frame, 0x8) = 0;
                At<u8>(frame, 0x2C) = 0;
                u64 m18;
                u64 l2 = v1;
                for (;;) {
                    u32 v10 = At<u32>((void*)l2, 0x1C);
                    if (v6 < v10) {
                        u64 v11 = At<u64>((void*)l2, 0);
                        if (v11 != 0) {
                            l2 = v11;
                            continue;
                        }
                        u8* v12 = (u8*)self->mUnkC8;
                        u64 v13 = At<u64>(v12, 0);
                        self->mUnkC8 = v13;
                        At<u64>(v12, 0x8) = 0;
                        At<u64>(v12, 0) = 0;
                        At<u64>(v12, 0x10) = 0;
                        At<u64>(v12, 0x18) = l2;
                        At<u8>(v12, 0x50) = 0;
                        At<u32>(v12, 0x20) = 1;
                        At<u32>(v12, 0x24) = v6;
                        At<u64>(v12, 0x28) = 0xFFFFFFFF;
                        At<void*>((void*)l2, 0) = v12 + 0x8;
                        if (l2 == At<u64>(self, 0xD8)) {
                            self->mUnkD8 = v12 + 0x8;
                        }
                        u32 v15 = self->mUnkD4;
                        u32 t3 = (u32)(v15 + 1);
                        self->mUnkD4 = t3;
                        RBTreeInsertFixup((u8*)self + 0xD8, v12 + 0x8);
                        m18 = (u64)((u64)v12 + 0x8);
                        break;
                    }
                    if (v10 >= v6) {
                        m18 = l2;  // warm 1
                        break;
                    }
                    u64 v16 = At<u64>((void*)l2, 0x8);
                    if (v16 == 0) {
                        u8* v17 = (u8*)self->mUnkC8;
                        self->mUnkC8 = At<u64>(v17, 0);
                        At<u64>(v17, 0x8) = 0;
                        At<u64>(v17, 0) = 0;
                        At<u64>(v17, 0x10) = 0;
                        At<u64>(v17, 0x18) = l2;
                        At<u8>(v17, 0x50) = 0;
                        At<u32>(v17, 0x20) = 1;
                        At<u32>(v17, 0x24) = v6;
                        At<u64>(v17, 0x28) = 0xFFFFFFFF;
                        At<void*>((void*)l2, 0x8) = v17 + 0x8;
                        if (l2 == At<u64>(self, 0xE0)) {
                            self->mUnkE0 = v17 + 0x8;
                        }
                        u32 v20 = self->mUnkD4;
                        u32 t4 = (u32)(v20 + 1);
                        self->mUnkD4 = t4;
                        RBTreeInsertFixup((u8*)self + 0xD8, v17 + 0x8);
                        m18 = (u64)((u64)v17 + 0x8);
                        break;
                    }
                    l2 = v16;
                }
                m41 = m18;
                m42 = v6;
                goto tail0;
            }
            tail2:;
            m90 = (u64)self;
            goto tail3;
        }
        tail0:;
        {
            At<u32>((void*)m41, 0x20) = m42;
            u8* t5 = (u8*)((u64)((u64)self + 0x2200ull));
            if (!((u64)((u64)m41 + 0x20) == (u64)((frame + 0x4)))) {
                u64 v21 = (u64)(s32)At<u32>(frame, 0x8);
                At<u32>((void*)m41, 0x24) = (u32)v21;
                if ((u32)v21 != 0) {
                    u64 t6 = (u64)(v21 << 2);  // warm 1
                    u64 l3 = (u64)((u64)m41 + 0x28);  // warm 1
                    u64 l4 = t6;  // warm 1
                    u64 l5 = (u64)(frame + 0xC);  // warm 1
                    for (;;) {  // warm 1
                        u32 v22 = At<u32>((void*)l5, 0);  // warm 1
                        u64 t7 = (u64)(l4 - 4);  // warm 1
                        At<u32>((void*)l3, 0) = v22;  // warm 1
                        if (l4 == 4) {  // warm 1
                            break;
                        }
                        u64 nl3 = (u64)((u64)l3 + 0x4);  // warm 1
                        u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 1
                        l3 = nl3;  // warm 1
                        l4 = t7;  // warm 1
                        l5 = nl5;  // warm 1
                    }
                }
                At<u32>(frame, 0x8) = 0;
            }
            At<u8>((void*)m41, 0x48) = (u8)((u32)At<u8>(frame, 0x2C));
            At<u8>(t5, 0) = 0;
            u64 v24 = self->mUnk48;
            At<u16>(t5, 0x18) = 0x101;
            u64 m68;
            if (v24 == 0) {
                m68 = v24;
            } else {
                u32 v25 = (u32)self->mUnk1C;
                u32 t8 = (u32)(v25 & 0xF8u);
                u8* v26 = At<u8*>((void*)v24, 0);
                u32 t9 = (u32)((t8 == 0xD8u) ? 1 : 0);
                u64 r2 = ((u64 (*)(u64, void*, u64))At<u64>(v26, 0x10))(v24, (u8*)self + 0x40, (u64)t9);
                m68 = r2;
            }
            if (self->mUnk2210 != 0) {
                u32 v29 = a1->mUnk168;  // warm 1
                u32 t10 = (u32)(v29 + 1);  // warm 1
                a1->mUnk168 = t10;  // warm 1
            }
            m90 = m68;
        }
        tail3:;
        m113 = m90;
    }
    return m113;
}
