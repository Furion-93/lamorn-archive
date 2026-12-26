// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_71013BE760[] __asm__("g_71013BE760");
extern u8 G_71013BE7B4[] __asm__("g_71013BE7B4");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 IsInputHeld(void*, void*, void*, u64) __asm__("Fn_71000592D0");
Pair2 FireConnection(void*, void*, u64, void*,
                     void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC2E9F0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u16 mUnk88;  // 0x88
};

void InitC2E9F0(ObjC2E9F0* self, u8* a1);

// 0x7100C2E9F0
void InitC2E9F0(ObjC2E9F0* self, u8* a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnk1C;
    u32 t0 = v0 & 0xF8u;
    if (t0 == 0xD8u) {
        u8* v1 = (u8*)self->mUnk30;
        if (At<u8>(v1, 0x2E) != 0) {
            u32 v3 = At<u32>(v1, 0x20);
            void* m4;
            void* m3;
            if (v3 != 0) {
                m4 = G_71013BE760;
                m3 = a1;
            } else {
                u32 v4 = At<u8>(v1, 0x2D);
                u64 r0 = IsInputHeld((u8*)a1 + 0x6F0310, v1 + 0x8, (u8*)a1 + 0x6F0480, (u64)v4);
                void* m0 = (((u32)r0 >> 0) & 1) == 0 ? G_71013BE760 : G_71013BE7B4;
                m4 = m0;
                m3 = a1;
            }
            u8* v5 = (u8*)self->mUnk20;
            u32 v6 = At<u32>(m4, 0);
            At<u32>(loc8, 0) = self->mUnk18;
            u64 v8 = At<u64>(v5, 0x38);
            At<u8>(loc8, 0x34) = 1;
            Floats4f r1 = RawMemcpy(loc8 + 0x4, v8, 0x30);
            At<u64>(loc8, 0x38) = 0;
            At<void*>(loc8, 0x40) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
            u8* v9 = (u8*)self->mUnk10;
            u64 v10 = (u64)(s32)At<u32>(v9, 0x30);
            if ((u32)v10 != 0) {
                u64 l5 = At<u64>(v9, 0x38);
                u64 l6 = v10 << 6;
                for (;;) {
                    u32 v12 = At<u32>(l5, 0);
                    if (v12 == v6) {
                        Pair2 p2 = FireConnection(self, m3, l5, loc8 + 0x38, loc8);
                        u64 y2 = p2.y;
                    }
                    u64 t6 = l6 - 0x40ull;
                    if (l6 == 0x40ull) {
                        break;
                    }
                    l5 = (u64)l5 + 0x40;
                    l6 = t6;
                }
            }
            ReleaseRefAtWarm1((u8*)loc8 + 0x40);
        }
        self->mUnk88 = 0;
        self->mUnk80 = 0;
    }
    u64 v17 = self->mUnk48;
    if (v17 == 0) {
        return;
    }
    u64 v19 = (u64)VtableEntry(v17, 0x10);
    ((u64 (*)(u64, void*, u64, u64))v19)(v17, (u8*)self + 0x40, (u64)(t0 == 0xD8u), v19);
}
