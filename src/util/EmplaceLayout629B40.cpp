// Appends a layout (0x48 bytes) to a growable array {count, capacity, data}, constructed from the
// values behind the pointers (InitLayoutFrom). Grows to max(4, 2 * capacity). Names are guesses.
#include "types.h"
#include "util/DoubledCapacity.h"
#include "util/HeapArray.h"

struct IndexList;
struct Layout {
    u8 _00[0x48];
};

void InitLayoutFrom(Layout* o, const s32* a, const u8* b, const s32* c, const s32* d, const s32* e,
                    const s32* f, const s32* g, const s32* h, const s32* i, const IndexList* list)
    __asm__("_Z14InitLayoutFromP12Layout629C4CPKiPKhS2_S2_S2_S2_S2_S2_S2_PK15IndexList629C4C");  // 0x7100629C10
void Reserve(HeapArray<Layout>* self, s64 capacity) __asm__("Fn_7100629C9C");

void EmplaceLayout(HeapArray<Layout>* self, const s32* a, const u8* b, const s32* c, const s32* d,
                   const s32* e, const s32* f, const s32* g, const s32* h, const s32* i,
                   const IndexList* list) __asm__("fn_7100629B40");

// 0x7100629B40
void EmplaceLayout(HeapArray<Layout>* self, const s32* a, const u8* b, const s32* c, const s32* d,
                   const s32* e, const s32* f, const s32* g, const s32* h, const s32* i,
                   const IndexList* list) {
    if (self->mCount >= self->mCapacity) {
        s32 cap = self->mCapacity;
        Reserve(self, DoubledCapacity(cap));  // cold
    }
    s32 n = self->mCount;
    self->mCount = n + 1;
    InitLayoutFrom(&self->mData[n], a, b, c, d, e, f, g, h, i, list);
}
