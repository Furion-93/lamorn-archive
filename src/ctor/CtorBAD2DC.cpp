// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct ObjBAD2DC {
    u8 mPad00[0x408];
    u64 mUnk408;  // 0x408
    u8 mPad410[0x4];
    u32 mUnk414;  // 0x414
    void* mUnk418;  // 0x418
    void* mUnk420;  // 0x420
    u64 mUnk428;  // 0x428
};

u64 InitBAD2DC(ObjBAD2DC* self, u8* a1);

// 0x7100BAD2DC
u64 InitBAD2DC(ObjBAD2DC* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x58);
    u64 m4;
    if (((v0 >> 31) & 1) != 0) {
        u64 v1 = self->mUnk428;
        u64 m2;
        if (v1 == 0) {
            u8* v2 = (u8*)self->mUnk408;
            self->mUnk408 = At<u64>(v2, 0);
            At<u64>(v2, 0x10) = 0;
            At<u64>(v2, 0x18) = 0;
            At<u64>(v2, 0) = 0;
            At<u32>(v2, 0x20) = 0;
            At<u32>(v2, 0x24) = v0;
            At<u64>(v2, 0x8) = 0;
            u32 v4 = self->mUnk414;
            At<void*>(self, 0x428) = v2 + 0x8;
            self->mUnk418 = v2 + 0x8;
            self->mUnk420 = v2 + 0x8;
            u32 t0 = (u32)(v4 + 1);
            self->mUnk414 = t0;
            m2 = (u64)self;
        } else {
            u64 m0;
            u64 l0 = v1;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x1C);
                if ((s32)v5 <= (s32)v0) {
                    if ((s32)v5 >= (s32)v0) {
                        m0 = (u64)(u8*)self + 0x418;
                        break;
                    }
                    u64 v6 = At<u64>((void*)l0, 0x8);
                    if (v6 == 0) {
                        u8* v7 = (u8*)self->mUnk408;
                        self->mUnk408 = At<u64>(v7, 0);
                        At<u64>(v7, 0) = 0;
                        At<u32>(v7, 0x20) = 1;
                        At<u32>(v7, 0x24) = v0;
                        At<u64>(v7, 0x10) = 0;
                        At<u64>(v7, 0x18) = l0;
                        At<u64>(v7, 0x8) = 0;
                        At<void*>((void*)l0, 0x8) = v7 + 0x8;
                        if (l0 == At<u64>(self, 0x420)) {
                            self->mUnk420 = v7 + 0x8;
                        }
                        u32 v10 = self->mUnk414;
                        u32 t1 = (u32)(v10 + 1);
                        self->mUnk414 = t1;
                        u64 r0 = RBTreeInsertFixup((u8*)self + 0x418, v7 + 0x8);
                        m0 = r0;
                        break;
                    }
                    l0 = v6;
                } else {
                    u64 v11 = At<u64>((void*)l0, 0);
                    if (v11 == 0) {
                        u8* v12 = (u8*)self->mUnk408;
                        self->mUnk408 = At<u64>(v12, 0);
                        At<u64>(v12, 0) = 0;
                        At<u32>(v12, 0x20) = 1;
                        At<u32>(v12, 0x24) = v0;
                        At<u64>(v12, 0x10) = 0;
                        At<u64>(v12, 0x18) = l0;
                        At<u64>(v12, 0x8) = 0;
                        At<void*>((void*)l0, 0) = v12 + 0x8;
                        if (l0 == At<u64>(self, 0x418)) {
                            self->mUnk418 = v12 + 0x8;
                        }
                        u32 v15 = self->mUnk414;
                        u32 t2 = (u32)(v15 + 1);
                        self->mUnk414 = t2;
                        u64 r1 = RBTreeInsertFixup((u8*)self + 0x418, v12 + 0x8);
                        m0 = r1;
                        break;
                    }
                    l0 = v11;
                    continue;
                }
            }
            m2 = m0;
        }
        m4 = m2;
    } else {
        u32 t3 = (u32)(1 << (v0 & 31));
        u64 t4 = (u64)((u64)v0 >> 3);
        u64 t5 = t4 & 0x1FFFFFFCull;
        u8* t6 = (u8*)((u64)(self) + t5);
        u32 t7 = (u32)(At<u32>(t6, 0) | t3);
        u8* t8 = (u8*)((u64)(self) + t5);
        At<u32>(t8, 0) = t7;
        m4 = (u64)self;
    }
    u64 t9 = (u64)((u64)self + 0xA430ull);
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
        }
        f32 v20 = At<f32>(At<u8*>(a1, 0x150), 0x18);
        u64 v21 = At<u64>((void*)v18, 0x150);
        if (v20 > At<f32>((void*)v21, 0x18)) {
            l1 = v21;
            continue;
        }
        m6 = v21;
        m7 = v18;
        break;
    }
    At<void*>(At<u8*>(At<u8*>((void*)m6, 0x40), 0x150), 0x48) = a1;
    At<u64>(At<u8*>(a1, 0x150), 0x40) = At<u64>(At<u8*>((void*)m7, 0x150), 0x40);
    At<void*>(At<u8*>((void*)m7, 0x150), 0x40) = a1;
    At<u64>(At<u8*>(a1, 0x150), 0x48) = m7;
    return m4;
}
