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
                                          void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");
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
    bool made = Fn_71006381C8(self, a1);
    if (!made) {
        return QueueUpdate(a1 + 0x38, self, 0);  // warm 10
    }
    At<u64>(loc8, 0) = (u64)self;
    At<u64>(loc8, 8) = (u64)((u8*)G_7100F8D598);
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    new (loc28) Result(Fn_CallbackOwner5943D0_AddCallback(self->mUnk20, loc8));
    u64 first = At<u64>(loc28, 0);
    At<u64>(loc28, 0) = 0;
    u64 field38 = self->mUnk38;
    if (field38 != first) {
        self->mUnk38 = first;  // warm 1
        if (field38 != 0) {  // warm 1
            u64 method = At<u64>(At<u64>(field38, 0), 8);
            ((void (*)(u64))method)(field38);
            u64 table = At<u64>(loc28, 0);
            if (table != 0) {
                At<u64>(loc28, 0) = 0;
                u64 method2 = At<u64>(At<u64>(table, 0), 8);
                ((void (*)(u64))method2)(table);
            }
        }
    } else {
        asm volatile("" : : : "memory");  // count 50
    }
    u64 inner = At<u64>((a1 + 0x6F0288), 0);
    u64 inner2 = self->mUnk30 + 92;
    u64 made4 = Fn_71006381C0(inner, (void*)inner2, self);
    u32 made5 = (u32)made4 | self->mUnk88;
    self->mUnk88 = made5;
    return made4;
}
