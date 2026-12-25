// A size value (f32) for a parameter set: taken from the entity the parameters link under one of several
// names (a callback, a stored value, half the larger horizontal extent of a bounding box), else 0 or 0.5
// depending on which other names are present. Names are guesses.
#include "game/EntityWorld.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name
extern const f32 kSizeEpsilon __asm__("g_71013BEEAC");  // 0x71013BEEAC

struct Box2A1930 {
    f32 min[3];
    f32 max[3];
};

// entities asked through other virtual functions than EntityBase::GetTypeId
struct Shape2A1930 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual Box2A1930 GetBox();  // +0x18
};

struct SharedCount2A1930 {
    virtual void Unk00();
    virtual void Dispose();  // +0x08
    s32 mUses;               // 0x08
};

struct ShapeOwner2A1930 {
    u8 _00[0x168];
    Shape2A1930* mShape;          // 0x168
    SharedCount2A1930* mCount;    // 0x170
};

struct Volume2A1930 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual u32 GetKindId();  // +0x18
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
    virtual Box2A1930 GetBox(EntityWorld* world);            // +0x70
    virtual void Unk78();
    virtual ShapeOwner2A1930* GetOwner(EntityWorld* world);  // +0x80
    u8 _08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
};

struct CallbackTarget2A1930;
struct SizeCallback2A1930 {
    CallbackTarget2A1930* mObj;
    f32 (CallbackTarget2A1930::*mFn)(EntityWorld* world);
    u64 _18;
};

struct SizeData2A1930 {
    u8 _00[0x4C];
    f32 m4C;     // 0x4C
    f32 m50;     // 0x50
    f32 m54;     // 0x54
    u8 _58[0x12C - 0x58];
    f32 m12C;    // 0x12C
    u8 _130[2];
    u8 mHas12C;  // 0x132
};

struct SizeEntity2A1930 : EntityBase {
    u8 _144[0x1C0 - 0x144];
    s32 mCallbackCount;  // 0x1C0
    u8 _1C4[0x208 - 0x1C4];
    f32 m208;            // 0x208
    u8 mUse208;          // 0x20C
    u8 _20D[0x230 - 0x20D];
    f32 m230;            // 0x230
    u8 _234[0x2A0 - 0x234];
    SizeCallback2A1930* mCallbacks;  // 0x2A0
};

struct Params2A1930 {
    u8 _00[0x8C];
    u16 mFlags;     // 0x8C
    u8 _8E[0xB0 - 0x8E];
    u32* mValues;   // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mCount2;    // 0xC8
    u32* mKeys2;    // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;     // 0xE8
    u32* mKeys;     // 0xF0

    static u32 Find(const u32* keys, s32 count, const u32* values, u32 key) {
        const u32* result = &kParamDefault;
        const u32* end = keys + count;
        const u32* it = keys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &values[it - keys];
        return *result;
    }
    u32 Get(u32 key) const { return Find(mKeys, mCount, mValues, key); }
    u32 Get2(u32 key) const { return Find(mKeys2, mCount2, mValues, key); }
};

static inline SizeEntity2A1930* FindSized(EntityWorld* world, u32 handle, u32 type) {
    return (SizeEntity2A1930*)FindTypedEntity(world, handle, type);
}

static inline Volume2A1930* FindVolume(EntityWorld* world, u32 handle, u32 type) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Volume2A1930* e = (Volume2A1930*)world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetKindId() == type && e->GetKindId() == type)
        return e;
    return nullptr;
}

static inline f32 HalfExtent(const Box2A1930& b) {
    f32 dz = b.max[2] - b.min[2];
    f32 dx = b.max[0] - b.min[0];
    f32 d = dx - dz >= 0.0f ? dx : dz;
    d = d * 0.5f;
    return __builtin_fabsf(d) < kSizeEpsilon ? 0.5f : d;
}

f32 ParamSize2A1930(EntityWorld* world, const Params2A1930* params, s32 mode);  // 0x71002A1930

// M: 0x8D4 vs 0x940 bytes; the original repeats the name lookup per path and keeps the default-value
// address in its own blocks
// 0x71002A1930
f32 ParamSize2A1930(EntityWorld* world, const Params2A1930* params, s32 mode) {
    if (params->mFlags & 0x80) {
        if (SizeEntity2A1930* e = FindSized(world, params->Get(0x97EE0FEA), 0x97EE0FEA)) {
            s32 n = e->mCallbackCount - 1;
            if (n < 0)
                return 0.0f;
            SizeCallback2A1930& cb = e->mCallbacks[n];
            return (cb.mObj->*cb.mFn)(world);
        }
    }
    if (params->mFlags & 0x100) {
        if (SizeEntity2A1930* e = FindSized(world, params->Get(0xD5DCB013), 0xD5DCB013)) {
            if (mode == 1)
                return e->m230;
            return e->mUse208 ? e->m208 : ((SizeData2A1930*)*(void**)((u8*)e + 0x30))->m54;
        }
        if (mode == 1) {
            if (SizeEntity2A1930* e = FindSized(world, params->Get(0x9E20D0AF), 0x9E20D0AF)) {
                SizeData2A1930* d = *(SizeData2A1930**)((u8*)e + 0x30);
                if (d->mHas12C)
                    return d->m12C;
            }
        }
    }
    if (SizeEntity2A1930* e = FindSized(world, params->Get(0x3254E042), 0x3254E042))
        return (*(SizeData2A1930**)((u8*)e + 0x30))->m4C;
    if (Volume2A1930* v = FindVolume(world, params->Get2(0x3F069BE4), 0x3F069BE4))
        return HalfExtent(v->GetBox(world));
    u32 handle = params->Get(0x21C57D2B);
    if (handle == 0xFFFFFFFF)
        handle = params->Get2(0x0FBBDACD);
    if (handle != 0xFFFFFFFF) {
        Volume2A1930* v = (Volume2A1930*)world->mEntries[handle & 0x1FFFF].mEntity;
        if (v && v->mHandle == handle && (v->mFlags & 6) == 2 && v->GetKindId() == 0x0FBBDACD) {
            if (ShapeOwner2A1930* owner = v->GetOwner(world)) {
                Shape2A1930* shape = owner->mShape;
                SharedCount2A1930* count = owner->mCount;
                __atomic_fetch_add(&count->mUses, 1, __ATOMIC_SEQ_CST);
                f32 size;
                if (shape)
                    size = HalfExtent(shape->GetBox());
                if (__atomic_sub_fetch(&count->mUses, 1, __ATOMIC_SEQ_CST) <= 0)
                    count->Dispose();
                if (shape)
                    return size;
            }
        }
    }
    if (params->Get(0x931B692F) != 0xFFFFFFFF)
        return 0.0f;
    if (params->Get(0xC0366DC7) != 0xFFFFFFFF)
        return 0.0f;
    if (params->Get(0x9E20D0AF) != 0xFFFFFFFF)
        return 0.0f;
    return params->Get(0xD898656D) == 0xFFFFFFFF ? 0.5f : 0.0f;
}
