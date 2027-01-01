// The entity lookup of the entity table that sits at +0x38 of the entity world (EntityWorld.h): its
// entries are at +0x570128 here, +0x570160 from the world. Names are guesses. Status m: the original
// repeats the `ret` after the null block; clang merges the two returns.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

EntityBase* FindAliveEntity(EntityTable* table, u64 handle)
    __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");  // 0x710031DF70

// 0x710031DF70
EntityBase* FindAliveEntity(EntityTable* table, u64 handle) {  // hot 100000
    EntityBase* e;
    if ((u32)handle == kNullHandle || !(e = table->mEntries[SlotOf(handle)].mEntity) || e->mHandle != (u32)handle ||
        !IsAlive(e))  // count 90000
        e = nullptr;  // count 90000
    return e;
}

#include "util/Opaque.h"
#include "world/Entity.h"

static constexpr u32 kNoParamId = 0xFFFFFFFF;

u32 GetEntityParamId(u64 handle, EntityTable* table)
    __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");  // 0x71008217B0

// 0x71008217B0
[[gnu::cold]] u32 GetEntityParamId(u64 handle, EntityTable* table) {
    EntityBase* e = LiveAt(table, handle);
    if (!e)
        return kNoParamId;
    const Entity* entity = e->mEntity;
    const u32* id = &kParamDefault;
    if (entity)
        id = &entity->mHandle;  // cold
    return *id;
}

// --- a typed value (kind 4) from a slot list, or from the linked entity's level table
extern const u32 kLevelValues[] __asm__("g_71013CFE44");

// type kTypeMoveState
struct LevelEntity {
    u8 _00[0xD8];
    s32 mLevel;  // 0xD8
};

struct TypedValue {
    u32 mValue;
    u32 mKind;

    TypedValue() {}
    TypedValue(u32 value, u32 kind) : mValue(value), mKind(kind) {}
    TypedValue(const TypedValue& other) : mValue(other.mValue), mKind(other.mKind) {}
};

struct SlotValue {
    u32 mKey;
    u32 mValue;
};

struct LinkedOwner {
    u8 mUnk00[0x5C];
    u32 mLinked;  // 0x5C, entity handle

    // 0x71006374C0
    [[gnu::noinline]] TypedValue GetValue(EntityWorld* world, const SlotValue* slots, u32 index) const
        __asm__("_ZNK11Owner6374C08GetValueEP11EntityWorldPK15SlotValue6374C0j");  // 0x71006374C0
};

// 0x71006374C0
TypedValue LinkedOwner::GetValue(EntityWorld* world, const SlotValue* slots, u32 index) const {  // hot
    u32 value = slots[index].mValue;
    if (value == 0) {
        EntityBase* e = FindTypedEntityOnce(world, mLinked, kTypeMoveState);
        value = e ? kLevelValues[((LevelEntity*)e)->mLevel] : 1;
    }
    return {value, 4};
}

// a list of up to 8 typed values with its count in front (the slot list GetValue reads, as raw words)
struct ValueList {
    s32 mCount;
    TypedValue mItems[8];  // 0x04
};

struct TaggedValueList {
    u32 mTag;
    ValueList mList;  // 0x04

    TaggedValueList() {}
};

TaggedValueList WithLinkedValue(const LinkedOwner* self, EntityWorld* world, u32 tag, const TaggedValueList* list)
    __asm__("_Z21WithLinkedValueBD5C80PK11Owner6374C0P11EntityWorldjPK21TaggedValueList6374C0");  // 0x7100BD5C80

// a copy of the list (of a tagged list) whose second value is replaced by the owner's value for slot 1 (read from the
// list itself, as GetValue's slots), tagged; GetValue is in this file, so its slot pointer is known to be only read. 5
// copies. Names are guesses.
// 0x7100BD5C80
[[gnu::cold]] TaggedValueList WithLinkedValue(const LinkedOwner* self, EntityWorld* world, u32 tag,
                                              const TaggedValueList* list) {
    TaggedValueList out;
    ValueList copy;
    s64 left = list->mList.mCount;
    copy.mCount = left;
    s32 count;
    if (left != 0) {
        s64 offset = 0;
        do {
            auto* item = (const TypedValue*)((uintptr_t)list->mList.mItems + offset);
            u32 value = item->mValue;
            s32 kind = item->mKind;
            auto* to = (ValueList*)((u8*)&copy + offset);
            left--;
            offset += sizeof(TypedValue);
            to->mItems[0].mValue = value;
            to->mItems[0].mKind = kind;
        } while (left != 0);
        count = copy.mCount;
    } else {
        count = Opaque(0);  // cold
    }
    copy.mItems[1] = self->GetValue(world, (const SlotValue*)&copy, 1);
    out.mTag = tag;
    TypedValue* d = out.mList.mItems;
    out.mList.mCount = count;
    if (count == 0)
        return out;
    const TypedValue* p = copy.mItems;
    s64 rest = count;
    do {
        u32 value = p->mValue;
        u32 kind = p->mKind;
        p++;
        d->mValue = value;
        d->mKind = kind;
        d++;
    } while (--rest != 0);
    return out;
}

EntityBase* FindParamEntity7469D0(const ParamSet* p, EntityWorld* world);  // 0x71007469D0

// an entity's component of a type (the form of ParamEntity936FA8)
// 0x71007469D0
EntityBase* FindParamEntity7469D0(const ParamSet* p, EntityWorld* world) {  // hot
    u32 handle = p->GetCounted(kTypeMoveState);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != kTypeMoveState)                                                    // count 10
        e = nullptr;
    return e;
}

struct HandleOwner {
    u8 mUnk00[0x1060];
    u32 mHandle;  // 0x1060
};

EntityBase* FindLinkedEntity(const HandleOwner* owner, EntityWorld* world)
    __asm__("_Z22FindLinkedEntity7BEFA4PK17HandleOwner7BEFA4P11EntityWorld");  // 0x71007BEFA4

// the alive component of type 0x2871BE2A of the entity of the owner's alive component
// (M: the key lookup selects the default with csel; the original keeps the GetSel branches, as in the
// gen_params loaders)
// 0x71007BEFA4
[[gnu::cold]] EntityBase* FindLinkedEntity(const HandleOwner* owner, EntityWorld* world) {
    u32 handle = owner->mHandle;
    EntityBase* e;
    const Entity* entity;
    EntityEntry* table = world->mEntries;
    if (handle == kNullHandle || !(e = table[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e))
        goto none;
    entity = e->mEntity;
    if (!entity)
        goto none;
    handle = entity->GetCounted(0x2871BE2A);  // inline GetCounted
    if (handle == kNullHandle || !(e = table[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e))
        goto none;
done:
    return Opaque(e);
none:
    e = nullptr;  // count 2
    goto done;    // count 2
}

EntityBase* FindParamEntity7BE030(const Entity* p, EntityWorld* world);  // 0x71007BE030

