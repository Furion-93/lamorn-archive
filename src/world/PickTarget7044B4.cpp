// ContextInteraction_SearchForLinkedInteraction: picks one of the interactions that belong to the one the enemy has
// just done (mLinkedSource), at random. Names are guesses, except that of the script function.
#include "ai/AiEntity.h"
#include "game/ComponentTypes.h"
#include "math/Numbers.h"
#include "util/Random.h"

struct InteractionId {
    u32 mData[5];
};
extern const InteractionId kNoInteractionId __asm__("g_71013CB294");  // 0x71013CB294

struct Candidate {
    u32 mHandle;  // 0x00
    u32 mPlace;   // 0x04
};

struct CandidateList {
    s32 mCount;  // 0x00
    u8 _04[4];
    Candidate* mItems;  // 0x08
};

struct ContextInteraction {
    u8 _000[0x20];
    AiEntity* mEntity;  // 0x20
    u8 _028[0x120 - 0x28];
    CandidateList mCandidates;  // 0x120
    u8 _130[4];
    u32 mLinkedSource;  // 0x134
    u32 mInteraction;   // 0x138
    u32 mPlace;         // 0x13C
    u32 mCandidate;     // 0x140
    u8 _144[0x2CC - 0x144];
    bool mUnk2CC;  // 0x2CC
    u8 _2CD[3];
    InteractionId mWantedId;  // 0x2D0
    u8 _2E4;
    bool mIsLinkedOnly;  // 0x2E5
    u8 _2E6[5];
    bool mKeepsPlace;  // 0x2EB
};

u32 GetLinkedSource(ContextInteraction* self, EntityWorld* world) __asm__("_Z10Init704750P9Obj704750Ph");
EntityBase* FindInteraction(EntityWorld* world, u32 handle) __asm__("Fn_7100704660");
void FindInteractionsOf(EntityBase* source, EntityWorld* world, AiEntity* user, u64 kind, const InteractionId* wantedId,
                        u32* seed, CandidateList* out, f32 limit) __asm__("Fn_71002911E8");

void SearchForLinkedInteraction(ContextInteraction* self, EntityWorld* world) __asm__("Fn_71007044B4");

// 0x71007044B4
void SearchForLinkedInteraction(ContextInteraction* self, EntityWorld* world) {
    self->mUnk2CC = false;
    self->mInteraction = kNullHandle;
    self->mKeepsPlace = false;
    if (!self->mIsLinkedOnly || self->mLinkedSource == kNullHandle)
        return;
    AiEntity* user = self->mEntity;
    EntityBase* source = FindInteraction(world, GetLinkedSource(self, world));
    if (!source)
        return;
    if (!IsActive(source))                                                                                    // cold
        return;                                                                                               // cold
    u32* seed = &user->mRoom->mSeed;                                                                          // cold
    self->mCandidates.mCount = 0;                                                                             // cold
    FindInteractionsOf(source, world, user, 4, &kNoInteractionId, seed, &self->mCandidates, -kMaxFloat);  // cold
    self->mCandidate = kNullHandle;                                                                           // cold
    self->mWantedId = kNoInteractionId;                                                                       // cold
    s32 count = self->mCandidates.mCount;                                                                     // cold
    if (count == 0)                                                                                           // cold
        return;                                                                                               // cold
    u32 r = StepRandom(*seed);                                                                               // cold
    *seed = r;                                                                                                // cold
    u32 index = (s32)(r >> 16) % count;                                                                       // cold
    Candidate* items = self->mCandidates.mItems;                                                              // cold
    u32 handle = items[index].mHandle;                                                                        // cold
    if (handle == kNullHandle)                                                                               // cold
        return;                                                                                               // cold
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;                                                 // cold
    if (!e || e->mHandle != handle || !IsAlive(e))                                                            // cold
        return;                                                                                               // cold
    if (e->GetTypeId() != kTypeInteraction)                                                                  // cold
        return;                                                                                               // cold
    if (IsActive(e)) {                                                                                        // cold
        self->mInteraction = e->mHandle;                                                                      // cold
        self->mPlace = items[index].mPlace;                                                                   // cold
        self->mKeepsPlace = true;                                                                             // cold
    } else {
        self->mLinkedSource = kNullHandle;  // cold
        self->mCandidate = kNullHandle;     // cold
        if (!self->mKeepsPlace)            // cold
            self->mPlace = kNullHandle;     // cold
    }
}
