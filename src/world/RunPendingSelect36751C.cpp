// DeployAction_ForceReleaseActionToken: gives back the action token that an enemy asked for: the pool of tokens (class
// kTypeTokenPool) gets the id for the token group with the enemy's key. The request is forgotten either way; then the
// action that is prepared is dropped, unless it is locked or has no kind. Names are guesses, except that of the script
// function.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "util/RefCounted.h"

extern RefCounted gNullResourceDirect __asm__("gNullResource");  // addressed directly here
extern const u32 kNoKind __asm__("g_71013CB294");


struct TokenGroup {
    u8 _00[8];
    s32 mGroupKey;  // 0x08
};

struct SharedTokenGroup {
    TokenGroup* mPtr;
    RefCounted* mOwner;
};

class TokenPool {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // 0x10

    u8 _08[0x18 - 0x08];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C, bits 1-2 = state (2 = alive), bits 3..7 the mode
    u8 _1D[0xE8 - 0x1D];
    s32 mGroupCount;  // 0xE8
    u8 _EC[4];
    SharedTokenGroup* mGroups;  // 0xF0
};

struct ActionProps {
    u8 _00[0x14];
    u32 mKind;  // 0x14
};

class Action {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual void UnkC8();
    virtual void UnkD0();
    virtual void UnkD8();
    virtual void UnkE0();
    virtual void UnkE8();
    virtual void UnkF0();
    virtual void UnkF8();
    virtual void Unk100();
    virtual void Unk108();
    virtual ActionProps* GetProps();  // 0x110
};

struct OptionalRefs {
    void Reset() __asm__("_ZN13OptRefs73E8305ResetEv");  // 0x710073E830
};

struct OptionalAction {
    Action* mAction;  // 0x00
    u8 _08[0x20 - 0x08];
    u8 mIsLocked;  // 0x20
    u8 _21[7];
    bool mHas;  // 0x28
    u8 _29[7];
};

struct TokenUser {
    u8 _000[0x188];
    OptionalAction mAction;  // 0x188, an OptionalRefs
    u8 _1B8[0x5A0 - 0x1B8];
    u32 mTokenPool;  // 0x5A0
    u8 _5A4[4];
    u32 mTokenId;   // 0x5A8
    s32 mGroupKey;  // 0x5AC
    u32 mUnk5B0;    // 0x5B0
};

void ReleaseToken(TokenGroup* item, EntityWorld* world, u32 id) __asm__("Fn_71006F7E50");
void ForceReleaseActionToken(TokenUser* self, EntityWorld* world) __asm__("fn_710036751C");

// 0x710036751C
void ForceReleaseActionToken(TokenUser* self, EntityWorld* world) {  // hot 10000
    if (self->mTokenId == 0xFFFFFFFF)
        return;
    u32 handle = self->mTokenPool;  // count 1000
    if (handle != kNullHandle) {    // count 1000
        TokenPool* pool = (TokenPool*)world->mEntries[SlotOf(handle)].mEntity;
        if (pool && pool->mId == handle && IsAlive(pool) && pool->GetTypeId() == kTypeTokenPool &&
            (pool->mFlags & 0xF8) == 0xD8) {
            u32 id = self->mTokenId;
            SharedTokenGroup* it = pool->mGroups;
            SharedTokenGroup* end = it + pool->mGroupCount;
            s32 key = self->mGroupKey;
            for (; it != end; ++it) {
                TokenGroup* group = it->mPtr;
                RefCounted* owner = it->mOwner;
                owner->AddRef();
                s32 k = group->mGroupKey;
                if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    owner->Destroy();  // cold
                if (k == key)
                    break;
            }
            TokenGroup* group;
            RefCounted* owner;
            if (it != pool->mGroups + pool->mGroupCount) {
                group = it->mPtr;    // warm 10
                owner = it->mOwner;  // warm 10
                owner->AddRef();     // warm 10
            } else {
                group = nullptr;               // warm 1
                owner = &gNullResourceDirect;  // warm 1
                owner->AddRef();               // warm 1
            }
            if (group)
                ReleaseToken(group, world, id);
            if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                owner->Destroy();  // warm 1
        }
    }
    self->mUnk5B0 = 0;
    self->mTokenId = 0xFFFFFFFF;
    OptionalAction* action = &self->mAction;
    if (action->mHas && !action->mIsLocked && action->mAction->GetProps()->mKind != kNoKind)
        ((OptionalRefs*)action)->Reset();
}
