// Forwards a request to the world's manager (+0x6F0268 -> +0x7A8): one handler for active objects with
// the flag at +0x38 set, another for the rest. Names are guesses.
#include "game/ComponentState.h"
#include "game/EntityWorld.h"

struct Mgr;
struct DispatchedObject;

void HandleIdle(Mgr* mgr, EntityWorld* world, DispatchedObject* obj, u64 value) __asm__("Fn_710058D234");
void HandleActive(Mgr* mgr, EntityWorld* world, DispatchedObject* obj, u64 value) __asm__("Fn_710058D23C");

struct Sys {
    u8 _000[0x7A8];
    Mgr* mMgr;  // 0x7A8
};

struct DispatchedObject {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x1B];
    bool mFlag;  // 0x38

    void Dispatch(EntityWorld* world, u64 value) __asm__("_ZN9Obj58D1F88DispatchEP11World58D1F8m");  // 0x710058D1F8
};

// 0x710058D1F8
void DispatchedObject::Dispatch(EntityWorld* world, u64 value) {
    if (IsActiveState(mFlags) && mFlag)
        HandleActive(((Sys*)world->mPlayer)->mMgr, world, this, (u32)value);
    else
        HandleIdle(((Sys*)world->mPlayer)->mMgr, world, this, (u32)value);
}
