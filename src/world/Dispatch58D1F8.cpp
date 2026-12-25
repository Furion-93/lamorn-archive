// Forwards a request to the world's manager (+0x6F0268 -> +0x7A8): one handler for active objects with
// the flag at +0x38 set (+0x1C & 0xF8 == 0xD8), another for the rest. Names are guesses.
#include "types.h"

struct Mgr58D1F8;
struct World58D1F8;
struct Obj58D1F8;

void HandleIdle58D234(Mgr58D1F8* mgr, World58D1F8* world, Obj58D1F8* obj, u64 value) __asm__("Fn_710058D234");
void HandleActive58D23C(Mgr58D1F8* mgr, World58D1F8* world, Obj58D1F8* obj, u64 value) __asm__("Fn_710058D23C");

struct Sys58D1F8 {
    u8 _000[0x7A8];
    Mgr58D1F8* mMgr;  // 0x7A8
};

struct World58D1F8 {
    u8 _000[0x6F0268];
    Sys58D1F8* mSys;  // 0x6F0268
};

struct Obj58D1F8 {
    u8 _00[0x1C];
    u8 mKind;  // 0x1C
    u8 _1D[0x1B];
    bool mFlag;  // 0x38

    void Dispatch(World58D1F8* world, u64 value);  // 0x710058D1F8
};

// 0x710058D1F8
void Obj58D1F8::Dispatch(World58D1F8* world, u64 value) {
    if ((mKind & 0xF8) == 0xD8 && mFlag)
        HandleActive58D23C(world->mSys->mMgr, world, this, (u32)value);
    else
        HandleIdle58D234(world->mSys->mMgr, world, this, (u32)value);
}
