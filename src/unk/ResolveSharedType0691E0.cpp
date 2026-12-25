// Works out the type and index that all objects linked to an owner agree on for one id (self->mKey):
// first the 0x56ADBAB3 objects (they answer through virtuals), then the 0xA6EED34F objects (through the
// type table of their entity). A disagreement on the type resets both; one on the index only marks the
// result as mixed (mMixed) when the objects use different tables. Also notes whether any 0xA6EED34F
// object is linked. The lists are walked with the filtered iterator Fn_7100085A70. Names are guesses.
// M: equiv --real on tools/synth/ResolveSharedType0691E0.py (240 states, command there): no difference, 100 % / 99 %.
#include "types.h"

struct GuidKey0691E0 {
    u64 lo, hi;
};

struct TypeTable0691E0 {
    u8 _00[8];
    GuidKey0691E0* mKeys;  // 0x08
    s32 mCount;            // 0x10
    u8 _14[4];
    u64* mValues;          // 0x18, low 3 bits: type
};

u16 FindIndex0691E0(TypeTable0691E0* table, const GuidKey0691E0* key, s32 type)
    __asm__("_ZNK13GuidTypeTable9FindIndexEPK7GuidKeyi");  // 0x7100068B34

struct EntityModel0691E0 {
    u8 _000[0xF8];
    TypeTable0691E0* mTypes;  // 0xF8
};

struct EntityData0691E0 {
    u8 _000[0x128];
    EntityModel0691E0* mModel;  // 0x128
};

struct Entity0691E0 {
    u8 _000[0x12C];
    u32 mId;                  // 0x12C
    u8 _130[8];
    EntityData0691E0* mData;  // 0x138
};

struct EntitySlot0691E0 {
    u8 _00[0x90];
    Entity0691E0* mEntity;  // 0x90 (slot size 0x18, table base + index * 0x18)
    u8 _98[0x18 - 0x10];
};

struct EntityTable0691E0 {
    u8 _00[0x90];
    // entities at +0x90 + (handle & 0xFFFF) * 0x18
};

struct World0691E0;

class Linked0691E0 {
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
    virtual s32 TypeOf(World0691E0* world, const GuidKey0691E0* key);   // 0x68
    virtual u16 IndexOf(World0691E0* world, const GuidKey0691E0* key, s32 type);  // 0x70
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual TypeTable0691E0* Types();  // 0xA0

    u8 _08[0x18 - 0x08];
    u32 mId;      // 0x18
    u8 mFlags;    // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[0x38 - 0x1D];
    u32 mEntity;  // 0x38 (0xA6EED34F objects)
};

struct Slot0691E0 {
    Linked0691E0* mObject;
    u64 _08;
};

struct World0691E0 {
    u8 _000000[0x38];
    u8 mObjects[1];  // 0x38, what the iterator gets
    u8 _000039[0x570160 - 0x39];
    Slot0691E0 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
    u8 _570170[0x6F02F0 - 0x570170];
    u8* mEntities;  // 0x6F02F0
};

struct LinkList0691E0 {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;   // 0x18, 0x30 bytes per link
};

struct Owner0691E0 {
    u8 _00[0x40];
    LinkList0691E0 mLinks;  // 0x40
};

// the iterator's query (Fn_7100085A70's self)
struct Query0691E0 {
    void* mObjects;          // 0x00
    LinkList0691E0* mList;   // 0x08
    void* mSelf;             // 0x10
    void* mObjects2;         // 0x18
    u32 mKind;               // 0x20
    u64 mUnk28;              // 0x28
    u32 mType;               // 0x30, the KindId / TypeId wanted
    u64 mFilter;             // 0x38
};

struct State0691E0 {
    u8 _00[0x18];
    u8 mUnk18;     // 0x18
    u8 _19[7];
    u32 mUnk20;    // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;   // 0x48, the current object
};

struct Iter0691E0 {
    u8* mCur;
    u8* mEnd;
    Query0691E0* mQuery;
    State0691E0 mState;  // 0x18
};

void Advance0691E0(Query0691E0* q, Iter0691E0* it, u8* end, State0691E0* st) __asm__("Fn_7100085A70");

struct Shared0691E0 {
    u8 _00[0x10];
    Owner0691E0* mOwner;  // 0x10
    u8 _18[0x30 - 0x18];
    u8* mKeyOwner;        // 0x30, the id at +8
    s32 mType;            // 0x38
    u16 mIndex;           // 0x3C
    bool mAnyTyped;       // 0x3E
    bool mMixed;          // 0x3F
};

[[gnu::always_inline]] static inline void Begin0691E0(Query0691E0* q, Iter0691E0* it) {
    LinkList0691E0* l = q->mList;
    it->mCur = l->mData;
    it->mEnd = l->mData + l->mCount * 0x30;
    it->mQuery = q;
    it->mState.mUnk18 = 0;
    it->mState.mUnk20 = 0xFFFFFFFF;
    it->mState.mHandle = 0xFFFFFFFF;
    it->mState.mUnk28[0] = it->mState.mUnk28[1] = it->mState.mUnk28[2] = it->mState.mUnk28[3] = 0;
    if (l->mCount)
        Advance0691E0(q, it, it->mEnd, &it->mState);
}

[[gnu::always_inline]] static inline void Setup0691E0(Query0691E0* q, Shared0691E0* self, World0691E0* world,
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

static inline Linked0691E0* Live0691E0(World0691E0* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Linked0691E0* o = world->mSlots[handle & 0x1FFFF].mObject;
    if (!o || o->mId != handle || (o->mFlags & 6) != 2)
        return nullptr;
    return o;
}

static inline TypeTable0691E0* Types0691E0(u8* table, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Entity0691E0* e = *(Entity0691E0**)(table + (handle & 0xFFFF) * 0x18 + 0x90);
    if (!e || e->mId != handle || !e->mData)
        return nullptr;
    return e->mData->mModel->mTypes;
}

// false: stop, the result is final
[[gnu::always_inline]] static inline bool Merge0691E0(Shared0691E0* self, s32 type, u16 index) {
    if (self->mType != -1) {
        if (self->mType != type) {
            self->mType = -1;
            self->mIndex = 0xFFFF;
            return false;
        }
    } else {
        if (type == -1)
            return false;
        self->mType = type;
    }
    if (self->mMixed)
        return true;
    if (self->mIndex != 0xFFFF) {
        if (self->mIndex != index) {
            self->mType = -1;
            self->mIndex = 0xFFFF;
            return false;
        }
        return true;
    }
    if (index == 0xFFFF) {
        self->mType = -1;
        return false;
    }
    self->mIndex = index;
    return true;
}

[[gnu::always_inline]] static inline void Fail0691E0(Shared0691E0* self) {
    if (self->mType != -1) {
        self->mType = -1;
        self->mIndex = 0xFFFF;
    }
}

[[gnu::always_inline]] static inline void Same0691E0(Shared0691E0* self, TypeTable0691E0*& seen,
                                                     TypeTable0691E0* t) {
    if (!seen) {
        seen = t;
    } else if (t != seen) {
        self->mIndex = 0xFFFF;
        self->mMixed = true;
    }
}

void ResolveSharedType0691E0(Shared0691E0* self, World0691E0* world);  // 0x71000691E0

// 0x71000691E0
void ResolveSharedType0691E0(Shared0691E0* self, World0691E0* world) {
    self->mType = -1;
    self->mIndex = 0xFFFF;
    self->mMixed = false;
    Query0691E0 q;
    Iter0691E0 it;
    Setup0691E0(&q, self, world, 0x56ADBAB3);
    Begin0691E0(&q, &it);
    bool firstEmpty = it.mCur == it.mEnd;
    Begin0691E0(&q, &it);
    TypeTable0691E0* seen = nullptr;
    for (; it.mCur != it.mEnd; Advance0691E0(it.mQuery, &it, it.mEnd, &it.mState)) {
        Linked0691E0* o = Live0691E0(world, it.mState.mHandle);
        if (!o || o->KindId() != 0x56ADBAB3)
            continue;
        if (TypeTable0691E0* t = o->Types())
            Same0691E0(self, seen, t);
        const GuidKey0691E0* key = (const GuidKey0691E0*)(self->mKeyOwner + 8);
        s32 type = o->TypeOf(world, key);
        u16 index = o->IndexOf(world, (const GuidKey0691E0*)(self->mKeyOwner + 8), type);
        if (!Merge0691E0(self, type, index))
            return;
    }

    Setup0691E0(&q, self, world, 0xA6EED34F);
    Begin0691E0(&q, &it);
    self->mAnyTyped = it.mCur != it.mEnd;
    if (firstEmpty)
        Begin0691E0(&q, &it);
    Begin0691E0(&q, &it);
    for (; it.mCur != it.mEnd; Advance0691E0(it.mQuery, &it, it.mEnd, &it.mState)) {
        Linked0691E0* o = Live0691E0(world, it.mState.mHandle);
        if (!o || o->TypeId() != 0xA6EED34F)
            continue;
        if (o->mEntity == 0xFFFFFFFF)
            continue;
        u8* table = world->mEntities;
        if (!table) {
            Fail0691E0(self);
            return;
        }
        if (TypeTable0691E0* t = Types0691E0(table, o->mEntity))
            Same0691E0(self, seen, t);
        table = world->mEntities;
        u32 h = o->mEntity;
        if (!table || h == 0xFFFFFFFF) {
            Fail0691E0(self);
            return;
        }
        const GuidKey0691E0* key = (const GuidKey0691E0*)(self->mKeyOwner + 8);
        s32 type = -1;
        if (TypeTable0691E0* t = Types0691E0(table, h)) {
            for (s32 i = 0; i < t->mCount; ++i) {
                if (t->mKeys[i].lo == key->lo && t->mKeys[i].hi == key->hi) {
                    type = (u32)t->mValues[i] & 7;
                    break;
                }
            }
        }
        u16 index = 0xFFFF;
        if (TypeTable0691E0* t = Types0691E0(table, h))
            index = FindIndex0691E0(t, key, type);
        if (!Merge0691E0(self, type, index))
            return;
    }
}
