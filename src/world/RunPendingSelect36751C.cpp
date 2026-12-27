// DeployAction_ForceReleaseActionToken: gives back the action token that an enemy asked for: the pool of tokens (class
// 0x3DA7DA05) gets the id for the token group with the enemy's key. The request is forgotten either way; then the
// action that is prepared is dropped, unless it is locked or has no kind. Names are guesses, except that of the script
// function.
#include "util/RefCounted.h"

extern RefCounted gNullResourceDirect __asm__("gNullResource");  // addressed directly here
extern const u32 kNoKind __asm__("g_71013CB294");

static constexpr u32 kTokenPoolClass = 0x3DA7DA05;  // HasSyncActionToken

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

struct PoolEntry {
    TokenPool* mObject;
    u64 _08;
};

struct TokenWorld {
    u8 _000000[0x570160];
    PoolEntry mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

struct ActionProps {
    u8 _00[0x14];
    u32 mKind;  // 0x14
};

class Action {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual void V80();
    virtual void V88();
    virtual void V90();
    virtual void V98();
    virtual void VA0();
    virtual void VA8();
    virtual void VB0();
    virtual void VB8();
    virtual void VC0();
    virtual void VC8();
    virtual void VD0();
    virtual void VD8();
    virtual void VE0();
    virtual void VE8();
    virtual void VF0();
    virtual void VF8();
    virtual void V100();
    virtual void V108();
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

void ReleaseToken(TokenGroup* item, TokenWorld* world, u32 id) __asm__("Fn_71006F7E50");
void ForceReleaseActionToken(TokenUser* self, TokenWorld* world) __asm__("fn_710036751C");

// 0x710036751C
void ForceReleaseActionToken(TokenUser* self, TokenWorld* world) {  // hot 10000
    if (self->mTokenId == 0xFFFFFFFF)
        return;
    u32 handle = self->mTokenPool;  // count 1000
    if (handle != 0xFFFFFFFF) {     // count 1000
        TokenPool* pool = world->mSlots[handle & 0x1FFFF].mObject;
        if (pool && pool->mId == handle && (pool->mFlags & 6) == 2 && pool->GetTypeId() == kTokenPoolClass &&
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
