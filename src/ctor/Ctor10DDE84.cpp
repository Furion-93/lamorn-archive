// The size of what an entity shows, as its own delegates or its model give it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"

struct Obj10DDE84 {
    u8 mPad00[0x28];
    u32 mHandle;  // 0x28
};
struct Params10DDE84 {
    u8 mPad000[0x24C];
    s32 mKind;  // 0x24C
};

struct KindTarget;
// asks for a kind; -1 for no answer
struct KindDelegate {
    KindTarget* mTarget;                               // 0x00
    s32 (KindTarget::*mMethod)(EntityWorld* world);    // 0x08
    u64 mUnk18;                                        // 0x18

    s32 operator()(EntityWorld* world) const { return (mTarget->*mMethod)(world); }
};

struct KindOwner {
    virtual void Unk0();
    virtual void Unk1();
    virtual u32 GetTypeId();

    u8 mPad008[0x118];
    s32 mKind;  // 0x120
};

struct ShownEntity {
    u8 mPad000[0xC0];
    u32 mOwner;  // 0xC0
    u8 mPad0C4[0x44];
    s32 mDelegateCount;  // 0x108
    u8 mPad10C[0xBC];
    KindDelegate* mDelegates;  // 0x1C8
    u8 mPad1D0[0x34];
    s32 mKind;  // 0x204

    [[gnu::always_inline, gnu::nodebug]] s32 GetOwnerKind(EntityWorld* world) const {
        KindOwner* owner = (KindOwner*)world->mEntries[mOwner & 0x1FFFF].mEntity;
        owner->GetTypeId();
        return owner->mKind;
    }
};

s32 Init10DDE84(Obj10DDE84* self, EntityWorld* world, Params10DDE84* params) __asm__("_Z11Init10DDE84P10Obj10DDE84mPh");

// 0x71010DDE84
s32 Init10DDE84(Obj10DDE84* self, EntityWorld* world, Params10DDE84* params) {
    u32 handle = self->mHandle;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != 0xD5DCB013)
        e = Opaque((EntityBase*)nullptr);  // count 24
    const ShownEntity* shown = (const ShownEntity*)e;
    s32 kind = shown->mKind;
    if (kind == -1) {
        if (shown->mDelegateCount != 0) {
            const KindDelegate* it = shown->mDelegates + shown->mDelegateCount;
            for (;;) {
                if (it == shown->mDelegates) {
                    kind = shown->GetOwnerKind(world);  // count 200
                    break;
                }
                kind = it[-1](world);
                if (kind != -1)
                    break;
                --it;  // count 100
            }
        } else {
            kind = shown->GetOwnerKind(world);
        }
    }
    params->mKind = kind;
    return kind;
}
