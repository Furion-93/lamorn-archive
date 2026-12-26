// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710058AEC0(void*, void*) __asm__("Fn_710058AEC0");
void CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj609D48 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Init609D48(Obj609D48* self, u8* a1);

// 0x7100609D48
void Init609D48(Obj609D48* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    alignas(1) u8 locB[0x1];
    u64 r0 = Fn_710058AEC0(a1, locB);
    if (!((s32)(u32)r0 < (s32)1)) {
        u64 l0 = 0;
        for (;;) {
            u32 v0 = At<u8>(a1, 0x29);
            At<u32>(locC, 0) = 0;
            u32 m0;
            if (v0 == 0) {
                CInputStream_Read(a1, locC, 4, 0);
                m0 = At<u32>(locC, 0);
            } else {
                u8* v2 = At<u8*>(a1, 0x20);
                u64 v3 = At<u64>(a1, 0x8);
                u8* t0 = (u8*)((u64)(v2) + v3);
                u32 v4 = At<u32>(t0, 0);
                At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m0 = v4;
            }
            u32 v6 = At<u32>(a1, 0x38);
            u32 m1 = v6 == 0 ? (u32)__builtin_bswap32(m0) : m0;
            u64 v7 = self->mUnk28;
            if (v7 == 0) {
                u8* v8 = (u8*)self->mUnk08;
                self->mUnk08 = At<u64>(v8, 0);
                At<u64>(v8, 0x10) = 0;
                At<u64>(v8, 0x18) = 0;
                At<u64>(v8, 0) = 0;
                At<u32>(v8, 0x20) = 0;
                At<u32>(v8, 0x24) = m1;
                At<u64>(v8, 0x8) = 0;
                u32 v10 = self->mUnk14;
                self->mUnk20 = v8 + 0x8;
                At<void*>(self, 0x28) = v8 + 0x8;
                self->mUnk18 = v8 + 0x8;
                self->mUnk14 = v10 + 1;
            } else {
                u64 l1 = v7;
                for (;;) {
                    u32 v11 = At<u32>(l1, 0x1C);
                    if (m1 < v11) {
                        u64 v12 = At<u64>(l1, 0);
                        if (v12 != 0) {
                            l1 = v12;
                            continue;
                        }
                        u8* v13 = (u8*)self->mUnk08;
                        self->mUnk08 = At<u64>(v13, 0);
                        At<u64>(v13, 0) = 0;
                        At<u64>(v13, 0x10) = 0;
                        At<u64>(v13, 0x18) = l1;
                        At<u32>(v13, 0x20) = 1;
                        At<u32>(v13, 0x24) = m1;
                        At<u64>(v13, 0x8) = 0;
                        At<void*>(l1, 0) = v13 + 0x8;
                        if (l1 == At<u64>(self, 0x18)) {
                            self->mUnk18 = v13 + 0x8;
                        }
                        u32 v16 = self->mUnk14;
                        self->mUnk14 = v16 + 1;
                        RBTreeInsertFixup((u8*)self + 0x18, v13 + 0x8);
                        break;
                    }
                    if (v11 >= m1) {
                        break;
                    }
                    u64 v17 = At<u64>(l1, 0x8);
                    if (v17 == 0) {
                        u8* v18 = (u8*)self->mUnk08;
                        self->mUnk08 = At<u64>(v18, 0);
                        At<u64>(v18, 0) = 0;
                        At<u64>(v18, 0x10) = 0;
                        At<u64>(v18, 0x18) = l1;
                        At<u32>(v18, 0x20) = 1;
                        At<u32>(v18, 0x24) = m1;
                        At<u64>(v18, 0x8) = 0;
                        At<void*>(l1, 0x8) = v18 + 0x8;
                        if (l1 == At<u64>(self, 0x20)) {
                            self->mUnk20 = v18 + 0x8;
                        }
                        u32 v21 = self->mUnk14;
                        self->mUnk14 = v21 + 1;
                        RBTreeInsertFixup((u8*)self + 0x18, v18 + 0x8);
                        break;
                    }
                    l1 = v17;
                }
            }
            u32 t5 = (u32)l0 + 1;
            if (t5 != (u32)r0) {
                l0 = (u64)t5;
                continue;
            }
            break;
        }
    }
}
