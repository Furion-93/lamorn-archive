// Builds a record of three transforms (the source's own and twice the given one). Cold in the
// original (memcpy calls). Names are guesses.
#include "types.h"

struct Mat34f {
    f32 m[12];
};

struct TransformEntry {
    u32 mId;         // 0x00
    Mat34f mMatrix;  // 0x04
    bool mValid;     // 0x34

};

struct TransformTriple {
    u32 mKind;                    // 0x00
    TransformEntry mEntries[3];   // 0x04
};
static_assert(sizeof(TransformTriple) == 0xAC);

struct TransformSource {
    u8 unk00[0x18];
    u32 mId;           // 0x18
    u8 unk1C[0x1C];
    Mat34f* mMatrix;   // 0x38

    [[gnu::cold]] TransformTriple MakeTriple(const Mat34f& matrix) const;  // 0x7100270B00
};

// 0x7100270B00
TransformTriple TransformSource::MakeTriple(const Mat34f& matrix) const {
    TransformTriple r;
    u32 id = mId;
    r.mEntries[0].mMatrix = *mMatrix;
    r.mEntries[1].mMatrix = matrix;
    r.mEntries[2].mMatrix = matrix;
    r.mKind = 3;
    r.mEntries[0].mId = id;
    r.mEntries[0].mValid = true;
    r.mEntries[1].mId = id;
    r.mEntries[1].mValid = true;
    r.mEntries[2].mId = id;
    r.mEntries[2].mValid = true;
    return r;
}
