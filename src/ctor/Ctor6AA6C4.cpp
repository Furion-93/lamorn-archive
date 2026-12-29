// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100C4BD14[] __asm__("g_7100C4BD14");
u32 FindLinkOfType(void*, void*, u64, u32) __asm__("Fn_7100321464");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Result Fn_CallbackOwner6AA7A8_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner6AA7A811AddCallbackERK14InlineCallback");
u64 CastEntity5C2F14(u64) __asm__("_Z16CastEntity5C2F14P10EntityBase");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj6AA6C4 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

void Init6AA6C4(Obj6AA6C4* self, u8* a1);

// 0x71006AA6C4
void Init6AA6C4(Obj6AA6C4* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    PruneEntries406FE8(self);
    u8* inner = a1 + 0x38;
    u32 found = FindLinkOfType(self, inner, 0x5EDE823A, 0x3F069BE4);
    self->mUnk38 = found;
    u64 made = Fn_710033F0D8(inner, found);
    u64 found2 = CastEntity5C2F14(made);
    if (found2 != 0) {
        At<u64>(loc8, 0) = (u64)self;
        At<u64>(loc8, 8) = (u64)((u8*)G_7100C4BD14);
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc28) Result(Fn_CallbackOwner6AA7A8_AddCallback(found2, loc8));
        u64 first = At<u64>(loc28, 0);
        At<u64>(loc28, 0) = 0;
        u64 field40 = self->mUnk40;
        if (field40 != first) {
            self->mUnk40 = first;  // cold
            if (field40 != 0) {  // cold
                u64 method = At<u64>(At<u64>(field40, 0), 8);  // cold
                ((void (*)(u64))method)(field40);  // cold
                u64 table = At<u64>(loc28, 0);  // cold
                if (table != 0) {  // cold
                    At<u64>(loc28, 0) = 0;
                    u64 method2 = At<u64>(At<u64>(table, 0), 8);
                    ((void (*)(u64))method2)(table);
                }
            }
        }
    }
    u32 found3 = FindLinkOfType(self, inner, 0x2A79C529, 0xEA30E0B1);
    self->mUnk3C = found3;
}
