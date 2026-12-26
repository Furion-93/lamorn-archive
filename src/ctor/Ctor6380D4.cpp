// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100F8D598[] __asm__("g_7100F8D598");
u64 Fn_71006381C0(u64, void*, void*) __asm__("Fn_71006381C0");
bool Fn_71006381C8(void*, void*) __asm__("Fn_71006381C8");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
Result Fn_CallbackOwner5943D0_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback") NOCAPTURE;
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj6380D4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x48];
    u32 mUnk88;  // 0x88
};

u64 Init6380D4(Obj6380D4* self, u8* a1);

// 0x71006380D4
u64 Init6380D4(Obj6380D4* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    PruneEntries406FE8(self);
    bool r1 = Fn_71006381C8(self, a1);
    if (!r1) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);
    }
    u64 v0 = self->mUnk20;
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_7100F8D598;
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    new (loc28) Result(Fn_CallbackOwner5943D0_AddCallback(v0, loc8));
    u64 v1 = At<u64>(loc28, 0);
    At<u64>(loc28, 0) = 0;
    u64 v2 = self->mUnk38;
    if (v2 != v1) {
        self->mUnk38 = v1;
        if (v2 != 0) {
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
            u64 v5 = At<u64>(loc28, 0);
            if (v5 != 0) {
                At<u64>(loc28, 0) = 0;
                ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
            }
        }
    }
    u64 t0 = (u64)(a1) + 0x6F0288ull;
    u64 r6 = Fn_71006381C0(At<u64>(t0, 0), ((u8*)self->mUnk30) + 0x5C, self);
    u32 v10 = self->mUnk88;
    self->mUnk88 = v10 | (u32)r6;
    return r6;
}
