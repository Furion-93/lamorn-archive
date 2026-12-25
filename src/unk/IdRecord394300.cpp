// Constructor of a counted record (CountedBuffer.h base, type id 0x11D000D) holding four ids reserved for
// three or four values: with mode 0 from the owner's kind-0 lazy object (its id counters +0x44 / +0x48,
// the first slot found through the virtual +0x190), with mode 3 from the kind-3 object of Fn_71004674C4
// for the record's tag (fixed ids 0..2); the third and fourth only when their value is set. The lazy object classes are as in
// LazyChannelSet.cpp (LazyObject0 is made with its vtable by address). Names are guesses.
// Status M: REAL-EQUAL on hand-made states (tools/synth/IdRecord394300.py, --real --no-step-in --native
// 0x7100E23920), 67 % covered: the rest are the inline creations after each counter read, reachable only
// when the counter store changes the owner's pointer; 9 broken lines DIFFERENT.
#include "memory/SmallAllocator.h"

struct LazyObjectParams {
    s32 mValues[6];
};

struct LazyObjectOwner;

class LazyObjectBase {
public:
    explicit LazyObjectBase(u32 kind)
        : mKind(kind), mIndex(0xFFFF), unk40(0),
          mParams{0x3D, 0x11, 0x1E, 0x1C, 0xD, 0}, mIds{-1, -1, -1, -1, -1}, mEnabled(true) {}
    virtual ~LazyObjectBase();  // +0x08 (deleting)
    virtual void Unk10();
    virtual void Unk18();
    virtual void Set(s32 kind, s32 a, s32 b, void* arg);  // +0x20
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Handle(LazyObjectOwner* owner, const u32* handle);  // +0x48

    static void* operator new(size_t size) { return AllocGameMemory((s32)size, 1, 0x23, nullptr); }

    u32 mKind;     // 0x08
    u16 mIndex;    // 0x0C
    u64 unk10[6];  // 0x10, set up by the kinds
    u32 unk40;
    LazyObjectParams mParams;  // 0x44
    s32 mIds[5];               // 0x5C
    bool mEnabled;  // 0x70
};
static_assert(sizeof(LazyObjectBase) == 0x78);

template <typename T>
[[gnu::always_inline]] inline LazyObjectBase* ResetTo(LazyObjectBase*& slot, T* ptr) {
    LazyObjectBase* old = slot;
    if (old != ptr) {
        slot = ptr;
        if (old)
            delete old;
    }
    return slot;
}

struct LazyObjectOwner {
    u8 unk00[0x68];
    LazyObjectBase* mObject2;    // 0x68
    LazyObjectBase* mObject0;    // 0x70
    u8 unk78[8];
    LazyObjectBase** mObjects3;  // 0x80, by index
    LazyObjectBase* mObject4;    // 0x88

    LazyObjectBase* Get(s32 kind, u64 index);  // LazyChannelSet.cpp
};

extern u8 gIdRecordVtbl0[] __asm__("g_7101788160");
extern u8 gIdRecordVtbl[] __asm__("g_71017ACCA0");
extern s32 gIdRecordCount __asm__("g_7101851DAC");
extern s32 gIdRecordObjects __asm__("g_71018520C0");

struct IdRecord394300 {
    void* mVtbl;     // 0x00
    u32 mTypeId;     // 0x08
    void* mBuf;      // 0x10
    u64 mUnk18;      // 0x18
    u32 mIds[4];     // 0x20
    u64 mKey;        // 0x30
    u16 mTag;        // 0x38
};

LazyObjectBase* LazyObject3Of(LazyObjectOwner* owner, s32 kind, const u16* index) __asm__("Fn_71004674C4");
extern const u8 gLazyObject0Vtbl[] __asm__("g_710178EC98");

void InitIdRecord394300(IdRecord394300* self, LazyObjectOwner* owner, const u64* a, const u64* b, const u64* c,
                        const u64* d, const u64* key, s32 mode, u16 tag) __asm__("fn_7100394300");

// the id reservation, virtual +0x10 of the lazy objects
[[gnu::always_inline]] inline u32 ReserveId(LazyObjectBase* o, s32 kind, s32 type, s32 id, u64 value) {
    return (*(u32 (**)(LazyObjectBase*, s32, s32, s32, u64))(*(u8**)o + 0x10))(o, kind, type, id, value);
}

// new LazyObject0 (LazyChannelSet.cpp), with its vtable by address
[[gnu::always_inline]] inline LazyObjectBase* NewObject0() {
    LazyObjectBase* o = (LazyObjectBase*)AllocGameMemory(0x78, 1, 0x23, nullptr);
    o->mKind = 0;
    o->mIndex = 0xFFFF;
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
void InitIdRecord394300(IdRecord394300* self, LazyObjectOwner* owner, const u64* a, const u64* b, const u64* c,
                        const u64* d, const u64* key, s32 mode, u16 tag) {
    self->mBuf = nullptr;
    self->mVtbl = gIdRecordVtbl0;
    self->mTypeId = 0x11D000D;
    ++gIdRecordCount;
    __atomic_add_fetch(&gIdRecordObjects, 1, __ATOMIC_SEQ_CST);
    self->mUnk18 = 0;
    self->mIds[0] = self->mIds[1] = self->mIds[2] = self->mIds[3] = 0;
    self->mVtbl = gIdRecordVtbl;
    self->mKey = *key;
    self->mTag = tag;
    if (mode == 0) {
        s32 id = Object0(owner)->mParams.mValues[0]++;
        u32 r = ReserveId(Object0(owner), 0, 3, id, *a);
        *(*(u32* (**)(IdRecord394300*))((u8*)self->mVtbl + 0x190))(self) = r;
        id = Object0(owner)->mParams.mValues[0]++;
        self->mIds[1] = ReserveId(Object0(owner), 0, 3, id, *b);
        if (*c) {
            id = Object0(owner)->mParams.mValues[1]++;
            self->mIds[2] = ReserveId(Object0(owner), 0, 4, id, *c);
        }
        if (*d) {
            id = owner->Get(0, 0xFFFF)->mParams.mValues[0]++;  // cold
            self->mIds[3] = ReserveId(owner->Get(0, 0xFFFF), 0, 3, id, *d);  // cold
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
