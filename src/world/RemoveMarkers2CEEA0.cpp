// build-flags: -fno-builtin-memcpy
// Removes the entries with an id and (nearly) a position from an array of 0x28-byte records: as long as
// remove_if finds one, the element it leaves at the new end is erased (one element per round, as the
// original does). Names are guesses.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t size);

struct Vec3_2CEEA0 {
    f32 x, y, z;
};
struct Marker2CEEA0 {
    u32 mId;
    Vec3_2CEEA0 mPos;  // 0x04
    u8 unk10[0x18];
};
static_assert(sizeof(Marker2CEEA0) == 0x28);

struct MarkerOwner2CEEA0 {
    u8 unk00[0x190];
    s32 mCount;             // 0x190
    Marker2CEEA0* mData;    // 0x198
    u8 unk1A0[0x1C4 - 0x1A0];
    bool mLocked;           // 0x1C4

    Marker2CEEA0* Begin() { return mData; }
    Marker2CEEA0* End() { return mData + mCount; }
    void Erase(Marker2CEEA0* at) {
        s32 n = (s32)((s64)((u8*)at - (u8*)mData) / (s64)sizeof(Marker2CEEA0));
        for (Marker2CEEA0* src = at + 1; src != End(); ++src, ++n)
            memcpy(&mData[n], src, sizeof(Marker2CEEA0));
        mCount = n;
    }
};

extern const f32 kMarkerEps2CEEA0;  // 0x71013BEE0C

void RemoveMarkers(MarkerOwner2CEEA0* self, void* unused, const Vec3_2CEEA0* pos, u32 id);  // 0x71002CEEA0

namespace {

inline bool Matches(const Marker2CEEA0& m, u32 id, const Vec3_2CEEA0& p) {
    return m.mId == id && __builtin_fabsf(m.mPos.x - p.x) < kMarkerEps2CEEA0 &&
           __builtin_fabsf(m.mPos.y - p.y) < kMarkerEps2CEEA0 && __builtin_fabsf(m.mPos.z - p.z) < kMarkerEps2CEEA0;
}

inline Marker2CEEA0* RemoveIf(Marker2CEEA0* data, s32 count, u32 id, Vec3_2CEEA0 p) {
    Marker2CEEA0* last = data + count;
    Marker2CEEA0* first = last;
    for (s32 i = 0; i < count; ++i) {
        if (Matches(data[i], id, p)) {
            first = &data[i];
            break;
        }
    }
    if (first != last) {
        for (Marker2CEEA0* i = first; ++i != last;) {
            if (!Matches(*i, id, p)) {
                memcpy(first, i, sizeof(Marker2CEEA0));
                ++first;
            }
        }
    }
    return first;
}

}  // namespace

// M: no difference in equiv (generated inputs: 46 %) nor in 400 chosen arrays (all of the original ran)
// Status M: hand-made states (tools/synth/RemoveMarkers2CEEA0.py, equiv --real --no-step-in): REAL-EQUAL
// 100 %/96 %; a wrong axis in the match and a skipped kept element are caught (DIFFERENT).
// 0x71002CEEA0
void RemoveMarkers(MarkerOwner2CEEA0* self, void* unused, const Vec3_2CEEA0* pos, u32 id) {
    if (self->mLocked)
        return;
    if (self->mCount <= 0)
        return;
    while (self->Begin() != self->End()) {
        Marker2CEEA0* it = RemoveIf(self->mData, self->mCount, id, *pos);
        if (it == self->End())
            break;
        self->Erase(it);
    }
}
