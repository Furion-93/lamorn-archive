// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710136C1C0[] __asm__("g_710136C1C0");
Result Fn_71009F2358(void*, void*) __asm__("Fn_71009F2358");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj136C124 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

void Init136C124(Obj136C124* self, u8* a1);

// 0x710136C124
void Init136C124(Obj136C124* self, u8* a1) {
    auto* keep = a1;
    alignas(4) u8 loc28[0x8];
    alignas(4) u8 loc8[0x20];
    PruneEntries406FE8(self);  // warm 100
    u8* v0 = At<u8*>((u64)((keep) + 0x6F0270ull), 0);
    At<void*>(loc8, 0) = self;  // cold
    At<void*>(loc8, 0x8) = G_710136C1C0;
    At<u64>(loc8, 0x10) = 0;  // cold
    At<u64>(loc8, 0x18) = 0;
    new (loc28) Result(Fn_71009F2358(v0 + 0x8, loc8));
    u64 v1 = At<u64>(loc28, 0);  // warm 100
    u64 v2 = self->mUnk38;
    At<u64>(loc28, 0) = 0;  // cold
    if (v2 != v1) {
        self->mUnk38 = v1;  // cold
        if (v2 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
            u64 v5 = At<u64>(loc28, 0);
            if (v5 != 0) {
                At<u64>(loc28, 0) = 0;
                ((u64 (*)(s64))VtableEntry(v5, 0x8))(v5);
            }
        }
    }
}
