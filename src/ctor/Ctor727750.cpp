// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 Vtable_7101784F40[] __asm__("g_7101784F40");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 RefreshBody(void*, u64, u64) __asm__("Fn_71001756D0");
void Fn_71007278BC(void*, void*, void*) __asm__("Fn_71007278BC");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void ConstructObj727868(void*, u64, void*, void*) __asm__("_ZN9Obj727868C2EjPvRK10TSharedPtrIvE");

struct Obj727750 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x40];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x90];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
};

struct Arg4_727750 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100727750(Obj727750* self, u64 a1, u64 a2, u8* a3, Arg4_727750* a4) __asm__("Fn_7100727750");

// 0x7100727750
u64 Fn_7100727750(Obj727750* self, u64 a1, u64 a2, u8* a3, Arg4_727750* a4) {
    alignas(16) u8 frame[0x20];
    u64 v0 = a4->mUnk00;
    u64 v1 = a4->mUnk08;
    At<u64>(frame, 0x8) = v0;
    At<u64>(frame, 0x10) = v1;
    ADD_REF_COUNT(v1);
    u64 t4 = (u64)a2 & 0xFFFFFFFFull;
    u8* early0 = (u8*)a3 + 0x8;
    ConstructObj727868(self, t4, a3, frame + 0x8);
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x10)) <= 0) {
        u64 v3 = At<u64>(frame, 0x10);  // warm 1
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // warm 1
    }
    self->mUnk00 = Vtable_7101784F40;
    u64 v6 = At<u64>(kEmptyBoundsC, 0);
    u64 v7 = At<u64>(kEmptyBoundsC, 0x8);
    self->mUnk48 = At<u64>(kEmptyBoundsC, 0x10);
    self->mUnk38 = v6;
    self->mUnk40 = v7;
    ConstructAssetRef(frame + 0x8, early0);
    At<u64>(frame, 0x18) = 0;
    Fn_71007278BC((u8*)self + 0x50, kIdentity, frame + 0x8);
    u64 r4 = Fn_7100019F00(frame + 0x8);
    self->mUnk140 = FloatPair(1.0f, 1.0f);
    self->mUnk148 = FloatPair(1.0f, 1.0f);
    u32 v9 = self->mUnk90;
    u64 m20;
    if (v9 == 0) {
        u64 r5 = RefreshBody((u8*)self + 0x50, a1, 0);  // cold
        m20 = r5;  // cold
    } else {
        u64 v10 = self->mUnkA8;
        u64 m14;
        if (v10 == 0) {
            u64 r6 = RefreshBody((u8*)self + 0x50, a1, 0);  // cold
            m14 = r6;  // cold
        } else {
            m14 = r4;
        }
        m20 = m14;
    }
    return m20;
}
