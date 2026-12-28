// Finds where the pose of a character has what a name stands for (a PoseValue), -1: nowhere. The kinds are those of the
// blocks: 0 values of the animations, 2 transforms of joints, 3 matrices of joints, 6 more names, where those of the
// matrices are looked up as well. Names are guesses.
#include "ui/CharacterRenderer.h"

static constexpr u32 kNowhere = 0xFFFFFFFF;

static inline const u32* FindPtr(const NameTable* t, u32 key) {
    const u16* p = &t->mNames->mCount;
    u64 n = *p;
    const u32* keys = (const u32*)(p + 4);
    for (u64 i = 0; i < n; ++i) {
        if (keys[i] == key)
            return &t->mValues[i];
    }
    return nullptr;
}

static inline s32 Find(const NameTable* t, u32 key) {
    const u32* v = FindPtr(t, key);
    return v ? *v : -1;
}

struct HashedName {
    u8 mString[0x18];  // 0x00, a String
    u32 mHash;         // 0x18
};

s32 FindPoseValue(const AnimatedCharacter* self, const HashedName* name, s32 kind)
    __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");  // 0x710064DB7C

// 0x710064DB7C
s32 FindPoseValue(const AnimatedCharacter* self, const HashedName* name, s32 kind) {  // hot
    if (kind == 3) {
        const u32* p = FindPtr(self->mAsset->mUnk18->mNames, name->mHash);  // count 10000
        if (p && *p != kNowhere)  // count 10000
            return *p;  // count 10000
        const CharacterAsset::MoreNames* more = self->mAsset->mMoreNames;  // count 10
        if (!more)  // count 10
            return -1;  // count 10
        return Find(more->mNames, name->mHash);  // cold
    }
    if (kind == 6) {  // count 1000
        const CharacterAsset::MoreNames* more = self->mAsset->mMoreNames;  // count 500
        if (!more)  // count 500
            return -1;  // count 5
        return Find(more->mNames, name->mHash);  // count 500
    }
    if (kind == 2) {  // count 500
        const u32* p = FindPtr(self->mAsset->mUnk10->mNames, name->mHash);  // count 300
        if (!p)  // count 300
            return -1;  // count 300
        s32 v = *p;  // count 300
        s32 r = -1;  // count 300
        if (v != -1)  // count 300
            r = (v & 0xFF1FFFFF) | PoseValue::kJoint << 21;  // count 300
        return r;  // count 300
    }
    if (kind == 0)  // count 20
        return Find(self->mAsset->mUnk10->mNames, name->mHash);  // count 2
    return -1;  // count 10
}
