// build-flags: -fno-builtin-memcpy
// Removes the entries with an id and (nearly) a position from an array of 0x28-byte records: as long as
// remove_if finds one, the element it leaves at the new end is erased (one element per round, as the
// original does). Names are guesses.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t size);

struct Vec3 {
    f32 x, y, z;
};
struct Marker {
    u32 mId;
    Vec3 mPos;  // 0x04
    u8 unk10[0x18];
};
static_assert(sizeof(Marker) == 0x28);

struct MarkerOwner {
    u8 unk00[0x190];
    s32 mCount;     // 0x190
    Marker* mData;  // 0x198
    u8 unk1A0[0x1C4 - 0x1A0];
    bool mLocked;   // 0x1C4

    Marker* Begin() { return mData; }
    Marker* End() { return mData + mCount; }
    void Erase(Marker* at) {
        s32 n = (s32)((s64)((u8*)at - (u8*)mData) / (s64)sizeof(Marker));
        for (Marker* src = at + 1; src != End(); ++src, ++n)
            memcpy(&mData[n], src, sizeof(Marker));
        mCount = n;
    }
};

extern const f32 kMarkerEps2CEEA0;  // 0x71013BEE0C

void RemoveMarkers(MarkerOwner* self, void* unused, const Vec3* pos, u32 id)
    __asm__("_Z13RemoveMarkersP17MarkerOwner2CEEA0PvPK11Vec3_2CEEA0j");  // 0x71002CEEA0

namespace {

inline bool Matches(const Marker& m, u32 id, const Vec3& p) {
    return m.mId == id && __builtin_fabsf(m.mPos.x - p.x) < kMarkerEps2CEEA0 &&
           __builtin_fabsf(m.mPos.y - p.y) < kMarkerEps2CEEA0 && __builtin_fabsf(m.mPos.z - p.z) < kMarkerEps2CEEA0;
}

inline Marker* RemoveIf(Marker* data, s32 count, u32 id, Vec3 p) {
    Marker* last = data + count;
    Marker* first = last;
    for (s32 i = 0; i < count; ++i) {
        if (Matches(data[i], id, p)) {
            first = &data[i];
            break;
        }
    }
    if (first != last) {
        for (Marker* i = first; ++i != last;) {
            if (!Matches(*i, id, p)) {
                memcpy(first, i, sizeof(Marker));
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
void RemoveMarkers(MarkerOwner* self, void* unused, const Vec3* pos, u32 id) {
    if (self->mLocked)
        return;
    if (self->mCount <= 0)
        return;
    while (self->Begin() != self->End()) {
        Marker* it = RemoveIf(self->mData, self->mCount, id, *pos);
        if (it == self->End())
            break;
        self->Erase(it);
    }
}
