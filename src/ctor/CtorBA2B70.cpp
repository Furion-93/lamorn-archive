// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_ByteArray049F88_aSERKS_(void*, void*) __asm__("_ZN15ByteArray049F88aSERKS_");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjBA2B70 {
    u8 mPad0[0x48];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x7];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x38];
    u32 mUnk90;  // 0x90
    u16 mUnk94;  // 0x94
    u8 mUnk96;  // 0x96
    u8 mUnk97;  // 0x97
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
};

void InitBA2B70(ObjBA2B70* self);

// 0x7100BA2B70
void InitBA2B70(ObjBA2B70* self) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk48;
    if (((v0 >> 1) & 1) == 0) {
        u64 v1 = self->mUnk50;  // cold
        At<u8>((void*)v1, 0x3F) = 0x0;  // cold
    } else {
        u64 v2 = self->mUnk50;
        u32 t0 = (u32)(v0 & 0x1u);
        At<u8>((void*)v2, 0x3F) = (u8)t0;
        if (!(((v0 >> 0) & 1) == 0)) {
            u64 v3 = self->mUnk50;
            Fn_memcpy((u8*)v3 + 0x8, (u8*)self + 0x60, 0x30);
            u32 v4 = (u32)self->mUnk96;
            At<u8>((void*)v3, 0x3E) = (u8)v4;
            u32 v5 = (u32)self->mUnk94;
            At<u16>((void*)v3, 0x3C) = (u16)v5;
            u32 v6 = (u32)self->mUnk97;
            At<u8>((void*)v3, 0x40) = (u8)v6;
            u32 v7 = self->mUnk90;
            At<u32>((void*)v3, 0x38) = v7;
            u32 v8 = (u32)self->mUnk98;
            At<u8>((void*)v3, 0x41) = (u8)v8;
        }
    }
    u32 v9 = (u32)self->mUnk48;
    if (!(((v9 >> 1) & 1) == 0)) {
        u64 v10 = self->mUnk50;
        u64 v11 = self->mUnkA0;
        u64 m40;
        if (v11 != 0) {
            u64 v12 = At<u64>((void*)v10, 0x48);  // cold
            u64 m32;  // cold
            if (v12 == v11) {  // cold
                m32 = v10;  // cold
            } else {
                u64 v13 = At<u64>((void*)v10, 0x50);
                u32 m14;
                u32 t2 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m14 = t2;
                u64 m22;
                if ((s32)m14 <= (s32)0x0u) {
                    u64 v14 = At<u64>((void*)v10, 0x50);  // cold
                    At<u64>(frame, 0x8) = v10;  // cold
                    u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                    u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                    ((void (*)(u64))v16)(v14);  // cold
                    u64 v17 = At<u64>(frame, 0x8);  // cold
                    m22 = v17;  // cold
                } else {
                    m22 = v10;  // cold
                }
                u64 v18 = self->mUnkA0;
                At<u64>((void*)m22, 0x48) = v18;
                u64 v19 = self->mUnkA8;
                u64 v20 = At<u64>(G_7101822E08, 0);
                At<u64>((void*)m22, 0x50) = v19;
                self->mUnkA0 = 0x0;
                self->mUnkA8 = v20;
                __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m32 = m22;
            }
            m40 = m32;  // cold
        } else {
            m40 = v10;
        }
        u32 v21 = self->mUnkB0;
        At<u32>((void*)m40, 0x58) = v21;
        u32 v22 = (u32)self->mUnkB4;
        At<u8>((void*)m40, 0x5C) = (u8)v22;
        u32 v23 = (u32)self->mUnkB4;
        if (v23 != 0) {
            Fn_ByteArray049F88_aSERKS_((u8*)m40 + 0x60, (u8*)self + 0xB8);  // warm 1
            self->mUnkB4 = 0x0;  // warm 1
        }
    }

}
