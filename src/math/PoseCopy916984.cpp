// Turns a pose record (Fn_7100948080) into the list form Fn_7100F5DD58 takes (entries copied one by one,
// the matrix only where it is set) for objects of kind 0xD8..0xDF. Names are guesses.
#include "math/Transform.h"

void* CopyBytes916984(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");  // memcpy (PLT)

struct PoseEntry916984 {
    u32 mId;               // 0x00
    OptionalMatrix34 mM;   // 0x04, valid at 0x34
};
static_assert(sizeof(PoseEntry916984) == 0x38);

// what Fn_7100948080 returns: the number of entries, then the entries
struct PoseRecord916984 {
    s32 mCount;
    PoseEntry916984 mEntries[4];
};

struct PoseList916984 {
    s32 mCount;                     // 0x00
    PoseEntry916984 mEntries[4];    // 0x04
    bool mSet;                      // 0xE4
};

struct Source916984 {
    u8 unk00[0x1C];
    u8 mKind;      // 0x1C
    u8 unk1D[3];
    void* mOther;  // 0x20
};

PoseRecord916984 MakePoseRecord916984(const void* idMatrix, const void* other)
    __asm__("_Z16MakeDamagePlacesRK10SenderInfoPK10EntityInfo");
void ApplyPoses916984(Source916984* self, void* target, PoseList916984* poses) __asm__("Fn_7100F5DD58");

void ApplyPose916984(Source916984* self, void* target, u8* owner) __asm__("Fn_7100916984");

// M (equiv --real over tools/synth/ApplyPose916984.py with MP4_EQUIV_POINTEE=0xE8: REAL-EQUAL, 100 %)
// 0x7100916984
void ApplyPose916984(Source916984* self, void* target, u8* owner) {  // hot 2
    if ((self->mKind & 0xF8) != 0xD8)
        return;
    PoseList916984 list;
    PoseRecord916984 rec = MakePoseRecord916984(owner + 8, self->mOther);
    list.mSet = true;
    s64 n = rec.mCount;
    list.mCount = (s32)n;
    if (n > 0) {
        const PoseEntry916984* src = rec.mEntries;
        PoseEntry916984* dst = list.mEntries;
        for (s64 i = 0; i < n; i++, dst++, src++) {
            dst->mId = src->mId;  // count 3000
            dst->mM.mValid = src->mM.mValid;  // count 3000
            if (src->mM.mValid)
                CopyBytes916984(&dst->mM.mMatrix, &src->mM.mMatrix, sizeof(Matrix34));  // count 3000
        }
    }
    ApplyPoses916984(self, target, &list);
}
