// Picks a random target: when enabled and a source handle is set, the source object (0x7100704660 on
// the handle from Init704750) fills the candidate list at +0x120 (0x71002911E8 with the parameters at
// 0x71013CB294, which are also kept at +0x2D0); one candidate is drawn with the owner's random seed and
// taken when it is a live object of type 0x931B692F and an actor (kind 0xD8). Names are guesses.
#include "types.h"

struct Params7044B4 {
    u32 mData[5];
};
extern const Params7044B4 kParams7044B4 __asm__("g_71013CB294");  // 0x71013CB294

struct Candidate7044B4 {
    u32 mHandle;  // 0x00
    u32 mValue;   // 0x04
};

struct CandidateList7044B4 {
    s32 mCount;                   // 0x00
    u8 _04[4];
    Candidate7044B4* mItems;      // 0x08
};

struct Object7044B4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeHash();  // 0x10
    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = state (2 = alive), bits 3-7 = kind
};

struct World7044B4 {
    u8 _000000[0x570160];
    struct {
        Object7044B4* mObject;
        u64 _08;
    } mSlots[0x20000];  // 0x570160
};

struct Owner7044B4 {
    u8 _00[0x90];
    u32* mSeed;  // 0x90
};

struct Self7044B4 {
    u8 _000[0x20];
    Owner7044B4* mOwner;  // 0x20
    u8 _028[0x120 - 0x28];
    CandidateList7044B4 mCandidates;  // 0x120
    u8 _130[4];
    u32 mSourceHandle;  // 0x134
    u32 mTargetId;      // 0x138
    u32 mTargetValue;   // 0x13C
    u32 mUnk140;        // 0x140
    u8 _144[0x2CC - 0x144];
    bool mUnk2CC;       // 0x2CC
    u8 _2CD[3];
    Params7044B4 mParams;  // 0x2D0
    u8 _2E4;
    bool mEnabled;      // 0x2E5
    u8 _2E6[5];
    bool mFound;        // 0x2EB
};

u32 Init704750(Self7044B4* self, World7044B4* world) __asm__("_Z10Init704750P9Obj704750Ph");
Object7044B4* Find704660(World7044B4* world, u32 handle) __asm__("Fn_7100704660");
void Gather2911E8(Object7044B4* source, World7044B4* world, Owner7044B4* owner, u64 kind,
                  const Params7044B4* params, u32* seed, CandidateList7044B4* out, f32 limit)
    __asm__("Fn_71002911E8");

void PickTarget7044B4(Self7044B4* self, World7044B4* world) __asm__("Fn_71007044B4");

// 0x71007044B4
void PickTarget7044B4(Self7044B4* self, World7044B4* world) {
    self->mUnk2CC = false;
    self->mTargetId = 0xFFFFFFFF;
    self->mFound = false;
    if (!self->mEnabled || self->mSourceHandle == 0xFFFFFFFF)
        return;
    Owner7044B4* owner = self->mOwner;
    Object7044B4* source = Find704660(world, Init704750(self, world));
    if (!source)
        return;
    if ((source->mFlags & 0xF8) != 0xD8)  // cold
        return;  // cold
    u32* seed = owner->mSeed;  // cold
    self->mCandidates.mCount = 0;  // cold
    Gather2911E8(source, world, owner, 4, &kParams7044B4, seed, &self->mCandidates, -3.4028235e38f);  // cold
    self->mUnk140 = 0xFFFFFFFF;  // cold
    self->mParams = kParams7044B4;  // cold
    s32 count = self->mCandidates.mCount;  // cold
    if (count == 0)  // cold
        return;  // cold
    u32 r = *seed * 0x41C64E6D + 0x3039;  // cold
    *seed = r;  // cold
    u32 index = (s32)(r >> 16) % count;  // cold
    Candidate7044B4* items = self->mCandidates.mItems;  // cold
    u32 handle = items[index].mHandle;  // cold
    if (handle == 0xFFFFFFFF)  // cold
        return;  // cold
    Object7044B4* o = world->mSlots[handle & 0x1FFFF].mObject;  // cold
    if (!o || o->mId != handle || (o->mFlags & 6) != 2)  // cold
        return;  // cold
    if (o->GetTypeHash() != 0x931B692F)  // cold
        return;  // cold
    if ((o->mFlags & 0xF8) == 0xD8) {  // cold
        self->mTargetId = o->mId;  // cold
        self->mTargetValue = items[index].mValue;  // cold
        self->mFound = true;  // cold
    } else {
        self->mSourceHandle = 0xFFFFFFFF;  // cold
        self->mUnk140 = 0xFFFFFFFF;  // cold
        if (!self->mFound)  // cold
            self->mTargetValue = 0xFFFFFFFF;  // cold
    }
}
