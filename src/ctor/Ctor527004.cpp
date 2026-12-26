// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71017C7638[] __asm__("g_71017C7638");
void Fn_71001FB310(void*) __asm__("Fn_71001FB310");

struct Obj527004 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x78];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x3A0];
    u64 mUnk470;  // 0x470
};

u32 Init527004(Obj527004* self, u64 a1, u64 a2);

// 0x7100527004
u32 Init527004(Obj527004* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x38];
    At<void*>(loc8, 0x18) = self;
    At<void*>(loc8, 0x20) = (u8*)self + 0xE0;
    u64 v0 = self->mUnk470;
    At<void*>(loc8, 0x8) = G_71017C7638;
    At<u64>(loc8, 0x10) = a1;
    u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x20))(v0);
    u64 r1 = ((u64 (*)(u64))VtableEntry(r0, 0xD8))(r0);
    At<u64>(loc8, 0x28) = r1;
    u64 v5 = self->mUnk470;
    u64 r2 = ((u64 (*)(u64))VtableEntry(v5, 0x20))(v5);
    u64 r3 = ((u64 (*)(u64))VtableEntry(r2, 0xB8))(r2);
    u32 t0 = (u32)r3 & 1;
    u64 v10 = self->mUnk470;
    At<u8>(loc8, 0x31) = 0;
    At<u8>(loc8, 0x30) = (u8)t0;
    u64 r4 = ((u64 (*)(u64))VtableEntry(v10, 0x20))(v10);
    u64 r5 = ((u64 (*)(u64))VtableEntry(r4, 0xB8))(r4);
    u32 m12;
    if ((((u32)r5 >> 0) & 1) == 0) {
        m12 = 0;  // cold
    } else {
        u64 v15 = self->mUnk470;
        u32 t1 = (u32)(((u32)a2 == 1) ? 1 : 0);
        At<u64>(loc8, 0) = (u64)t1;
        u64 r6 = ((u64 (*)(u64))VtableEntry(v15, 0x18))(v15);
        u64 r7 = ((u64 (*)(u64, void*, void*))VtableEntry(r6, 0x48))(r6, loc8 + 0x8, loc8);
        u64 v20 = self->mUnk48;
        if (v20 != 0) {
            u32 t2 = self->mUnk1C & 0xF8u;
            u64 v22 = self->mUnkC8;
            u64 v23 = At<u64>(v20, 0);
            u32 t3 = t2 == 0xD8u || v22 != 0;
            ((void (*)(u64, void*, u64))At<u64>(v23, 0x10))(v20, (u8*)self + 0x40, (u64)t3);
        }
        m12 = (u32)r7;
    }
    Fn_71001FB310(loc8 + 0x8);
    return m12 & 1;
}
