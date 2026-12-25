// Hands a float value to every object linked to an owner that uses the shared type 0 (as
// ResolveSharedType0691E0.cpp works it out, redone first when needed): the 0x56ADBAB3 objects through
// their vfunc 0x80, the 0xA6EED34F objects through their entity (Fn_710011D5C0), each with the shared
// index or, when the objects disagree on it, the index each one reports. Callers: 5. Names are guesses.
#include "types.h"

struct GuidKey0684E0 {
    u64 lo, hi;
};

struct TypeTable0684E0 {
    u8 _00[8];
    GuidKey0684E0* mKeys;  // 0x08
    s32 mCount;            // 0x10
    u8 _14[4];
    u64* mValues;          // 0x18, low 3 bits: type
};

u16 FindIndex0684E0(TypeTable0684E0* table, const GuidKey0684E0* key, s32 type)
    __asm__("_ZNK13GuidTypeTable9FindIndexEPK7GuidKeyi");  // 0x7100068B34

struct EntityModel0684E0 {
    u8 _000[0xF8];
    TypeTable0684E0* mTypes;  // 0xF8
};

struct EntityData0684E0 {
    u8 _000[0x128];
    EntityModel0684E0* mModel;  // 0x128
};

struct Entity0684E0 {
    u8 _000[0x12C];
    u32 mId;                  // 0x12C
    u8 _130[8];
    EntityData0684E0* mData;  // 0x138
};

struct EntitySlot0684E0 {
    u8 _00[0x90];
    Entity0684E0* mEntity;  // 0x90 (slot size 0x18, table base + index * 0x18)
    u8 _98[0x18 - 0x10];
};

struct EntityTable0684E0 {
    u8 _00[0x90];
    // entities at +0x90 + (handle & 0xFFFF) * 0x18
};

struct World0684E0;

class Linked0684E0 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // 0x10
    virtual u32 KindId();  // 0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual s32 TypeOf(World0684E0* world, const GuidKey0684E0* key);   // 0x68
    virtual u16 IndexOf(World0684E0* world, const GuidKey0684E0* key, s32 type);  // 0x70
    virtual void Unk78();
    virtual void Apply(World0684E0* world, const u16* index, f32 value);  // 0x80
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual TypeTable0684E0* Types();  // 0xA0

    u8 _08[0x18 - 0x08];
    u32 mId;      // 0x18
    u8 mFlags;    // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[0x38 - 0x1D];
    u32 mEntity;  // 0x38 (0xA6EED34F objects)
};

struct Slot0684E0 {
    Linked0684E0* mObject;
    u64 _08;
};

struct World0684E0 {
    u8 _000000[0x38];
    u8 mObjects[1];  // 0x38, what the iterator gets
    u8 _000039[0x570160 - 0x39];
    Slot0684E0 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
    u8 _570170[0x6F02F0 - 0x570170];
    u8* mEntities;  // 0x6F02F0
};

struct LinkList0684E0 {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;   // 0x18, 0x30 bytes per link
};

struct Owner0684E0 {
    u8 _00[0x40];
    LinkList0684E0 mLinks;  // 0x40
};

// the iterator's query (Fn_7100085A70's self)
struct Query0684E0 {
    void* mObjects;          // 0x00
    LinkList0684E0* mList;   // 0x08
    void* mSelf;             // 0x10
    void* mObjects2;         // 0x18
    u32 mKind;               // 0x20
    u64 mUnk28;              // 0x28
    u32 mType;               // 0x30, the KindId / TypeId wanted
    u64 mFilter;             // 0x38
};

struct State0684E0 {
    u8 _00[0x18];
    u8 mUnk18;     // 0x18
    u8 _19[7];
    u32 mUnk20;    // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;   // 0x48, the current object
};

struct Iter0684E0 {
    u8* mCur;
    u8* mEnd;
    Query0684E0* mQuery;
    State0684E0 mState;  // 0x18
};

void Advance0684E0(Query0684E0* q, Iter0684E0* it, u8* end, State0684E0* st) __asm__("Fn_7100085A70");

struct Shared0684E0 {
    u8 _00[0x10];
    Owner0684E0* mOwner;  // 0x10
    u8 _18[0x1C - 0x18];
    u8 mKind;             // 0x1C, top 5 bits: 0xD8 for a float value
    u8 _1D[0x30 - 0x1D];
    u8* mKeyOwner;        // 0x30, the id at +8
    s32 mType;            // 0x38
    u16 mIndex;           // 0x3C
    bool mAnyTyped;       // 0x3E
    bool mMixed;          // 0x3F
};
static_assert(__builtin_offsetof(Shared0684E0, mMixed) == 0x3F);

[[gnu::always_inline]] static inline void Begin0684E0(Query0684E0* q, Iter0684E0* it) {
    LinkList0684E0* l = q->mList;
    it->mCur = l->mData;
    it->mEnd = l->mData + l->mCount * 0x30;
    it->mQuery = q;
    it->mState.mUnk18 = 0;
    it->mState.mUnk20 = 0xFFFFFFFF;
    it->mState.mHandle = 0xFFFFFFFF;
    it->mState.mUnk28[0] = it->mState.mUnk28[1] = it->mState.mUnk28[2] = it->mState.mUnk28[3] = 0;
    if (l->mCount)
        Advance0684E0(q, it, it->mEnd, &it->mState);
}

[[gnu::always_inline]] static inline void Setup0684E0(Query0684E0* q, Shared0684E0* self, World0684E0* world,
                                                      u32 type) {
    q->mObjects = world->mObjects;
    q->mList = &self->mOwner->mLinks;
    q->mSelf = self;
    q->mObjects2 = world->mObjects;
    q->mKind = 0x8E6531C3;
    q->mUnk28 = 0;
    q->mType = type;
    q->mFilter = 0;
}

static inline Linked0684E0* Live0684E0(World0684E0* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Linked0684E0* o = world->mSlots[handle & 0x1FFFF].mObject;
    if (!o || o->mId != handle || (o->mFlags & 6) != 2)
        return nullptr;
    return o;
}

static inline TypeTable0684E0* Types0684E0(u8* table, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Entity0684E0* e = *(Entity0684E0**)(table + (handle & 0xFFFF) * 0x18 + 0x90);
    if (!e || e->mId != handle || !e->mData)
        return nullptr;
    return e->mData->mModel->mTypes;
}

void ResolveSharedType0684E0(Shared0684E0* self, World0684E0* world)
    __asm__("_Z23ResolveSharedType0691E0P12Shared0691E0P11World0691E0");  // 0x71000691E0
void ApplyToEntity0684E0(EntityData0684E0* data, const u16* index, f32 value) __asm__("Fn_710011D5C0");  // 0x710011D5C0

static inline EntityData0684E0* DataOf0684E0(u8* table, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Entity0684E0* e = *(Entity0684E0**)(table + (handle & 0xFFFF) * 0x18 + 0x90);
    if (!e || e->mId != handle)
        return nullptr;
    return e->mData;
}

void ApplySharedValue0684E0(Shared0684E0* self, World0684E0* world, f32 value);  // 0x71000684E0

// 0x71000684E0
void ApplySharedValue0684E0(Shared0684E0* self, World0684E0* world, f32 value) {
    if ((self->mKind & 0xF8) != 0xD8)
        return;
    if ((!self->mMixed && self->mIndex == 0xFFFF) || self->mAnyTyped)
        ResolveSharedType0684E0(self, world);
    if (self->mType != 0)
        return;
    if ((s16)self->mIndex == -1 && !self->mMixed)
        return;
    Query0684E0 q;
    Iter0684E0 it;
    Setup0684E0(&q, self, world, 0x56ADBAB3);
    Begin0684E0(&q, &it);
    for (; it.mCur != it.mEnd; Advance0684E0(it.mQuery, &it, it.mEnd, &it.mState)) {
        Linked0684E0* o = Live0684E0(world, it.mState.mHandle);
        if (!o || o->KindId() != 0x56ADBAB3)
            continue;
        u16 index = self->mMixed ? o->IndexOf(world, (const GuidKey0684E0*)(self->mKeyOwner + 8), 0)
                                 : self->mIndex;
        o->Apply(world, &index, value);
    }
    Setup0684E0(&q, self, world, 0xA6EED34F);
    Begin0684E0(&q, &it);
    for (; it.mCur != it.mEnd; Advance0684E0(it.mQuery, &it, it.mEnd, &it.mState)) {
        Linked0684E0* o = Live0684E0(world, it.mState.mHandle);
        if (!o || o->TypeId() != 0xA6EED34F)
            continue;
        if (o->mEntity == 0xFFFFFFFF)
            continue;
        u16 index;
        if (self->mMixed) {
            u8* table = world->mEntities;
            if (!table)
                continue;
            TypeTable0684E0* t = Types0684E0(table, o->mEntity);
            index = t ? FindIndex0684E0(t, (const GuidKey0684E0*)(self->mKeyOwner + 8), 0) : 0xFFFF;
        } else {
            index = self->mIndex;
        }
        u8* table = world->mEntities;
        if (!table)
            continue;
        if (EntityData0684E0* d = DataOf0684E0(table, o->mEntity))
            ApplyToEntity0684E0(d, &index, value);
    }
}
