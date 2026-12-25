// Drives a tracker through a list of entries: when it waits (state 3) the entries' objects get their
// positions once; when it tracks (state 4) it steps to the next entry each time the tracker asks,
// keeping the entry's object only if the caller lists it, it is not tracked yet and both checks pass,
// otherwise dropping it; past the last entry it hands over with mode 5 when both lists are empty.
// Names are guesses.
// Status M: equiv EQUAL (100 %); the block layout differs.
#include "types.h"

struct IdList12FC428 {
    s32 mTotal;  // 0x00
    u8 _04[0x5C];
    u32* mBegin;  // 0x60
};

struct Tracker12FC428 {
    u8 _00[0x18];
    IdList12FC428 mIds;  // 0x18
    u32 mPending;        // 0x80
    u8 _84[0xE8 - 0x84];
    IdList12FC428 mOthers;  // 0xE8
    u8 _150[0x234 - 0x150];
    u32 mState;  // 0x234
};

struct Pos12FC428 {
    f32 x, y, z;
};

struct Entry12FC428 {
    Pos12FC428 mPos;  // 0x00
    u32 mId;          // 0x0C
    u8 _10[0x14];
};

struct PosParam12FC428 {
    Pos12FC428 mPos;
    bool mValid;  // 0x0C
};

struct Obj12FC428 {
    u8 _00[0x18];
    Tracker12FC428 mTracker;  // 0x18
    u8 _250[0x280 - 0x250];
    s32 mEntryCount;          // 0x280
    u8 _284[4];
    Entry12FC428* mEntries;   // 0x288
    u32 mOwner;               // 0x290
    s32 mCurrent;             // 0x294
    bool mPlaced;             // 0x298
    bool mStarted;            // 0x299
};

struct World12FC428 {
    u8 _00[0x38];
    u8 mTable[1];  // 0x38
};

void* FindAliveEntity31DF70(void* table, u64 handle) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void* Owner73AFE4(void* entity) __asm__("Fn_710073AFE4");
void* Target775544(void* entity) __asm__("Fn_7100775544");
void* Mover8871CC(void* target, World12FC428* world) __asm__("Fn_71008871CC");
void Place6B419C(void* mover, World12FC428* world, PosParam12FC428* param) __asm__("Fn_71006B419C");
bool Usable6B4194(void* target, World12FC428* world) __asm__("Fn_71006B4194");
bool Accept12FC6E0(Obj12FC428* self, World12FC428* world, void* target) __asm__("Fn_71012FC6E0");
void Keep6B4D0C(Tracker12FC428* tracker, u32 id) __asm__("Fn_71006B4D0C");
void Reset6B43D0(Tracker12FC428* tracker) __asm__("Fn_71006B43D0");
void Untrack887368(Tracker12FC428* tracker, World12FC428* world, void* owner, u32 id) __asm__("Fn_7100887368");
bool WantsNext1261478(Tracker12FC428* tracker) __asm__("Fn_7101261478");
void Hand6B5A90(Tracker12FC428* tracker, World12FC428* world, void* owner, u32 mode, IdList12FC428* ids)
    __asm__("Fn_71006B5A90");
void EnterLinked6B5820(World12FC428* world, IdList12FC428* ids)
    __asm__("_Z17EnterLinked6B5820P11EntityWorldPK16HandleList6B5820");
void Update6B43FC(Tracker12FC428* self, World12FC428* world, void* owner, IdList12FC428* ids, f32 dt)
    __asm__("_ZN13Tracker6B43FC6UpdateEP11World6B43FCPvPK12IdList6B43FCf");

static inline bool Has(const IdList12FC428* list, u32 id) {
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

void Init12FC428(Obj12FC428* self, World12FC428* world, IdList12FC428* ids, f32 dt);

// 0x71012FC428
void Init12FC428(Obj12FC428* self, World12FC428* world, IdList12FC428* ids, f32 dt) {
    Tracker12FC428* tracker = &self->mTracker;
    Update6B43FC(tracker, world, Owner73AFE4(FindAliveEntity31DF70(world->mTable, self->mOwner)), ids, dt);
    if (tracker->mState == 3) {
        if (self->mPlaced) return;
        EnterLinked6B5820(world, ids);
        for (s64 i = 0; i < self->mEntryCount; i++) {
            void* target = Target775544(FindAliveEntity31DF70(world->mTable, self->mEntries[i].mId));
            if (!target) continue;
            void* mover = Mover8871CC(target, world);
            PosParam12FC428 p;
            p.mPos = self->mEntries[i].mPos;
            p.mValid = true;
            Place6B419C(mover, world, &p);
        }
        self->mPlaced = true;
    }
    if (tracker->mState != 4) return;
    if (!self->mStarted) self->mStarted = true;
    while (WantsNext1261478(tracker)) {
        s32 last = self->mEntryCount - 1;
        if (last < 0 || self->mCurrent >= last) {
            if ((tracker->mOthers.mTotal | tracker->mPending) == 0)
                Hand6B5A90(tracker, world, Owner73AFE4(FindAliveEntity31DF70(world->mTable, self->mOwner)), 5, ids);
            return;
        }
        s32 i = ++self->mCurrent;
        u32 id = self->mEntries[i].mId;
        void* target = Target775544(FindAliveEntity31DF70(world->mTable, id));
        if (target) {
            if (Has(ids, id) && !Has(&tracker->mIds, id) && Usable6B4194(target, world) &&
                Accept12FC6E0(self, world, target))
                continue;
            Keep6B4D0C(tracker, id);
        }
        Reset6B43D0(tracker);
        Untrack887368(tracker, world, Owner73AFE4(FindAliveEntity31DF70(world->mTable, self->mOwner)), id);
    }
}
