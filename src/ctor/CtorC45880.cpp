// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710195E228[] __asm__("g_710195E228") __attribute__((aligned(8)));
void Fn_710073BFF8(void*, void*, void*) __asm__("Fn_710073BFF8") NOCAPTURE;
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjC45880 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitC45880(ObjC45880* self, u8* a1);

// 0x7100C45880
void InitC45880(ObjC45880* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return;
    } else {
        u64 v1 = At<u64>(a1, 0x6F0268);
        u32 v2 = (u32)At<u8>((void*)v1, 0xB4);
        if (v2 != 0) {
            return;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x20);
            u64 v4 = self->mUnk20;
            u64 v5 = At<u64>(a1, 0x6F0260);
            u64 v6 = At<u64>((void*)v4, 0x90);
            u64 v7 = At<u64>((void*)v5, 0x0);
            u64 v8 = At<u64>((void*)v6, 0x10);
            u64 v9 = At<u64>((void*)v7, 0x10);
            u32 m0;
            if (v8 == v9) {
                u64 v10 = At<u64>((void*)v6, 0x18);  // cold
                u64 v11 = At<u64>((void*)v7, 0x18);  // cold
                u32 t1 = (u32)((v10 == v11) ? 1 : 0);  // cold
                m0 = t1;  // cold
            } else {
                m0 = 0x0;
            }
            u64 v12 = self->mUnk30;
            u32 v13 = (u32)At<u8>((void*)v12, 0x1D);
            if (v3 == 0) {
                if (v13 != 0) {
                    u64 v14 = self->mUnk10;  // cold
                    u64 v15 = At<u64>((void*)v14, 0x10);  // cold
                    u64 v16 = At<u64>((void*)v14, 0x18);  // cold
                    At<u64>((void*)v6, 0x4048) = v16;  // cold
                    At<u64>((void*)v6, 0x4040) = v15;  // cold
                }
                return;
            } else {
                if (v13 != 0) {
                    u32 v17 = (u32)At<u8>((void*)v3, 0x1C);  // cold
                    u32 t2 = (u32)(v17 & 0xF8u);  // cold
                    u64 v18 = self->mUnk10;  // cold
                    u64 v19 = At<u64>((void*)v18, 0x10);  // cold
                    u64 v20 = At<u64>((void*)v18, 0x18);  // cold
                    At<u64>((void*)v6, 0x4048) = v20;  // cold
                    u32 t3 = (u32)((t2 == 0xD8u) ? 0x0u : m0);  // cold
                    At<u64>((void*)v6, 0x4040) = v19;  // cold
                    if (((t3 >> 0) & 1) == 0) {  // cold
                        return;  // cold
                    } else {
                        At<u32>(locC, 0x0) = 0x0;  // cold
                        Fn_710073BFF8(self, a1, (locC + 0x0));  // cold
                        u32 v21 = At<u32>(G_710195E228, 0);  // cold
                        Fn_CEntityComponent_SendState(self, (u64)v21, a1);
                        return;  // cold
                    }
                } else {
                    if (v13 != 0) {
                        u64 v22 = self->mUnk10;  // cold
                        u64 v23 = At<u64>((void*)v22, 0x10);  // cold
                        u64 v24 = At<u64>((void*)v22, 0x18);  // cold
                        At<u64>((void*)v6, 0x4048) = v24;  // cold
                        At<u64>((void*)v6, 0x4040) = v23;  // cold
                    }
                    return;
                }
            }
        }
    }
}
