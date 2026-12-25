// The entity lookup of the entity table that sits at +0x38 of the entity world (EntityWorld.h): its
// entries are at +0x570128 here, +0x570160 from the world. Names are guesses. Status m: the original
// repeats the `ret` after the null block; clang merges the two returns.
#include "game/EntityWorld.h"

struct EntityTable {
    u8 mUnk00[0x570128];
    EntityEntry mEntries[1];  // 0x570128, indexed by handle & 0x1FFFF
};

EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70

// 0x710031DF70
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle) {
    EntityBase* e;
    if ((u32)handle == 0xFFFFFFFF || !(e = table->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != (u32)handle ||
        (e->mFlags & 6) != 2)
        e = nullptr;  // warm
    return e;
}

#include "unk/ParamSet.h"
#include "util/Opaque.h"

u32 GetEntityParamId8217B0(u64 handle, EntityTable* table);  // 0x71008217B0

// 0x71008217B0
[[gnu::cold]] u32 GetEntityParamId8217B0(u64 handle, EntityTable* table) {
    EntityBase* e;
    if ((u32)handle == 0xFFFFFFFF || !(e = table->mEntries[handle & 0x1FFFF].mEntity) ||
        e->mHandle != (u32)handle || (e->mFlags & 6) != 2)
        return 0xFFFFFFFF;
    const ParamSet* params = *(ParamSet**)((u8*)e + 0x20);
    const u32* id = &kParamDefault;
    if (params)
        id = &params->mUnk18;  // cold
    return *id;
}

// --- a typed value (kind 4) from a slot list, or from the linked entity's level table
extern const u32 kLevelValues6374C0[] __asm__("g_71013CFE44");

struct TypedValue6374C0 {
    u32 mValue;
    u32 mKind;

    TypedValue6374C0() {}
    TypedValue6374C0(u32 value, u32 kind) : mValue(value), mKind(kind) {}
    TypedValue6374C0(const TypedValue6374C0& other) : mValue(other.mValue), mKind(other.mKind) {}
};

struct SlotValue6374C0 {
    u32 mKey;
    u32 mValue;
};

struct Owner6374C0 {
    u8 mUnk00[0x5C];
    u32 mLinked;  // 0x5C, entity handle

    [[gnu::noinline]] TypedValue6374C0 GetValue(EntityWorld* world, const SlotValue6374C0* slots, u32 index) const;  // 0x71006374C0
};

// 0x71006374C0
TypedValue6374C0 Owner6374C0::GetValue(EntityWorld* world, const SlotValue6374C0* slots, u32 index) const {  // hot
    u32 value = slots[index].mValue;
    if (value == 0) {
        EntityBase* e = FindTypedEntityOnce(world, mLinked, 0xA60A6693);
        value = e ? kLevelValues6374C0[*(s32*)((u8*)e + 0xD8)] : 1;
    }
    return {value, 4};
}

// a list of up to 8 typed values with its count in front (the slot list GetValue reads, as raw words)
struct ValueList6374C0 {
    s32 mCount;
    TypedValue6374C0 mItems[8];  // 0x04

    ValueList6374C0(const ValueList6374C0& other) : mCount(other.mCount) {
        // field by field (no memcpy)
#pragma nounroll
        for (s64 i = 0; i != mCount; i++) {
            mItems[i].mValue = other.mItems[i].mValue;
            mItems[i].mKind = other.mItems[i].mKind;
        }
    }
};

struct TaggedValueList6374C0 {
    u32 mTag;
    ValueList6374C0 mList;  // 0x04

    TaggedValueList6374C0(u32 tag, const ValueList6374C0& list) : mTag(tag), mList(list) {}
};

TaggedValueList6374C0 WithLinkedValueBD5C80(const Owner6374C0* self, EntityWorld* world, u32 tag, const TaggedValueList6374C0* list);  // 0x7100BD5C80

// a copy of the list (of a tagged list) whose second value is replaced by the owner's value for slot 1 (read from the list
// itself, as GetValue's slots), tagged; GetValue is in this file, so its slot pointer is known to be only
// read. 5 copies. Names are guesses. Status M: the original's two copies differ (an index loop into
// the local, a pointer loop into the result, with the local's count loaded again before the call);
// here both are the same copy constructor and the count stays in a register.
// 0x7100BD5C80
TaggedValueList6374C0 WithLinkedValueBD5C80(const Owner6374C0* self, EntityWorld* world, u32 tag, const TaggedValueList6374C0* list) {
    ValueList6374C0 copy(list->mList);
    copy.mItems[1] = self->GetValue(world, (const SlotValue6374C0*)&copy, 1);
    return TaggedValueList6374C0(tag, copy);
}

EntityBase* FindParamEntity7469D0(const ParamSet* p, EntityWorld* world);  // 0x71007469D0

// the entity whose handle a parameter set stores under its own type id (the form of ParamEntity936FA8)
// 0x71007469D0
EntityBase* FindParamEntity7469D0(const ParamSet* p, EntityWorld* world) {  // hot
    u32 handle = p->GetCounted(0xA60A6693);  // inline GetCounted
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||  // count 10
        (e->mFlags & 6) != 2 || e->GetTypeId() != 0xA60A6693)  // count 10
        e = nullptr;
    return e;
}

struct HandleOwner7BEFA4 {
    u8 mUnk00[0x1060];
    u32 mHandle;  // 0x1060
};

EntityBase* FindLinkedEntity7BEFA4(const HandleOwner7BEFA4* owner, EntityWorld* world);  // 0x71007BEFA4

// the alive entity whose handle the parameter set of the owner's alive entity stores under 0x2871BE2A
// (M: the key lookup selects the default with csel; the original keeps the GetSel branches, as in the
// gen_params loaders)
// 0x71007BEFA4
EntityBase* FindLinkedEntity7BEFA4(const HandleOwner7BEFA4* owner, EntityWorld* world) {
    u32 handle = owner->mHandle;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2)
        return nullptr;
    const ParamSet* params = *(ParamSet**)((u8*)e + 0x20);
    if (!params)
        return nullptr;
    handle = params->GetSel(0x2871BE2A);
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

EntityBase* FindParamEntity7BE030(const ParamSet* p, EntityWorld* world);  // 0x71007BE030

