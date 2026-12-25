// A container of up to 20 parts, each with a 128-bit set of the types it can answer for. A query for a
// type asks the parts from the front (count at +0x1C), then from the back (index 19 down, count at
// +0x1E), each through a virtual lookup, and returns the first answer. Names are guesses. Status M: the
// original places the found-return inside the front loop and addresses the part sets from mParts.
#include "types.h"

struct TypeBits128 {
    u64 w[2];
};

// the container's own set is tested on a copy, the parts' sets in place
static inline bool TestTypeBit(TypeBits128 bits, s32 type) {
    return (bits.w[(u64)(s64)type >> 6] & (1ull << (s64)type)) != 0;
}
static inline bool HasTypeBit(const TypeBits128& bits, s32 type) {
    return (bits.w[(u64)(s64)type >> 6] & (1ull << (s64)type)) != 0;
}

struct PartLookup {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void* FindA(s32 type);  // +0x40
    virtual void* FindB(s32 type);  // +0x48
};

struct PartSet {
    void* mVtable;              // 0x00
    TypeBits128 mAllTypes;      // 0x08, union of the parts' types
    u8 mUnk18[4];               // 0x18
    u16 mFrontCount;            // 0x1C
    u16 mBackCount;             // 0x1E
    TypeBits128 mTypes[20];     // 0x20
    PartLookup* mParts[20];     // 0x160

    void* FindA(s32 type);      // 0x7100D627C0
    void* FindB(s32 type);      // 0x7100D628F0
};

// 0x7100D627C0
void* PartSet::FindA(s32 type) {
    if (!TestTypeBit(mAllTypes, type))
        return nullptr;
    for (u64 i = 0; i < mFrontCount; i++) {
        if (HasTypeBit(mTypes[i], type))
            if (void* r = mParts[i]->FindA(type))
                return r;
    }
    for (u64 i = 0; i < mBackCount; i++) {
        u32 index = 19 - (u32)i;
        if (HasTypeBit(mTypes[index], type))
            if (void* r = mParts[index]->FindA(type))
                return r;
    }
    return nullptr;
}

// 0x7100D628F0
void* PartSet::FindB(s32 type) {
    if (!TestTypeBit(mAllTypes, type))
        return nullptr;
    for (u64 i = 0; i < mFrontCount; i++) {
        if (HasTypeBit(mTypes[i], type))
            if (void* r = mParts[i]->FindB(type))
                return r;
    }
    for (u64 i = 0; i < mBackCount; i++) {
        u32 index = 19 - (u32)i;
        if (HasTypeBit(mTypes[index], type))
            if (void* r = mParts[index]->FindB(type))
                return r;
    }
    return nullptr;
}
