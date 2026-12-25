// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710058AEC0(void*, void*) __asm__("Fn_710058AEC0");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj609D48 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
};

void Init609D48(Obj609D48* self, u8* a1);

// 0x7100609D48
void Init609D48(Obj609D48* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    alignas(1) u8 locB[0x1];
    u64 r0 = Fn_710058AEC0(a1, (locB + 0x0));
    if (!((s32)(u32)r0 < (s32)0x1u)) {
        u64 l0 = 0x0;
        for (;;) {
            u32 v0 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m0;
            if (v0 == 0) {
                Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                u32 v1 = At<u32>(locC, 0x0);
                m0 = v1;
            } else {
                u64 v2 = At<u64>(a1, 0x20);
                u64 v3 = At<u64>(a1, 0x8);
                u64 t0 = (u64)((u8*)v2) + v3;
                u32 v4 = At<u32>((void*)t0, 0x0);
                At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
                u64 v5 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
                m0 = v4;
            }
            u32 v6 = At<u32>(a1, 0x38);
            u32 m1;
            if (v6 == 0) {
                u32 t1 = (u32)__builtin_bswap32(m0);
                m1 = t1;
            } else {
                m1 = m0;
            }
            u64 v7 = At<u64>(self, 0x28);
            if (v7 == 0) {
                u64 v8 = self->mUnk08;
                u64 v9 = At<u64>((void*)v8, 0x0);
                self->mUnk08 = v9;
                At<u64>((void*)v8, 0x10) = 0x0;
                At<u64>((void*)v8, 0x18) = 0x0;
                At<u64>((void*)v8, 0x0) = 0x0;
                At<u32>((void*)v8, 0x20) = 0x0;
                At<u32>((void*)v8, 0x24) = m1;
                At<u64>((void*)v8, 0x8) = 0x0;
                u32 v10 = self->mUnk14;
                At<void*>(self, 0x20) = (u8*)v8 + 0x8;
                At<void*>(self, 0x28) = (u8*)v8 + 0x8;
                At<void*>(self, 0x18) = (u8*)v8 + 0x8;
                u32 t2 = (u32)(v10 + 0x1u);
                self->mUnk14 = t2;
            } else {
                u64 l1 = v7;
                for (;;) {
                    u32 v11 = At<u32>((void*)l1, 0x1C);
                    if (m1 < v11) {
                        u64 v12 = At<u64>((void*)l1, 0x0);
                        if (v12 != 0) {
                            l1 = v12;
                            continue;
                        } else {
                            u64 v13 = self->mUnk08;
                            u64 v14 = At<u64>((void*)v13, 0x0);
                            self->mUnk08 = v14;
                            At<u64>((void*)v13, 0x0) = 0x0;
                            At<u64>((void*)v13, 0x10) = 0x0;
                            At<u64>((void*)v13, 0x18) = l1;
                            At<u32>((void*)v13, 0x20) = 0x1;
                            At<u32>((void*)v13, 0x24) = m1;
                            At<u64>((void*)v13, 0x8) = 0x0;
                            At<void*>((void*)l1, 0x0) = (u8*)v13 + 0x8;
                            u64 v15 = At<u64>(self, 0x18);
                            if (!(l1 != v15)) {
                                At<void*>(self, 0x18) = (u8*)v13 + 0x8;
                            }
                            u32 v16 = self->mUnk14;
                            u32 t3 = (u32)(v16 + 0x1u);
                            self->mUnk14 = t3;
                            Fn_RBTreeInsertFixup((u8*)self + 0x18, (u8*)v13 + 0x8);
                            break;
                        }
                    } else {
                        if (v11 >= m1) {
                            break;
                        } else {
                            u64 v17 = At<u64>((void*)l1, 0x8);
                            if (v17 != 0) {
                                l1 = v17;
                                continue;
                            } else {
                                u64 v18 = self->mUnk08;
                                u64 v19 = At<u64>((void*)v18, 0x0);
                                self->mUnk08 = v19;
                                At<u64>((void*)v18, 0x0) = 0x0;
                                At<u64>((void*)v18, 0x10) = 0x0;
                                At<u64>((void*)v18, 0x18) = l1;
                                At<u32>((void*)v18, 0x20) = 0x1;
                                At<u32>((void*)v18, 0x24) = m1;
                                At<u64>((void*)v18, 0x8) = 0x0;
                                At<void*>((void*)l1, 0x8) = (u8*)v18 + 0x8;
                                u64 v20 = At<u64>(self, 0x20);
                                if (!(l1 != v20)) {
                                    At<void*>(self, 0x20) = (u8*)v18 + 0x8;
                                }
                                u32 v21 = self->mUnk14;
                                u32 t4 = (u32)(v21 + 0x1u);
                                self->mUnk14 = t4;
                                Fn_RBTreeInsertFixup((u8*)self + 0x18, (u8*)v18 + 0x8);
                                break;
                            }
                        }
                    }
                }
            }
            u32 t5 = (u32)((u32)l0 + 0x1u);
            if (t5 != (u32)r0) {
                l0 = (u64)t5;
                continue;
            } else {
                break;
            }
        }
    }
}
