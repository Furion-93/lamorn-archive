// Packs action states into the controller flag byte (0x20FC) and mirrors it into a debug/state object.
#include "input/ActionMap.h"

struct ActionNames {
    u8 unk00[0xC0];
    u32 mAim;        // 0xC0
    u8 unkC4[0x10];
    u32 mFire;       // 0xD4
    u8 unkD8[0x24];
    u32 mAltB;       // 0xFC
    u8 unk100[0x10];
    u32 mAltC2;      // 0x110
    u8 unk114[0x10];
    u32 mAltA;       // 0x124
    u8 unk128[0x10];
    u32 mAltD2;      // 0x138
    u8 unk13C[0x10];
    u32 mAltE;       // 0x14C
    u8 unk150[0x10];
    u32 mAltF2;      // 0x160
    u8 unk164[0x60];
    u32 mAltC;       // 0x1C4
    u8 unk1C8[0x10];
    u32 mAltD;       // 0x1D8
    u8 unk1DC[0x10];
    u32 mAltF;       // 0x1EC
};

struct ControllerState {
    u8 unk00[0x20FC];
    u8 mFlags;       // 0x20FC
    u8 unk20FD[3];
    u32 mValueA;     // 0x2100
    u32 mValueB;     // 0x2104
};

struct ControllerOwner {
    u8 unk00[0x1A0];
    ControllerState* mState;  // 0x1A0
};

struct ActionMapHolder {
    u8 unk00[0x7F5F0];
    ActionMap* mMap;  // 0x7F5F0
};
struct ActionContextInner {
    u8 unk00[8];
    ActionMapHolder* mHolder;  // 0x08
};
struct ActionContext {
    u8 unk00[0x10];
    ActionContextInner* mInner;  // 0x10
};

struct FlagMirror {
    u8 unk00[8];
    u32 mFlags;  // 0x08
    u32 mValue;  // 0x0C
};
extern FlagMirror* gFlagMirror;  // 0x71019D3D80

class ActionFlagUpdater {
public:
    void Update(ActionContext* ctx, ControllerOwner* owner);  // 0x710120FB64

    u8 unk00[0x30];
    ActionNames* mNames;  // 0x30
    u8 unk38[0x1B0];
    u32 mValueB;  // 0x1E8
    u32 mValueA;  // 0x1EC
};

static inline void SetFlag(ControllerState* s, FlagMirror* mirror, u8 mask, bool on) {
    u8 f = (s->mFlags & ~mask) | (on ? mask : 0);
    s->mFlags = f;
    if (mirror)
        mirror->mFlags = f;
}

void ActionFlagUpdater::Update(ActionContext* ctx, ControllerOwner* owner) {
    FlagMirror* mirror = gFlagMirror;
    ControllerState* s = owner->mState;
    if (!s)
        return;
    ActionMap* map = ctx->mInner->mHolder->mMap;

    f32 aim = 0.5f;
    if (ActionValue* v = map->Find(mNames->mAim))
        aim = v->amount + 0.5f;
    SetFlag(s, mirror, 0x02, (s32)__builtin_floorf(aim) > 0);
    SetFlag(s, mirror, 0x04, map->IsActive(mNames->mFire));
    SetFlag(s, mirror, 0x20, map->IsActive(mNames->mAltA));
    SetFlag(s, mirror, 0x40, map->IsActive(mNames->mAltD) || map->IsActive(mNames->mAltD2));
    SetFlag(s, mirror, 0x08, map->IsActive(mNames->mAltB));
    SetFlag(s, mirror, 0x10, map->IsActive(mNames->mAltC) || map->IsActive(mNames->mAltC2));
    SetFlag(s, mirror, 0x80, map->IsActive(mNames->mAltE));
    // looked up, but the result is not used
    bool unused = map->IsActive(mNames->mAltF) || map->IsActive(mNames->mAltF2);
    (void)unused;
    if (mirror)
        mirror->mFlags = s->mFlags;

    s->mValueA = mValueA;
    if (mirror)
        mirror->mValue = mValueA;
    s->mValueB = mValueB;
    if (mirror)
        mirror->mValue = mValueB;
}
