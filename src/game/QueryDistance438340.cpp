// build-flags: -fno-builtin
// How far a clip moves a character over the ground, 0 when there is no such clip. The clip is looked up in the table
// 0x9B5B6527 (see anim/BindSlots1110AA0.cpp) with 8 values: two empty ones, one picked by kind, index + 1, the
// descriptor's id, a nested reference; the owner's delegate may rewrite them. Names are guesses.
// M: the delegate call is laid out before
// the empty-delegate copy (the original has it the other way round); -fno-builtin keeps the entry copies as loops.
#include "ui/CharacterRenderer.h"
#include "util/FastMath.h"

struct QueryEntry {
    u32 mValue;  // 0x00
    u32 mType;   // 0x04
};

struct Query {
    u32 mId;                 // 0x00
    s32 mCount;              // 0x04
    QueryEntry mEntries[8];  // 0x08
};

struct QueryList {
    u32 mUnk00;              // 0x00
    u32 mUnk04;
    u32 mUnk08;
    QueryEntry mEntries[8];  // 0x0C
    u32 mUnk4C;              // 0x4C
};

struct QueryTarget;
struct Owner {
    u8 _00[8];
    AnimatedCharacter* mCharacter;                                   // 0x08
    u8 _10[0x748 - 0x10];
    QueryTarget* mTarget;                                            // 0x748
    Query (QueryTarget::*mRewrite)(void* self, const Query* query);  // 0x750
    void* mExtra;                                                    // 0x760
};

extern const u32 kKindValues[] __asm__("g_71013CFB18");  // 0x71013CFB18

u64 FindQuery(Owner* owner, void* self, QueryList* list, Query* query) __asm__("Fn_71002F7704");  // 0x71002F7704

f32 QueryDistance(void* self, Owner* owner, const u32* desc, s32 index, s32 kind) __asm__("fn_7100438340");

// 0x7100438340
f32 QueryDistance(void* self, Owner* owner, const u32* desc, s32 index, s32 kind) {
    AnimatedCharacter* character = owner->mCharacter;
    Query out;
    Query query;
    query.mId = 0x9B5B6527;
    query.mCount = 8;
    query.mEntries[0] = {0, 4};
    query.mEntries[1] = {0, 4};
    query.mEntries[2] = {kKindValues[kind], 4};
    query.mEntries[3] = {(u32)(index + 1), 4};
    query.mEntries[4] = {*desc, 5};
    query.mEntries[5] = {4, 0x9B5B6527};
    query.mEntries[6] = {8, 4};
    query.mEntries[7] = {0xFFFFFFFF, 0xFFFFFFFF};
    QueryList list;
    if (owner->mTarget == nullptr && owner->mRewrite == nullptr && owner->mExtra == nullptr) {
#pragma nounroll
        for (s32 i = 0; i < 8; i++)
        {
            list.mEntries[i].mValue = query.mEntries[i].mValue;
            list.mEntries[i].mType = query.mEntries[i].mType;
        }
    } else {
        QueryTarget* target = owner->mTarget;
        out = (target->*owner->mRewrite)(self, &query);
        s64 n = out.mCount;
        QueryEntry* dst = list.mEntries;
        const QueryEntry* src = out.mEntries;
#pragma nounroll
        for (; n != 0; n--)
        {
            dst->mValue = src->mValue;
            dst->mType = src->mType;
            dst++;
            src++;
        }
    }
    list.mUnk00 = 0;
    u64 handle = FindQuery(owner, self, &list, &query);
    s32 clip = (s32)(handle >> 32);
    if (clip == -1 || (s64)handle < 0)
        return 0.0f;
    const CharacterAsset* asset = character->mAsset;
    if (asset->mNumClips <= clip)
        return 0.0f;
    CharacterAsset::Clip* data = asset->mClips[clip];
    if (!data)
        return 0.0f;
    if (!(data->GetRootMotion((ClipMotion*)&out, character, nullptr) &
          (AnimatedCharacter::Pose::kRootRotates | AnimatedCharacter::Pose::kRootMoves)))
        return 0.0f;
    // the same memory as the query
    f32 x = ((const ClipMotion*)&out)->mMovement[0];
    f32 z = ((const ClipMotion*)&out)->mMovement[2];
    return FastSqrt(z * z + x * x);
}
