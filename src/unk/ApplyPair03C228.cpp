// Hands two float values to the entities a list of handles names, each under its own GUID key: the
// 0xA6EED34F objects through their entity data (type of the key from the entity's table, index through
// GuidTypeTable::FindIndex, value through Fn_710011D5C0, as ApplySharedValue0684E0.cpp), others when
// they cast to 0xCD098F70 through Fn_710003C830. Names are guesses.
#include "types.h"

struct GuidKey03C228 {
    u64 lo, hi;
};

struct TypeTable03C228 {
    u8 _00[8];
    GuidKey03C228* mKeys;  // 0x08
    s32 mCount;            // 0x10
    u8 _14[4];
    u64* mValues;          // 0x18, low 3 bits: type
};

u16 FindIndex03C228(TypeTable03C228* table, const GuidKey03C228* key, s32 type)
    __asm__("_ZNK13GuidTypeTable9FindIndexEPK7GuidKeyi");  // 0x7100068B34

struct EntityModel03C228 {
    u8 _000[0xF8];
    TypeTable03C228* mTypes;  // 0xF8
};

struct EntityData03C228 {
    u8 _000[0x128];
    EntityModel03C228* mModel;  // 0x128
};

struct Entity03C228 {
    u8 _000[0x12C];
    u32 mId;                  // 0x12C
    u8 _130[8];
    EntityData03C228* mData;  // 0x138
};

struct EntitySlot03C228 {
    u8 _00[0x90];
    Entity03C228* mEntity;  // 0x90 (slot size 0x18, table base + index * 0x18)
    u8 _98[0x18 - 0x10];
};

struct EntityTable03C228 {
    u8 _00[0x90];
    // entities at +0x90 + (handle & 0xFFFF) * 0x18
};

struct World03C228;

class Linked03C228 {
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
    virtual s32 TypeOf(World03C228* world, const GuidKey03C228* key);   // 0x68
    virtual u16 IndexOf(World03C228* world, const GuidKey03C228* key, s32 type);  // 0x70
    virtual void Unk78();
    virtual void Apply(World03C228* world, const u16* index, f32 value);  // 0x80
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual TypeTable03C228* Types();  // 0xA0

    u8 _08[0x18 - 0x08];
    u32 mId;      // 0x18
    u8 mFlags;    // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[0x38 - 0x1D];
    u32 mEntity;  // 0x38 (0xA6EED34F objects)
};

struct Slot03C228 {
    Linked03C228* mObject;
    u64 _08;
};

struct World03C228 {
    u8 _000000[0x38];
    u8 mObjects[1];  // 0x38, what the iterator gets
    u8 _000039[0x570160 - 0x39];
    Slot03C228 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
    u8 _570170[0x6F02F0 - 0x570170];
    u8* mEntities;  // 0x6F02F0
};


static inline Linked03C228* Live03C228(World03C228* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Linked03C228* o = world->mSlots[handle & 0x1FFFF].mObject;
    if (!o || o->mId != handle || (o->mFlags & 6) != 2)
        return nullptr;
    return o;
}

static inline TypeTable03C228* Types03C228(u8* table, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Entity03C228* e = *(Entity03C228**)(table + (handle & 0xFFFF) * 0x18 + 0x90);
    if (!e || e->mId != handle || !e->mData)
        return nullptr;
    return e->mData->mModel->mTypes;
}

static inline EntityData03C228* DataOf03C228(u8* table, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Entity03C228* e = *(Entity03C228**)(table + (handle & 0xFFFF) * 0x18 + 0x90);
    if (!e || e->mId != handle)
        return nullptr;
    return e->mData;
}

void ApplyToEntity03C228(EntityData03C228* data, const u16* index, f32 value) __asm__("Fn_710011D5C0");
Linked03C228* CastAnimated03C228(Linked03C228* e) __asm__("Fn_710003C5C4");  // CastEntityType<0xCD098F70>
void ApplyKeyToAnimated03C228(World03C228* world, Linked03C228* e, const GuidKey03C228* key, f32 value)
    __asm__("Fn_710003C830");

static inline s32 KeyType03C228(TypeTable03C228* t, const GuidKey03C228* key) {
    if (t && t->mCount >= 1) {
        for (s32 i = 0; i < t->mCount; i++)
            if (t->mKeys[i].lo == key->lo && t->mKeys[i].hi == key->hi)
                return (u32)t->mValues[i] & 7;
    }
    return -1;
}

static inline void ApplyKey03C228(World03C228* world, Linked03C228* o, const GuidKey03C228* key, f32 value) {
    u8* table = world->mEntities;
    if (!table)
        return;
    s32 type = KeyType03C228(Types03C228(table, o->mEntity), key);
    TypeTable03C228* t = Types03C228(table, o->mEntity);
    if (!t)
        return;
    u16 index = FindIndex03C228(t, key, type);
    if (index == 0xFFFF)
        return;
    table = world->mEntities;
    if (!table)
        return;
    if (EntityData03C228* d = DataOf03C228(table, o->mEntity))
        ApplyToEntity03C228(d, &index, value);
}

struct [[gnu::packed]] KeyPair03C228 {
    u8 _00[0x1C];
    GuidKey03C228 mFirst;   // 0x1C
    GuidKey03C228 mSecond;  // 0x2C
};

struct Targets03C228 {
    u8 _00[0x30];
    KeyPair03C228* mKeys;  // 0x30
    s32 mCount;            // 0x38
    u8 _3C[0x68 - 0x3C];
    u32* mHandles;         // 0x68
};

void ApplyPair03C228(Targets03C228* self, World03C228* world, f32 first, f32 second) __asm__("fn_710003C228");

// 0x710003C228
void ApplyPair03C228(Targets03C228* self, World03C228* world, f32 first, f32 second) {
    s32 n = self->mCount;
    if (n == 0)
        return;
    KeyPair03C228* keys = self->mKeys;
    for (u32 *h = self->mHandles, *end = h + n; h != end; ++h) {
        Linked03C228* o = Live03C228(world, *h);
        if (o && o->TypeId() == 0xA6EED34F) {
            if (o->mEntity == 0xFFFFFFFF)
                continue;
            ApplyKey03C228(world, o, &keys->mFirst, first);
            ApplyKey03C228(world, o, &keys->mSecond, second);
        } else if (Linked03C228* e = CastAnimated03C228(o)) {
            ApplyKeyToAnimated03C228(world, e, &keys->mFirst, first);
            ApplyKeyToAnimated03C228(world, e, &keys->mSecond, second);
        }
    }
}
