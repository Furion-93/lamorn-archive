// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct ObjBAD2DC {
    u8 mPad0[0x408];
    u64 mUnk408;  // 0x408
    u8 mPad410[0x4];
    u32 mUnk414;  // 0x414
};

u64 InitBAD2DC(ObjBAD2DC* self, u8* a1);

// 0x7100BAD2DC
u64 InitBAD2DC(ObjBAD2DC* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x58);
    u64 m4;
    if (((v0 >> 31) & 1) != 0) {
        u64 v1 = At<u64>(self, 0x428);
        u64 m2;
        if (v1 == 0) {
            u64 v2 = self->mUnk408;
            u64 v3 = At<u64>((void*)v2, 0x0);
            self->mUnk408 = v3;
            At<u64>((void*)v2, 0x10) = 0x0;
            At<u64>((void*)v2, 0x18) = 0x0;
            At<u64>((void*)v2, 0x0) = 0x0;
            At<u32>((void*)v2, 0x20) = 0x0;
            At<u32>((void*)v2, 0x24) = v0;
            At<u64>((void*)v2, 0x8) = 0x0;
            u32 v4 = self->mUnk414;
            At<void*>(self, 0x428) = (u8*)v2 + 0x8;
            At<void*>(self, 0x418) = (u8*)v2 + 0x8;
            At<void*>(self, 0x420) = (u8*)v2 + 0x8;
            u32 t0 = (u32)(v4 + 0x1u);
            self->mUnk414 = t0;
            m2 = (u64)(u64)self;
        } else {
            u64 m0;
            u64 l0 = v1;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x1C);
                if ((s32)v5 <= (s32)v0) {
                    if ((s32)v5 >= (s32)v0) {
                        m0 = (u64)(u64)(u8*)self + 0x418;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)l0, 0x8);
                        if (v6 != 0) {
                            l0 = v6;
                            continue;
                        } else {
                            u64 v7 = self->mUnk408;
                            u64 v8 = At<u64>((void*)v7, 0x0);
                            self->mUnk408 = v8;
                            At<u64>((void*)v7, 0x0) = 0x0;
                            At<u32>((void*)v7, 0x20) = 0x1;
                            At<u32>((void*)v7, 0x24) = v0;
                            At<u64>((void*)v7, 0x10) = 0x0;
                            At<u64>((void*)v7, 0x18) = l0;
                            At<u64>((void*)v7, 0x8) = 0x0;
                            At<void*>((void*)l0, 0x8) = (u8*)v7 + 0x8;
                            u64 v9 = At<u64>(self, 0x420);
                            if (!(l0 != v9)) {
                                At<void*>(self, 0x420) = (u8*)v7 + 0x8;
                            }
                            u32 v10 = self->mUnk414;
                            u32 t1 = (u32)(v10 + 0x1u);
                            self->mUnk414 = t1;
                            u64 r0 = Fn_RBTreeInsertFixup((u8*)self + 0x418, (u8*)v7 + 0x8);
                            m0 = r0;
                            break;
                        }
                    }
                } else {
                    u64 v11 = At<u64>((void*)l0, 0x0);
                    if (v11 == 0) {
                        u64 v12 = self->mUnk408;
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        self->mUnk408 = v13;
                        At<u64>((void*)v12, 0x0) = 0x0;
                        At<u32>((void*)v12, 0x20) = 0x1;
                        At<u32>((void*)v12, 0x24) = v0;
                        At<u64>((void*)v12, 0x10) = 0x0;
                        At<u64>((void*)v12, 0x18) = l0;
                        At<u64>((void*)v12, 0x8) = 0x0;
                        At<void*>((void*)l0, 0x0) = (u8*)v12 + 0x8;
                        u64 v14 = At<u64>(self, 0x418);
                        if (!(l0 != v14)) {
                            At<void*>(self, 0x418) = (u8*)v12 + 0x8;
                        }
                        u32 v15 = self->mUnk414;
                        u32 t2 = (u32)(v15 + 0x1u);
                        self->mUnk414 = t2;
                        u64 r1 = Fn_RBTreeInsertFixup((u8*)self + 0x418, (u8*)v12 + 0x8);
                        m0 = r1;
                        break;
                    } else {
                        l0 = v11;
                        continue;
                    }
                }
            }
            m2 = m0;
        }
        m4 = m2;
    } else {
        u32 t3 = (u32)(0x1u << (v0 & 31));
        u64 t4 = (u64)((u64)v0 >> 3);
        u64 t5 = (u64)(t4 & 0x1FFFFFFCull);
        u64 t6 = (u64)(self) + t5;
        u32 v16 = At<u32>((void*)t6, 0x0);
        u32 t7 = (u32)(v16 | t3);
        u64 t8 = (u64)(self) + t5;
        At<u32>((void*)t8, 0x0) = t7;
        m4 = (u64)(u64)self;
    }
    u64 t9 = (u64)((u64)(u64)self + 0xA430ull);
    u64 v17 = At<u64>((void*)t9, 0x150);
    u64 m6;
    u64 m7;
    u64 l1 = v17;
    for (;;) {
        u64 v18 = At<u64>((void*)l1, 0x48);
        if (v18 == t9) {
            m6 = v17;
            m7 = t9;
            break;
        } else {
            u64 v19 = At<u64>(a1, 0x150);
            f32 v20 = At<f32>((void*)v19, 0x18);
            u64 v21 = At<u64>((void*)v18, 0x150);
            f32 v22 = At<f32>((void*)v21, 0x18);
            if (v20 > v22) {
                l1 = v21;
                continue;
            } else {
                m6 = v21;
                m7 = v18;
                break;
            }
        }
    }
    u64 v23 = At<u64>((void*)m6, 0x40);
    u64 v24 = At<u64>((void*)v23, 0x150);
    At<void*>((void*)v24, 0x48) = a1;
    u64 v25 = At<u64>((void*)m7, 0x150);
    u64 v26 = At<u64>(a1, 0x150);
    u64 v27 = At<u64>((void*)v25, 0x40);
    At<u64>((void*)v26, 0x40) = v27;
    u64 v28 = At<u64>((void*)m7, 0x150);
    At<void*>((void*)v28, 0x40) = a1;
    u64 v29 = At<u64>(a1, 0x150);
    At<u64>((void*)v29, 0x48) = m7;
    return m4;
}
