// Picks up to *count records around a start slot: the slot comes from the index map at +0xAA8 (a given
// index, or a random one when the index is -1, which also uses up one pick). The slots next to it are
// visited in the order +1, -1, +2, -2, ... (modulo the ring size at +0xA98); a slot is taken when the
// caller's candidate list holds an entry that the map sends to it. Every taken record (0x8C bytes at
// +0xAA0) gets the source's value at +0x7C. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Vec {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    s32* mData;     // 0x08

    Vec(const Vec& o) __asm__("fn_7100A291D4");  // 0x7100A291D4, copy of U32Vec875E14's
    ~Vec() { Free(mData); }
};

struct Record {
    u8 unk00[0x80];
    s32 mValue;  // 0x80
    u8 unk84[8];
};

struct World {
    u8 unk00[0x90];
    void* mRandom;  // 0x90
};

struct Source {
    u8 unk00[0x7C];
    s32 mValue;  // 0x7C
};

struct RingPicker {
    u8 unk00[0x20];
    World* mWorld;   // 0x20
    u8 unk28[0xA98 - 0x28];
    s32 mRingSize;         // 0xA98
    Record* mRecords;  // 0xAA0
    Vec mMap;        // 0xAA8
};

s32 Random(void* random) __asm__("Fn_710066B31C");  // 0x710066B31C

template <typename P>
[[gnu::always_inline]] static inline s32* FindIf(s32* it, s32* end, P pred) {
    for (; it != end; ++it)
        if (pred(*it))
            return it;
    return end;
}

void PickRing(RingPicker* self, s32* count, Source* src, s32 index, s32** list, s32 n)
    __asm__("fn_7100A28F6C");

// M: the original inlines Free (0x7100002A38) for the predicate copy when nothing is found and calls it
// elsewhere (an inline Free here gets inlined at other calls too); with Free run natively the heap calls
// line up: equiv --real over tools/synth/PickRingA28F6C.py: REAL-EQUAL, 99 % covered.
// 0x7100A28F6C
void PickRing(RingPicker* self, s32* count, Source* src, s32 index, s32** list, s32 n) {
    s32 picks[self->mMap.mCount];
    const s32* start;
    if (index == -1) {
        (*count)--;
        s32 r = Random(self->mWorld->mRandom);
        if (*count < 1)
            return;
        start = &self->mMap.mData[r % self->mMap.mCount];
    } else {
        if (*count < 1)
            return;
        start = &self->mMap.mData[index];
    }
    s32 picked = 0;
    if (self->mRingSize >= 1) {
        s32 base = *start;
        for (u32 k = 0; (s32)k < self->mRingSize; k++) {
            s32 off = (k & 1) ? (s32)~(k >> 1) : (s32)(k >> 1) + 1;
            s32 size = self->mRingSize;
            s32 slot = (off + base) % size;
            slot += size & (slot >> 31);
            auto taken = [&slot, map = self->mMap](s32 x) { return map.mData[x] == slot; };
            s32* begin = *list;
            s32* end = begin + n;
            s32* it = FindIf(begin, end, taken);
            if (it != end)
                picks[picked++] = *it;
        }
    }
    for (s64 i = 0; i < *count; i++)
        self->mRecords[self->mMap.mData[picks[i]]].mValue = src->mValue;
}
