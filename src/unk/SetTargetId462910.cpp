// Sets the target record of a large object from an id and a value, with defaults for the rest.
// Names are guesses; the record layout below is only what this function writes.
#include "types.h"

// the same 0x38-byte record as src/unk/TargetRecordSet.cpp, seen from the fields written here
struct [[gnu::packed, gnu::aligned(4)]] TargetRecord {
    u32 mId;         // 0x00
    f32 mScaleA;     // 0x04
    f32 mScaleB;     // 0x08
    u64 m0C;         // 0x0C
    u64 m14;         // 0x14
    u8 m1C;          // 0x1C
    u8 mHasLink;     // 0x1D
    u16 m1E;         // 0x1E
    u64 mLink;       // 0x20
    s32 m28;         // 0x28
    u32 m2C;         // 0x2C
    u32 mValue;      // 0x30
    u32 mMode;       // 0x34
};

struct [[gnu::packed, gnu::aligned(4)]] Link {
    u64 mValue;
};

struct TargetRecordOwner {
    u8 unk000[0x654];
    Link mLink;  // 0x654
    u8 unk65C[0x7B5 - 0x65C];
    u8 mLinked;      // 0x7B5

    [[gnu::cold]] void SetTarget(const TargetRecord& target);  // 0x71001EE78C
};

void SetTargetId(TargetRecordOwner* owner, u32 id, u32 value)
    __asm__("_Z17SetTargetId462910P17TargetRecordOwnerjj");  // 0x7100462910

// 0x7100462910
void SetTargetId(TargetRecordOwner* owner, u32 id, u32 value) {
    u64 link = 0;
    u8 hasLink = 0;
    if (owner->mLinked) {
        link = owner->mLink.mValue;  // cold
        hasLink = 1;  // cold
    }
    TargetRecord r;
    r.mId = id;
    r.mScaleA = 1.0f;
    r.mScaleB = 1.0f;
    r.m0C = 0;
    r.m14 = 0;
    r.m1C = 0;
    r.mHasLink = hasLink;
    r.m1E = 0;
    r.mLink = link;
    r.m28 = -1;
    r.m2C = 0;
    r.mValue = value;
    r.mMode = 0;
    owner->SetTarget(r);
}
