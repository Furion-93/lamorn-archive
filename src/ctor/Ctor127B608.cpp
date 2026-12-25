// State update of the slots of a tracker (0x710127B608): the entry list (+0xAC0) is refilled through the
// owner's delegate, then every slot named by the id map (+0x8C8, a red-black tree in key order) looks for
// its entry: a missing one sends the slot to state 5 (cleared id), a found one is copied in and advances the
// slot when its state's condition holds (state 1: the entry's done flag, states 2 and 3: the slot's timer
// runs out), taking the queued next state. Names are guesses.
#include "util/DefaultId20.h"

struct Entry127B608 {
    u32 mId[5];   // 0x00
    u32 mKey;     // 0x14
    u32 m18;      // 0x18
    u8 m1C;       // 0x1C
    u8 mDone;     // 0x1D
    u8 m1E;       // 0x1E
    u8 _1F;

    Entry127B608& operator=(const Entry127B608& o) {
        if (this != &o) {
            for (int k = 0; k < 5; k++)
                mId[k] = o.mId[k];
            mKey = o.mKey;
            m18 = o.m18;
            m1C = o.m1C;
            mDone = o.mDone;
            m1E = o.m1E;
        }
        return *this;
    }
};
static_assert(sizeof(Entry127B608) == 0x20);

struct Slot127B608 {
    Entry127B608 mEntry;  // 0x00
    DefaultId20 mTarget;  // 0x20
    u8 _34[8];
    s32 mState;           // 0x3C
    s32 mNext;            // 0x40
    f32 mTimer;           // 0x44
    u8 mActive;           // 0x48
    u8 _49[3];
};
static_assert(sizeof(Slot127B608) == 0x4C);

struct EntryList127B608 {
    s32 mCount;               // 0x00
    u8 _04[4];
    Entry127B608* mEntries;   // 0x08
};

struct MapNode127B608 {
    MapNode127B608* mLeft;    // 0x00
    MapNode127B608* mRight;   // 0x08
    MapNode127B608* mParent;  // 0x10
    u8 _18[4];
    u32 mKey;                 // 0x1C
    s32 mSlot;                // 0x20
};

// a member function pointer bound to an object
struct Delegate127B608 {
    void* mObject;  // 0x00
    u64 mFunc;      // 0x08
    s64 mAdjust;    // 0x10, bit 0: virtual
    u64 mExtra;     // 0x18
};

struct Owner127B608 {
    u8 _00[0x1C0];
    Delegate127B608 mFill;  // 0x1C0
};

struct Self127B608 {
    u8 _00[0x734];
    Slot127B608 mSlots[1];       // 0x734
    u8 _780[0x8C8 - 0x780];
    MapNode127B608* mFirst;      // 0x8C8
    u8 _8D0[0xAC0 - 0x8D0];
    EntryList127B608 mEntries;   // 0xAC0
    u8 _AD0[0xAE0 - 0xAD0];
    Owner127B608* mOwner;        // 0xAE0
};
static_assert(__builtin_offsetof(Self127B608, mFirst) == 0x8C8);
static_assert(__builtin_offsetof(Self127B608, mOwner) == 0xAE0);

using Fill127B608 = void (*)(void* object, void* arg, EntryList127B608* list);

static inline MapNode127B608* Next127B608(MapNode127B608* n) {
    if (MapNode127B608* r = n->mRight) {
        while (r->mLeft)
            r = r->mLeft;
        return r;
    }
    MapNode127B608* p;
    while ((p = n->mParent) && p->mLeft != n)
        n = p;
    return p;
}

static inline void Clear127B608(Slot127B608& s) {
    s.mTarget = kDefaultId20;
}

void Update127B608(Self127B608* self, void* arg, f32 dt) __asm__("Fn_710127B608");

// 0x710127B608
// equiv: REAL-EQUAL 95/97 % (tools/synth/Slots127B608.py); breaks of the state-6 check and of the tree walk
// come out DIFFERENT
void Update127B608(Self127B608* self, void* arg, f32 dt) {
    self->mEntries.mCount = 0;
    if (Owner127B608* owner = self->mOwner) {
        Delegate127B608& d = owner->mFill;
        if (d.mObject || d.mFunc || (d.mAdjust & 1) || d.mExtra) {
            void* obj = (u8*)d.mObject + (d.mAdjust >> 1);
            u64 fn = d.mFunc;
            if (d.mAdjust & 1)
                fn = *(u64*)(*(u8**)obj + fn);
            ((Fill127B608)fn)(obj, arg, &self->mEntries);
        }
    }
    for (MapNode127B608* n = self->mFirst; n; n = Next127B608(n)) {
        Slot127B608& s = self->mSlots[n->mSlot];
        Entry127B608* e = nullptr;
        for (s32 k = 0; k < self->mEntries.mCount; k++) {
            if (self->mEntries.mEntries[k].mKey == n->mKey) {
                e = &self->mEntries.mEntries[k];
                break;
            }
        }
        if (!e) {
            if (s.mState != 6) {
                s.mState = 5;
                s.mNext = 5;
                Clear127B608(s);
            }
            continue;
        }
        s.mEntry = *e;
        bool advance;
        if (s.mState == 1) {
            advance = e->mDone;
        } else if (s.mState == 2 || s.mState == 3) {
            f32 t = s.mTimer - dt;
            t = (0.0f - t >= 0.0f) ? 0.0f : t;
            s.mTimer = t;
            advance = t == 0.0f;
        } else {
            advance = false;
        }
        if (!advance)
            continue;
        s32 next = s.mNext;
        s.mNext = 0;
        s.mState = next;
        if (next == 5)
            Clear127B608(s);
        else if (next == 2)
            s.mActive = 0;
    }
}
