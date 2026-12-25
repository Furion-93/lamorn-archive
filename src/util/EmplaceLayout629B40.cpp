// Appends a layout (0x48 bytes) to a growable array {count, capacity, data}, constructed from the
// values behind the pointers (InitLayoutFrom). Grows to max(4, 2 * capacity). Names are guesses.
#include "types.h"

struct IndexList629C4C;
struct Layout629C4C {
    u8 _00[0x48];
};

struct LayoutArray629B40 {
    s32 mCount;             // 0x00
    s32 mCapacity;          // 0x04
    Layout629C4C* mData;    // 0x08
};

void InitLayoutFrom(Layout629C4C* o, const s32* a, const u8* b, const s32* c, const s32* d, const s32* e,
                    const s32* f, const s32* g, const s32* h, const s32* i, const IndexList629C4C* list);  // 0x7100629C10
void Reserve629C9C(LayoutArray629B40* self, s64 capacity) __asm__("Fn_7100629C9C");

void EmplaceLayout629B40(LayoutArray629B40* self, const s32* a, const u8* b, const s32* c, const s32* d,
                         const s32* e, const s32* f, const s32* g, const s32* h, const s32* i,
                         const IndexList629C4C* list) __asm__("fn_7100629B40");

// 0x7100629B40
void EmplaceLayout629B40(LayoutArray629B40* self, const s32* a, const u8* b, const s32* c, const s32* d,
                         const s32* e, const s32* f, const s32* g, const s32* h, const s32* i,
                         const IndexList629C4C* list) {
    if (self->mCount >= self->mCapacity) {
        s32 cap = self->mCapacity;
        Reserve629C9C(self, cap == 0 ? 4 : cap * 2);  // cold
    }
    s32 n = self->mCount;
    self->mCount = n + 1;
    InitLayoutFrom(&self->mData[n], a, b, c, d, e, f, g, h, i, list);
}
