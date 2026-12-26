// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710195E228[] __asm__("g_710195E228") __attribute__((aligned(8)));
void Fn_710073BFF8(void*, void*, void*) __asm__("Fn_710073BFF8") NOCAPTURE;
u64 CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjC45880 {
    u8 mPad00[0x10];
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
    alignas(4) u8 locC[4];
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return;
    } else {
        u64 v1 = At<u64>(a1, 0x6F0268);
        if (At<u8>(v1, 0xB4) != 0) {
            return;
        } else {
            u64 v3 = At<u64>(v1, 0x20);
            u64 v4 = self->mUnk20;
            u64 v5 = At<u64>(a1, 0x6F0260);
            u64 v6 = At<u64>(v4, 0x90);
            u64 v7 = At<u64>(v5, 0);
            u64 v8 = At<u64>(v6, 0x10);
            u64 v9 = At<u64>(v7, 0x10);
            u32 m0;
            if (v8 == v9) {
                m0 = At<u64>(v6, 0x18) == At<u64>(v7, 0x18);  // cold
            } else {
                m0 = 0;
            }
            u32 v13 = At<u8>(self->mUnk30, 0x1D);
            if (v3 == 0) {
                if (v13 != 0) {
                    u64 v14 = self->mUnk10;  // cold
                    u64 v15 = At<u64>(v14, 0x10);  // cold
                    At<u64>(v6, 0x4048) = At<u64>(v14, 0x18);  // cold
                    At<u64>(v6, 0x4040) = v15;  // cold
                }
                return;
            } else {
                if (v13 != 0) {
                    u32 t2 = At<u8>(v3, 0x1C) & 0xF8u;  // cold
                    u64 v18 = self->mUnk10;  // cold
                    u64 v19 = At<u64>(v18, 0x10);  // cold
                    At<u64>(v6, 0x4048) = At<u64>(v18, 0x18);  // cold
                    At<u64>(v6, 0x4040) = v19;  // cold
                    if (((((t2 == 0xD8u) ? 0 : m0) >> 0) & 1) == 0) {  // cold
                        return;  // cold
                    } else {
                        At<u32>(locC, 0) = 0;  // cold
                        Fn_710073BFF8(self, a1, locC);  // cold
                        CEntityComponent_SendState(self, (u64)At<u32>(G_710195E228, 0), a1);
                        return;  // cold
                    }
                } else {
                    if (v13 != 0) {
                        u64 v22 = self->mUnk10;  // cold
                        u64 v23 = At<u64>(v22, 0x10);  // cold
                        At<u64>(v6, 0x4048) = At<u64>(v22, 0x18);  // cold
                        At<u64>(v6, 0x4040) = v23;  // cold
                    }
                    return;
                }
            }
        }
    }
}
