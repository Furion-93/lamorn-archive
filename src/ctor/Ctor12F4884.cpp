// Drives a tracker (state 4 = track) through a list of ids: each time the tracker asks it steps to the
// next id, keeping the id's object only if the caller lists it, it is not tracked yet and both checks
// pass, otherwise dropping it (placing it at its own position first when the settings say so); past
// the last id it hands over with mode 5 when both lists are empty. While tracking with the setting on,
// the third list's objects are placed at their positions every frame. Names are guesses.
// Status M: equiv EQUAL (94 %); the block layout differs.
#include "types.h"

struct IdList12F4884 {
    s32 mTotal;  // 0x00
    u8 _04[0x5C];
    u32* mBegin;  // 0x60
};

struct Tracker12F4884 {
    u8 _00[0x18];
    IdList12F4884 mIds;  // 0x18
    u32 mPending;        // 0x80
    u8 _84[0xE8 - 0x84];
    IdList12F4884 mOthers;  // 0xE8
    IdList12F4884 mPlaced;  // 0x150
    u8 _1B8[0x234 - 0x1B8];
    u32 mState;  // 0x234
};

struct Pos12F4884 {
    f32 x, y, z;
};

struct PosHolder12F4884 {
    u8 _00[0x3C];
    Pos12F4884 mPos;  // 0x3C
};

struct Model12F4884 {
    u8 _00[0x38];
    PosHolder12F4884* mHolder;  // 0x38
};

struct Target12F4884 {
    u8 _00[0x20];
    Model12F4884* mModel;  // 0x20
};

struct PosParam12F4884 {
    Pos12F4884 mPos;
    bool mValid;  // 0x0C
};

struct Settings12F4884 {
    u8 _00[0x1EC];
    bool mPlace;  // 0x1EC
};

struct Obj12F4884 {
    u8 _00[8];
    Settings12F4884* mSettings;  // 0x08
    u8 _10[8];
    Tracker12F4884 mTracker;  // 0x18
    u8 _250[0x268 - 0x250];
    s32 mIdCount;      // 0x268
    u32 mInline[16];   // 0x26C
    u32* mIds;         // 0x2B0
    u8 _2B8[8];
    u32 mOwner;        // 0x2C0
    s32 mCurrent;      // 0x2C4
    bool mEntered;     // 0x2C8
};

struct World12F4884 {
    u8 _00[0x38];
    u8 mTable[1];  // 0x38
};

void* FindAliveEntity31DF70(void* table, u64 handle) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void* Owner73AFE4(void* entity) __asm__("Fn_710073AFE4");
Target12F4884* Target775544(void* entity) __asm__("Fn_7100775544");
void* Mover8871CC(Target12F4884* target, World12F4884* world) __asm__("Fn_71008871CC");
void Place6B419C(void* mover, World12F4884* world, PosParam12F4884* param) __asm__("Fn_71006B419C");
bool Usable6B4194(Target12F4884* target, World12F4884* world) __asm__("Fn_71006B4194");
bool Accept12F4B9C(Obj12F4884* self, World12F4884* world, Target12F4884* target) __asm__("Fn_71012F4B9C");
void Keep6B4D0C(Tracker12F4884* tracker, u32 id) __asm__("Fn_71006B4D0C");
void Reset6B43D0(Tracker12F4884* tracker) __asm__("Fn_71006B43D0");
void Untrack887368(Tracker12F4884* tracker, World12F4884* world, void* owner, u32 id) __asm__("Fn_7100887368");
bool WantsNext1261478(Tracker12F4884* tracker) __asm__("Fn_7101261478");
void Hand6B5A90(Tracker12F4884* tracker, World12F4884* world, void* owner, u32 mode, IdList12F4884* ids)
    __asm__("Fn_71006B5A90");
void EnterLinked6B5820(World12F4884* world, IdList12F4884* ids)
    __asm__("_Z17EnterLinked6B5820P11EntityWorldPK16HandleList6B5820");
void Update6B43FC(Tracker12F4884* self, World12F4884* world, void* owner, IdList12F4884* ids, f32 dt)
    __asm__("_ZN13Tracker6B43FC6UpdateEP11World6B43FCPvPK12IdList6B43FCf");

static inline bool Has(const IdList12F4884* list, u32 id) {
    const u32* begin = list->mBegin;
    s32 n = list->mTotal;
    const u32* end = begin + n;
    const u32* it = begin;
    if (n != 0) {
        for (; it != end; ++it)
            if (*it == id) break;
    }
    return it != end;
}

static inline void PlaceAtOwnPos(Target12F4884* target, World12F4884* world) {
    Pos12F4884 pos = target->mModel->mHolder->mPos;
    void* mover = Mover8871CC(target, world);
    PosParam12F4884 p;
    p.mPos = pos;
    p.mValid = true;
    Place6B419C(mover, world, &p);
}

void Init12F4884(Obj12F4884* self, World12F4884* world, IdList12F4884* ids, f32 dt);

// 0x71012F4884
void Init12F4884(Obj12F4884* self, World12F4884* world, IdList12F4884* ids, f32 dt) {
    Tracker12F4884* tracker = &self->mTracker;
    Update6B43FC(tracker, world, Owner73AFE4(FindAliveEntity31DF70(world->mTable, self->mOwner)), ids, dt);
    if (tracker->mState != 4) return;
    if (!self->mEntered) {
        EnterLinked6B5820(world, ids);
        self->mEntered = true;
    }
    while (WantsNext1261478(tracker)) {
        s32 last = self->mIdCount - 1;
        if (last < 0 || self->mCurrent >= last) {
            if ((tracker->mOthers.mTotal | tracker->mPending) == 0)
                Hand6B5A90(tracker, world, Owner73AFE4(FindAliveEntity31DF70(world->mTable, self->mOwner)), 5, ids);
            break;
        }
        s64 i = (s64)self->mCurrent + 1;
        self->mCurrent = i;
        u32* data = self->mIds;
        s64 at = i >= (s64)(&self->mInline[16] - data) ? i - 16 : i;
        u32 id = data[at];
        Target12F4884* target = Target775544(FindAliveEntity31DF70(world->mTable, id));
        if (target) {
            if (Has(ids, id) && !Has(&tracker->mIds, id) && Usable6B4194(target, world) &&
                Accept12F4B9C(self, world, target))
                continue;
            if (self->mSettings->mPlace) PlaceAtOwnPos(target, world);
            Keep6B4D0C(tracker, id);
        }
        Reset6B43D0(tracker);
        Untrack887368(tracker, world, Owner73AFE4(FindAliveEntity31DF70(world->mTable, self->mOwner)), id);
    }
    if (tracker->mState != 4 || !self->mSettings->mPlace) return;
    IdList12F4884* placed = &tracker->mPlaced;
    for (u32 *it = placed->mBegin, *end = it + placed->mTotal; it != end; ++it) {
        Target12F4884* target = Target775544(FindAliveEntity31DF70(world->mTable, *it));
        if (target) PlaceAtOwnPos(target, world);
    }
}
