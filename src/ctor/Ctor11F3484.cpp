// A state handler: calls the owner's listener chain (member function pointers, kind and owner as
// arguments), then updates the player state for the kind. Names are guesses.
// Status M: block order differs (the original shares one epilogue). Hand-made states
// (tools/synth/Ctor11F3484.py, equiv --real --no-step-in): REAL-EQUAL, 100 % covered; a wrong level, case,
// listener argument or owner test is caught.
#include "types.h"

struct OwnerF3484;

struct ListenerTarget11F3484 {};
typedef void (ListenerTarget11F3484::*ListenerFn11F3484)(OwnerF3484* owner, u32 kind);

struct Listener11F3484 {
    u8 _00[0x10];
    Listener11F3484* mNext;      // 0x10
    ListenerTarget11F3484* mObj; // 0x18
    ListenerFn11F3484 mFn;       // 0x20
};

struct ListenerHost11F3484 {
    u8 _00[0xA8];
    Listener11F3484* mFirst;  // 0xA8
};

struct StateInfo11F3484 {
    u8 _00[8];
    u8 mFlags;   // 0x08
    u8 _09[0x98 - 9];
    u32 mMask;   // 0x98
};

struct Player11F3484 {
    u8 _000[0x160];
    u32 mFlags;              // 0x160
    u8 _164[0x1A0 - 0x164];
    StateInfo11F3484* mInfo;  // 0x1A0
};

struct World11F3484 {
    u8 _00000[0x7F5D0];
    Player11F3484* mPlayer;  // 0x7F5D0
};

struct Game11F3484 {
    u8 _00[8];
    World11F3484* mWorld;  // 0x08
};

struct OwnerF3484 {
    u8 _00[0x10];
    Game11F3484* mGame;            // 0x10
    u8 _18[0x30 - 0x18];
    ListenerHost11F3484* mHost;    // 0x30
};

struct Obj11F3484 {
    u8 mPad0[0x38];
    OwnerF3484* mOwner;  // 0x38
    u8 mPad40[0x10];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
};

static inline s32 Level11F3484(u32 m) {
    s32 level;
    if (m & 0x100)
        level = 8;
    else if (m & 0x80)
        level = 7;
    else if (m & 0x40)
        level = 6;
    else if (m & 0x20)
        level = 5;
    else if (m & 0x10)
        level = 4;
    else if (m & 8)
        level = 3;
    else if (m & 4)
        level = 2;
    else if (m & 2)
        level = 1;
    else
        level = (s32)(m & 1) - 1;
    return level < 0 ? 0 : level;
}

u32 Init11F3484(Obj11F3484* self, u32 kind, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32,
                f32, f32);

// 0x71011F3484
u32 Init11F3484(Obj11F3484* self, u32 kind, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32,
                f32, f32) {
    OwnerF3484* owner = self->mOwner;
    if (Listener11F3484* l = owner->mHost->mFirst) {
        do {
            Listener11F3484* next = l->mNext;
            (l->mObj->*l->mFn)(owner, kind);
            l = next;
        } while (l);
        owner = self->mOwner;
        if (!owner)
            return 0;
    }
    Player11F3484* player = owner->mGame->mWorld->mPlayer;
    switch (kind) {
    case 2:
    case 13: {
        StateInfo11F3484* info = player->mInfo;
        self->mUnk54 = info && (info->mFlags & 1) && Level11F3484(info->mMask) == 3;
        break;
    }
    case 4:
    case 14:
    case 17:
        player->mFlags &= ~1u;
        self->mUnk50 = 1;
        break;
    case 3:
    case 12:
    case 15:
    case 18:
    case 20:
        player->mFlags |= 1;
        self->mUnk54 = 0;
        break;
    case 7:
        self->mUnk54 = 0;
        break;
    case 9:
    case 10:
    case 11:
        player->mFlags |= 1;
        break;
    }
    return 0;
}
