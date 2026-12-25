// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj7D5474 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x78];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x4];
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0x2138];
    u32 mUnk2210;  // 0x2210
};

u64 Fn_71007D5474(Obj7D5474* self, u8* a1) __asm__("Fn_71007D5474");

// 0x71007D5474
u64 Fn_71007D5474(Obj7D5474* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnkD4;
    u64 m113;
    if (v0 > 0x5Fu) {
        m113 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(self, 0xE8);
        u64 m41;
        u32 m42;
        u64 m90;
        if (v1 == 0) {
            u32 v2 = At<u32>(a1, 0x18);  // cold
            At<u8>(frame, 0x2C) = 0x0;  // cold
            At<u32>(frame, 0x4) = v2;  // cold
            At<u32>(frame, 0x8) = 0x0;  // cold
            u64 v3 = self->mUnkC8;  // cold
            u64 v4 = At<u64>((void*)v3, 0x0);  // cold
            self->mUnkC8 = v4;  // cold
            At<u64>((void*)v3, 0x10) = 0x0;  // cold
            At<u64>((void*)v3, 0x18) = 0x0;  // cold
            At<u64>((void*)v3, 0x0) = 0x0;  // cold
            At<u32>((void*)v3, 0x20) = 0x0;  // cold
            At<u32>((void*)v3, 0x24) = v2;  // cold
            At<u8>((void*)v3, 0x50) = 0x0;  // cold
            At<u64>((void*)v3, 0x28) = 0xFFFFFFFF;  // cold
            At<u64>((void*)v3, 0x8) = 0x0;  // cold
            u32 v5 = self->mUnkD4;  // cold
            At<void*>(self, 0xE0) = (u8*)v3 + 0x8;  // cold
            At<void*>(self, 0xE8) = (u8*)v3 + 0x8;  // cold
            u32 t0 = (u32)(v5 + 0x1u);  // cold
            At<void*>(self, 0xD8) = (u8*)v3 + 0x8;  // cold
            self->mUnkD4 = t0;  // cold
            m41 = (u64)((u64)v3 + 0x8);  // cold
            m42 = v2;  // cold
            goto tail0;  // cold
        }
        {
            u32 v6 = At<u32>(a1, 0x18);
            u64 m2;
            u64 l0 = v1;
            u64 l1 = 0x0;
            for (;;) {
                u32 v7 = At<u32>((void*)l0, 0x1C);
                u64 t1 = (u64)((v7 < v6) ? l1 : l0);
                u64 t2 = (u64)((v7 < v6) ? (u64)((u64)l0 + 0x8) : l0);
                u64 v8 = At<u64>((void*)t2, 0x0);
                if (v8 != 0) {
                    u64 nl0 = v8;
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m2 = t1;
                    break;
                }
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
                At<u32>(frame, 0x8) = 0x0;
                At<u8>(frame, 0x2C) = 0x0;
                u64 m18;
                u64 l2 = v1;
                for (;;) {
                    u32 v10 = At<u32>((void*)l2, 0x1C);
                    if (v6 < v10) {
                        u64 v11 = At<u64>((void*)l2, 0x0);
                        if (v11 != 0) {
                            l2 = v11;
                            continue;
                        } else {
                            u64 v12 = self->mUnkC8;
                            u64 v13 = At<u64>((void*)v12, 0x0);
                            self->mUnkC8 = v13;
                            At<u64>((void*)v12, 0x8) = 0x0;
                            At<u64>((void*)v12, 0x0) = 0x0;
                            At<u64>((void*)v12, 0x10) = 0x0;
                            At<u64>((void*)v12, 0x18) = l2;
                            At<u8>((void*)v12, 0x50) = 0x0;
                            At<u32>((void*)v12, 0x20) = 0x1;
                            At<u32>((void*)v12, 0x24) = v6;
                            At<u64>((void*)v12, 0x28) = 0xFFFFFFFF;
                            At<void*>((void*)l2, 0x0) = (u8*)v12 + 0x8;
                            u64 v14 = At<u64>(self, 0xD8);
                            if (!(l2 != v14)) {
                                At<void*>(self, 0xD8) = (u8*)v12 + 0x8;
                            }
                            u32 v15 = self->mUnkD4;
                            u32 t3 = (u32)(v15 + 0x1u);
                            self->mUnkD4 = t3;
                            Fn_RBTreeInsertFixup((u8*)self + 0xD8, (u8*)v12 + 0x8);
                            m18 = (u64)((u64)v12 + 0x8);
                            break;
                        }
                    } else {
                        if (v10 >= v6) {
                            m18 = l2;  // warm 1
                            break;
                        } else {
                            u64 v16 = At<u64>((void*)l2, 0x8);
                            if (v16 != 0) {
                                l2 = v16;
                                continue;
                            } else {
                                u64 v17 = self->mUnkC8;
                                u64 v18 = At<u64>((void*)v17, 0x0);
                                self->mUnkC8 = v18;
                                At<u64>((void*)v17, 0x8) = 0x0;
                                At<u64>((void*)v17, 0x0) = 0x0;
                                At<u64>((void*)v17, 0x10) = 0x0;
                                At<u64>((void*)v17, 0x18) = l2;
                                At<u8>((void*)v17, 0x50) = 0x0;
                                At<u32>((void*)v17, 0x20) = 0x1;
                                At<u32>((void*)v17, 0x24) = v6;
                                At<u64>((void*)v17, 0x28) = 0xFFFFFFFF;
                                At<void*>((void*)l2, 0x8) = (u8*)v17 + 0x8;
                                u64 v19 = At<u64>(self, 0xE0);
                                if (!(l2 != v19)) {
                                    At<void*>(self, 0xE0) = (u8*)v17 + 0x8;
                                }
                                u32 v20 = self->mUnkD4;
                                u32 t4 = (u32)(v20 + 0x1u);
                                self->mUnkD4 = t4;
                                Fn_RBTreeInsertFixup((u8*)self + 0xD8, (u8*)v17 + 0x8);
                                m18 = (u64)((u64)v17 + 0x8);
                                break;
                            }
                        }
                    }
                }
                m41 = m18;
                m42 = v6;
                goto tail0;
            }
            tail2:;
            m90 = (u64)(u64)self;
            goto tail3;
        }
        tail0:;
        {
            At<u32>((void*)m41, 0x20) = m42;
            u64 t5 = (u64)((u64)(u64)self + 0x2200ull);
            if (!((u64)((u64)m41 + 0x20) == (u64)(u64)((frame + 0x4)))) {
                u64 v21 = (u64)(s32)At<u32>(frame, 0x8);
                At<u32>((void*)m41, 0x24) = (u32)v21;
                if ((u32)v21 != 0) {
                    u64 t6 = (u64)(v21 << 2);  // warm 1
                    u64 l3 = (u64)((u64)m41 + 0x28);  // warm 1
                    u64 l4 = t6;  // warm 1
                    u64 l5 = (u64)(u64)(frame + 0xC);  // warm 1
                    for (;;) {  // warm 1
                        u32 v22 = At<u32>((void*)l5, 0x0);  // warm 1
                        u64 t7 = (u64)(l4 - 0x4ull);  // warm 1
                        At<u32>((void*)l3, 0x0) = v22;  // warm 1
                        if (l4 == 0x4ull) {  // warm 1
                            break;
                        } else {
                            u64 nl3 = (u64)((u64)l3 + 0x4);  // warm 1
                            u64 nl4 = t7;  // warm 1
                            u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 1
                            l3 = nl3;  // warm 1
                            l4 = nl4;  // warm 1
                            l5 = nl5;  // warm 1
                            continue;
                        }
                    }
                }
                At<u32>(frame, 0x8) = 0x0;
            }
            u32 v23 = (u32)At<u8>(frame, 0x2C);
            At<u8>((void*)m41, 0x48) = (u8)v23;
            At<u8>((void*)t5, 0x0) = 0x0;
            u64 v24 = self->mUnk48;
            At<u16>((void*)t5, 0x18) = 0x101;
            u64 m68;
            if (v24 == 0) {
                m68 = v24;
            } else {
                u32 v25 = (u32)self->mUnk1C;
                u32 t8 = (u32)(v25 & 0xF8u);
                u64 v26 = At<u64>((void*)v24, 0x0);
                u32 t9 = (u32)((t8 == 0xD8u) ? 1 : 0);
                u64 v27 = At<u64>((void*)v26, 0x10);
                u64 r2 = ((u64 (*)(u64, void*, u64))v27)(v24, (u8*)self + 0x40, (u64)t9);
                m68 = r2;
            }
            u32 v28 = self->mUnk2210;
            if (v28 != 0) {
                u32 v29 = At<u32>(a1, 0x168);  // warm 1
                u32 t10 = (u32)(v29 + 0x1u);  // warm 1
                At<u32>(a1, 0x168) = t10;  // warm 1
            }
            m90 = m68;
        }
        tail3:;
        m113 = m90;
    }
    return m113;
}
