// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Item {
    u64 mObject;
    u8* mCount;
    u8 mRest[0x20];
};

extern ENGINE_API u8 gNullOwner[] __asm__("g_7101825338");
void Fn_7100A07A24(void*, void*) __asm__("Fn_7100A07A24");

void Fn_7100A077E0(Item* self, Item* a1, Item* a2) __asm__("Fn_7100A077E0");

// 0x7100A077E0
[[gnu::cold]] void Fn_7100A077E0(Item* self, Item* a1, Item* a2) {  // hot
    for (; self != a1; ++self, ++a2) {
        a2->mObject = self->mObject;
        a2->mCount = self->mCount;
        self->mObject = 0;
        self->mCount = gNullOwner;
        ADD_REF_COUNT((u64)gNullOwner);
        Fn_7100A07A24(a2->mRest, self->mRest);
    }
}
