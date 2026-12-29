// Constructor of a counted record (CountedBuffer.h base, type id 0x11D000D) holding four ids reserved for
// three or four values: with mode 0 from the owner's kind-0 lazy object (its id counters +0x44 / +0x48,
// the first slot found through the virtual +0x190), with mode 3 from the kind-3 object of Fn_71004674C4
// for the record's tag (fixed ids 0..2); the third and fourth only when their value is set. The lazy object classes are as in
// LazyChannelSet.cpp (LazyObject0 is made with its vtable by address). Names are guesses.
// Status M: REAL-EQUAL on hand-made states (tools/synth/IdRecord394300.py, --real --no-step-in --native
// 0x7100E23920), 67 % covered: the rest are the inline creations after each counter read, reachable only
// when the counter store changes the owner's pointer; 9 broken lines DIFFERENT.
#include "memory/GameMemory.h"
#include "memory/SmallAllocator.h"
#include "unk/LazyObject.h"
#include "util/Atomic.h"
#include "util/VirtualSlots.h"

extern u8 gIdRecordVtbl0[] __asm__("g_7101788160");
extern u8 gIdRecordVtbl[] __asm__("g_71017ACCA0");
extern s32 gIdRecordCount __asm__("g_7101851DAC");
extern s32 gIdRecordObjects __asm__("g_71018520C0");

struct IdRecord {
    void* mVtbl;     // 0x00
    u32 mTypeId;     // 0x08
    void* mBuf;      // 0x10
    u64 mUnk18;      // 0x18
    u32 mIds[4];     // 0x20
    u64 mKey;        // 0x30
    u16 mTag;        // 0x38
};

// the functions of IdRecord
struct IdRecordFunctions : VirtualSlots<50> {
    virtual u32* GetFirstId();  // +0x190
};

LazyObjectBase* LazyObject3Of(LazyObjectOwner* owner, s32 kind, const u16* index) __asm__("Fn_71004674C4");
extern const u8 gLazyObject0Vtbl[] __asm__("g_710178EC98");

void InitIdRecord(IdRecord* self, LazyObjectOwner* owner, const u64* a, const u64* b, const u64* c,
                  const u64* d, const u64* key, s32 mode, u16 tag) __asm__("fn_7100394300");

// the lazy objects with their function for ids
struct IdSource : VirtualSlots<2> {
    virtual u32 ReserveId(s32 kind, s32 type, s32 id, u64 value);  // +0x10
};
[[gnu::always_inline]] inline u32 ReserveId(LazyObjectBase* o, s32 kind, s32 type, s32 id, u64 value) {
    return ((IdSource*)o)->ReserveId(kind, type, id, value);
}

// new LazyObject0 (LazyChannelSet.cpp), with its vtable by address
[[gnu::always_inline]] inline LazyObjectBase* NewObject0() {
    LazyObjectBase* o = AllocGameFor<LazyObjectBase>(0x23);
    o->mKind = 0;
    o->mIndex = kNoIndex;
    o->unk40 = 0;
    o->mParams = LazyObjectParams{0x3D, 0x11, 0x1E, 0x1C, 0xD, 0};
    for (s32& id : o->mIds)
        id = -1;
    o->mEnabled = true;
    *(const void**)o = gLazyObject0Vtbl;
    for (u64& v : o->unk10)
        v = 0;
    return o;
}

[[gnu::always_inline]] inline LazyObjectBase* Object0(LazyObjectOwner* owner) {
    if (LazyObjectBase* obj = owner->mObject0)
        return obj;
    return ResetTo(owner->mObject0, NewObject0());  // cold
}

// 0x7100394300
void InitIdRecord(IdRecord* self, LazyObjectOwner* owner, const u64* a, const u64* b, const u64* c,
                  const u64* d, const u64* key, s32 mode, u16 tag) {
    self->mBuf = nullptr;
    self->mVtbl = gIdRecordVtbl0;
    self->mTypeId = 0x11D000D;
    ++gIdRecordCount;
    AddCount(&gIdRecordObjects);
    self->mUnk18 = 0;
    self->mIds[0] = self->mIds[1] = self->mIds[2] = self->mIds[3] = 0;
    self->mVtbl = gIdRecordVtbl;
    self->mKey = *key;
    self->mTag = tag;
    if (mode == 0) {
        s32 id = Object0(owner)->mParams.mValues[0]++;
        u32 r = ReserveId(Object0(owner), 0, 3, id, *a);
        *((IdRecordFunctions*)self)->GetFirstId() = r;
        id = Object0(owner)->mParams.mValues[0]++;
        self->mIds[1] = ReserveId(Object0(owner), 0, 3, id, *b);
        if (*c) {
            id = Object0(owner)->mParams.mValues[1]++;
            self->mIds[2] = ReserveId(Object0(owner), 0, 4, id, *c);
        }
        if (*d) {
            id = owner->Get(0, kNoIndex)->mParams.mValues[0]++;  // cold
            self->mIds[3] = ReserveId(owner->Get(0, kNoIndex), 0, 3, id, *d);  // cold
        }
    } else if (mode == 3) {
        LazyObjectBase* o = LazyObject3Of(owner, 3, &self->mTag);
        self->mIds[0] = ReserveId(o, 3, 3, 0, *a);
        self->mIds[1] = ReserveId(o, 3, 3, 1, *b);
        if (*c)
            self->mIds[2] = ReserveId(o, 3, 4, 0, *c);
        if (*d)
            self->mIds[3] = ReserveId(o, 3, 3, 2, *d);
    }
}
