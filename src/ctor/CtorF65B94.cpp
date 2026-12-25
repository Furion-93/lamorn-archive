// Per-step update of a trigger: a running timer (+0xA4) that runs out fires it (Fn_7100967110) while it is
// active (+0xBC); so does a watched 0x81519976 entity (+0x90: settled and not busy, or busy, as the params
// +0x30 ask) or else the flags of a 0xC0AF4F1D entity (+0x9C). While active the trigger's record (id +0x18) is
// fetched from the entity behind +0x8C (_ZN16CHealthComponent13IsNewOverTimeEjRKN10DamageInfo16OptionalOverTimeE) or found in the 0xE860F513 entity behind +0x98
// (Fn_7100BD20FC) and dropped again; the two event handles (+0xA8 / +0xAC) get event 3 with the trigger's
// transform (Fn_71005D0060); the listener (+0x48) is told. Names are guesses.
// Status M: equiv REAL-EQUAL (99 % / 99 %, MP4_EQUIV_VOIDRET=1) with tools/synth/FnF65B94.py; 24 of 24 mutants caught.
#include "game/EntityWorld.h"
#include "util/Heap.h"
#include "util/InlineBuffer.h"
#include "util/SharedPtr.h"

extern const f32 kSettledF65B94 __asm__("g_71013BEEAC");  // 0x71013BEEAC

struct HeapPtrF65B94 {
    void* mPtr;
    ~HeapPtrF65B94() { HeapFree(mPtr); }
};

struct SharedListF65B94 {
    s32 mCount;
    u8 _04[4];
    TSharedPtr<void>* mData;
    ~SharedListF65B94() {
        for (TSharedPtr<void>*it = mData, *end = mData + mCount; it != end; ++it)
            it->~TSharedPtr();
        HeapFree(mData);
    }
};

// a trigger record (0x1F8 bytes)
struct RecordF65B94 {
    u8 _000[0x14];
    u32 mId;                  // 0x014
    u8 _018[0xC8 - 0x18];
    HeapPtrF65B94 mBufA;      // 0x0C8
    u8 _0D0[0x110 - 0xD0];
    HeapPtrF65B94 mBufB;      // 0x110
    u8 _118[0x178 - 0x118];
    InlineBuffer20 mInline;   // 0x178
    u8 _198[0x1E0 - 0x198];
    SharedListF65B94 mShared; // 0x1E0
    u8 _1F0[8];

    [[gnu::always_inline]] ~RecordF65B94() {}
};
static_assert(sizeof(RecordF65B94) == 0x1F8);

struct OptRecordF65B94 {
    union {
        RecordF65B94 mValue;
    };
    bool mEngaged;  // 0x1F8

    OptRecordF65B94() : mEngaged(false) {}
    [[gnu::always_inline]] ~OptRecordF65B94() {
        if (mEngaged)
            mValue.~RecordF65B94();
    }
};

struct MtxF65B94 {
    f32 m[3][4];
};

struct ListenerF65B94 {
    virtual void V00();
    virtual void V08();
    virtual void Notify(void* source, bool live);  // +0x10
};

struct ParamsF65B94 {
    u8 _000[0x6F8];
    u8 mBySettled;  // 0x6F8
    u8 mByBusy;     // 0x6F9
};

struct WatchedF65B94 {
    u8 _0000[0x1920];
    f32 mSpeed;     // 0x1920
    u8 _1924[0x194C - 0x1924];
    u8 mBusy;       // 0x194C
};

struct FlagInfoF65B94 {
    u8 _00[0x90];
    u32 mKeyA;  // 0x90
    u8 _94[0xA4 - 0x94];
    u32 mKeyB;  // 0xA4
};

struct FlagsEntF65B94 {
    u8 _00[0x30];
    FlagInfoF65B94* mInfo;  // 0x30

    bool IsFlagged(const u32& key) const __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
};

struct RecordsEntF65B94 {
    u8 _000[0x940];
    s32 mCount;               // 0x940
    u8 _944[4];
    RecordF65B94* mRecords;   // 0x948
};

struct ObjF65B94 {
    u8 _00[0x18];
    u32 mId;                   // 0x18
    u8 mKind;                  // 0x1C, bits 3..7
    u8 _1D[0x30 - 0x1D];
    ParamsF65B94* mParams;     // 0x30
    u8 _38[0x40 - 0x38];
    u8 mSource[8];             // 0x40
    ListenerF65B94* mListener; // 0x48
    u8 _50[0x8C - 0x50];
    u32 mOwner;                // 0x8C
    u32 mWatched;              // 0x90
    u8 _94[4];
    u32 mRecords;              // 0x98
    u32 mFlags;                // 0x9C
    u8 _A0[4];
    f32 mTimer;                // 0xA4
    u32 mEventA;               // 0xA8
    u32 mEventB;               // 0xAC
    u8 _B0[0xBC - 0xB0];
    u8 mActive;                // 0xBC
};

void FireF65B94(ObjF65B94* self, EntityWorld* world) __asm__("Fn_7100967110");
void FetchRecordF65B94(EntityBase* e, u32 id, OptRecordF65B94* out) __asm__("_ZN16CHealthComponent13IsNewOverTimeEjRKN10DamageInfo16OptionalOverTimeE");
void TakeRecordF65B94(RecordF65B94* rec, OptRecordF65B94* out) __asm__("Fn_7100BD20FC");
MtxF65B94 TransformF65B94(EntityWorld* world, ObjF65B94* self) __asm__("Fn_71005D0060");
void PostEventF65B94(const u32* handle, s32 event, const MtxF65B94* at) __asm__("Fn_710005BED8");

void UpdateF65B94(ObjF65B94* self, EntityWorld* world, f32 dt) __asm__("Fn_7100F65B94");

// 0x7100F65B94
void UpdateF65B94(ObjF65B94* self, EntityWorld* world, f32 dt) {
    u32 h;
    if (self->mTimer > 0.0f) {
        self->mTimer = self->mTimer - dt;
        if (self->mTimer <= 0.0f && self->mActive)
            FireF65B94(self, world);
    }
    bool settled, busy;
    if (self->mWatched != 0xFFFFFFFF) {
        WatchedF65B94* w = (WatchedF65B94*)FindTypedEntityOnce(world, self->mWatched, 0x81519976);
        ParamsF65B94* p = self->mParams;
        settled = p->mBySettled && __builtin_fabsf(w->mSpeed) < kSettledF65B94 && w->mBusy == 0;
        busy = p->mByBusy && w->mBusy != 0;
    } else {
        settled = false;
        if (self->mParams->mBySettled) {
            FlagsEntF65B94* f = (FlagsEntF65B94*)FindTypedEntityOnce(world, self->mFlags, 0xC0AF4F1D);
            settled = f && f->IsFlagged(f->mInfo->mKeyA);
        }
        busy = false;
        if (self->mParams->mByBusy) {
            FlagsEntF65B94* f = (FlagsEntF65B94*)FindTypedEntityOnce(world, self->mFlags, 0xC0AF4F1D);
            busy = f && f->IsFlagged(f->mInfo->mKeyB);
        }
    }
    if (busy || settled)
        FireF65B94(self, world);
    if (self->mActive) {
        if (self->mOwner != 0xFFFFFFFF) {
            EntityBase* e = world->mEntries[self->mOwner & 0x1FFFF].mEntity;
            e->GetTypeId();
            OptRecordF65B94 rec;
            FetchRecordF65B94(e, self->mId, &rec);
        } else {
            OptRecordF65B94 rec;
            u32 id = self->mId;
            RecordsEntF65B94* r = (RecordsEntF65B94*)FindTypedEntityOnce(world, self->mRecords, 0xE860F513);
            if (r && r->mCount != 0) {
                for (RecordF65B94 *it = r->mRecords, *end = it + r->mCount; it != end; ++it) {
                    if (it->mId == id) {
                        TakeRecordF65B94(it, &rec);
                        break;
                    }
                }
            }
        }
    }
    if (self->mEventA != 0xFFFFFFFF || self->mEventB != 0xFFFFFFFF) {
        MtxF65B94 at = TransformF65B94(world, self);
        if (self->mEventA != 0xFFFFFFFF) {
            h = self->mEventA;
            PostEventF65B94(&h, 3, &at);
        }
        if (self->mEventB != 0xFFFFFFFF) {
            h = self->mEventB;
            PostEventF65B94(&h, 3, &at);
        }
    }
    if (ListenerF65B94* l = self->mListener)
        l->Notify(self->mSource, (self->mKind & 0xF8) == 0xD8 && self->mActive);
}
