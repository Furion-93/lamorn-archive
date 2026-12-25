// Maps an object's handle to a related id through its parameter set: an object linked under
// 0x49AD3E69 answers itself (virtual), otherwise the first of the 0xF5F41A63, 0x392DCDF1 and
// 0xCD85A847 links that is alive and of that type gives one of its fields; without any of them the
// parameter set's own id, without a parameter set the handle itself. Names are guesses.
// Status M: the key searches walk the values in parallel and the handle stays in x1 (the original keeps
// it in x19 from the start and indexes the values after the search; see ResolveDF31EC16.cpp).
#include "game/EntityWorld.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

EntityBase* CastEntity5A1CFC(EntityBase* e);  // 0x71005A1CFC
EntityBase* CastEntity5A1CB4(EntityBase* e);  // 0x71005A1CB4

struct Params5A18D0 {
    u8 _00[0x18];
    u32 mId;          // 0x18
    u8 _1C[0xB0 - 0x1C];
    u32* mValues;     // 0xB0, for both key lists
    u8 _B8[0xC8 - 0xB8];
    s32 mLinkCount;   // 0xC8
    u32* mLinkKeys;   // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;       // 0xE8
    u32* mKeys;       // 0xF0

    static const u32& Find(const u32* values, const u32* begin, s32 n, u32 key) {
        const u32* result = &kParamDefault;
        const u32* end = begin + n;
        const u32* it = begin;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &values[it - begin];
        return *result;
    }
    const u32& GetLink(u32 key) const { return Find(mValues, mLinkKeys, mLinkCount, key); }
    const u32& Get(u32 key) const { return Find(mValues, mKeys, mCount, key); }
};

struct Object5A18D0 : EntityBase {};

// an object that answers for itself (type id at +0x18 here)
struct SelfResolving5A18D0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual u32 GetTypeId();  // 0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual u32 ResolvedId();  // 0xB8
};

static inline EntityBase* LiveEntity5A18D0(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

struct Handle5A18D0 {
    u32 value;
};

u32 ResolveLinked5A18D0(EntityWorld* world, Handle5A18D0 h);  // 0x71005A18D0

// 0x71005A18D0
u32 ResolveLinked5A18D0(EntityWorld* world, Handle5A18D0 h) {
    u32 handle = h.value;
    if (handle == 0xFFFFFFFF)
        return 0xFFFFFFFF;
    EntityBase* obj = LiveEntity5A18D0(world, handle);
    if (!obj)
        return handle;
    Params5A18D0* params = *(Params5A18D0**)((u8*)obj + 0x20);
    if (!params)
        return handle;
    u32 result = params->mId;
    u32 type = 0x49AD3E69;
    if (EntityBase* e = LiveEntity5A18D0(world, params->GetLink(type))) {
        SelfResolving5A18D0* s = (SelfResolving5A18D0*)e;
        if (s->GetTypeId() == type && s->GetTypeId() == type)
            return s->ResolvedId();
    }
    type = 0xF5F41A63;
    if (EntityBase* e = LiveEntity5A18D0(world, params->Get(type))) {
        EntityBase* c = CastEntity5A1CFC(e);
        if (c && c->GetTypeId() == type)
            return *(u32*)((u8*)c + 0x144);
    }
    type = 0x392DCDF1;
    if (EntityBase* e = LiveEntity5A18D0(world, params->Get(type))) {
        EntityBase* c = CastEntity5A1CB4(e);
        if (c && c->GetTypeId() == type)
            return *(u32*)((u8*)c + 0x18C);
    }
    type = 0xCD85A847;
    if (EntityBase* e = LiveEntity5A18D0(world, params->Get(type))) {
        if (e->GetTypeId() == type && e->GetTypeId() == type)
            return *(u32*)((u8*)e + 0x120);
    }
    return result;
}
