// What a filter for damage asks the damaged entity for: how much health it has left and which ids it is marked with.
#include "game/ProcessedDamage.h"
#include "math/MinMax.h"
#include "math/Near.h"
#include "ui/ComponentLinks.h"

typedef SmallArray<EnumRef, 32> EnumRefs;
template <>
void SmallArray<EnumRef, 32>::Reserve(size_t count);
template <>
void SmallArray<EnumRef, 32>::Add(EnumRef&& item);

// HeapItems::Add as a function of its own
void AddToHeap(HeapItems<EnumRef>* items, EnumRef& item) __asm__("Fn_710064FB24");  // 0x710064FB24

struct EntityTable;  // a part of the world, at 0x38 of it
// the names of the bits
struct MarkNames;
// table: with all of its bits, unsorted
void CollectNames(const MarkNames* names, EnumRefs* ids, bool sort) __asm__("Fn_7100274644");  // 0x7100274644

// the table that says which id each bit of an entity's marks stands for
struct MarkTable {
    struct Asset {
        u8 _00[0xC];
        u8 mId[0x10];  // 0x0C, DamageLists::TableId, not aligned
    };

    ~MarkTable() __asm__("Fn_710099E640");  // 0x710099E640

    const Asset* mAsset;  // 0x000
    u8 _008[8];
    const MarkNames* mNames;  // 0x010
    bool mIsThere = false;    // 0x018
    EnumRefs mIds;            // 0x020
    u64 mUnk2C8 = 0;
    s32 mUnk2D0 = -1;
};
OFFSET_ASSERT(MarkTable, mUnk2D0, 0x2D0);

const MarkTable& GetMarkTable(const PlayerComponent* player)
    __asm__("_Z12GetMarkTablePK16DamageWorldState");  // 0x7100249850

// M: no difference (100 %); the empty table is a new object of this file, so its address cannot be compared
// 0x7100249850
[[gnu::noinline]] const MarkTable& GetMarkTable(const PlayerComponent* player) {
    static MarkTable none;
    return player->mMarkTable ? *player->mMarkTable : none;
}

const u32* GetMarks(const EntityTable* entities, const Entity* entity)
    __asm__("_Z8GetMarksPK11EntityTablePK10EntityInfo");

// 0x710068F850
[[gnu::noinline]] const u32* GetMarks(const EntityTable* entities, const Entity* entity) {  // hot
    u32 handle = FindRareSiblingOfClass(entity, EntityMarks::kType);  // inline FindRareSiblingOfClass
    auto* marks = (const EntityMarks*)FindTypedEntityOnceIn((EntityEntry*)entities->mEntries, handle, EntityMarks::kType);
    return marks ? &marks->mBits : &kNoMarks;
}

template void SmallArray<EnumRef, 32>::MoveToHeapFor(size_t count);  // 0x71008E08D0
// 0x71003289B0
template <>
[[gnu::noinline]] void SmallArray<EnumRef, 32>::Reserve(size_t count) {
    ReserveInline(count);
}
// 0x71008E0848
template <> [[gnu::noinline]] void SmallArray<EnumRef, 32>::Add(EnumRef&& item) {  // hot
    [[clang::noinline]] MoveToHeapFor((s64)mState.mCount + 1);
    if (mState.mIsOnHeap) {
        AddToHeap(&mHeap, item);
        mItems = mHeap.mItems;
    } else {
        new (mInline.Data() + mInline.mCount) EnumRef(static_cast<EnumRef&&>(item));  // cold
        ++mInline.mCount;  // cold
    }
    ++mState.mCount;
}

// M: equiv EQUAL (100 %)
// 0x7100249908
[[gnu::noinline]] void GetMarkIds(const u32* marks, const MarkNames* names, EnumRefs* ids) {
    ids->mState.mCount = 0;
    ids->mInline.mCount = 0;
    ids->mHeap.mCount = 0;
    EnumRefs all;
    CollectNames(names, &all, false);
    s32 count = __builtin_popcount(*marks);
    ids->Reserve(SmallerOf(count, all.mState.mCount));
#pragma nounroll
    for (s64 i = 0; i < all.mState.mCount && i < 32; i++) {
        if (*marks & 1u << i)
            ids->Add(static_cast<EnumRef&&>(all.mItems[i]));
    }
}

// 0x7100248550
DamageLists::DamageLists(const SmallArray<EnumRef, 32>& ids, u64 table, u64 table2) {
    __builtin_memset(this, 0, offsetof(DamageLists, mTable));  // the places inside as well
    new (&mIds) SmallArray<u32, 32>();
    new (&mValues) SmallArray<bool, 32>();
    mTable = {table, table2};
    s64 count = ids.mState.mCount;
    mIds.Reserve(count);
    mValues.Reserve(count);
#pragma nounroll
    for (const EnumRef& id : ids) {
        const u32* at = LowerBound(id.mId);
        const bool* value = mValues.begin() + (at - mIds.begin());
        mIds.Insert(at, id.mId);
        mValues.Insert(value, true);
    }
}

// is it marked with ids that the filter takes?
[[gnu::always_inline]] static inline bool HasMarks(StateContext* ctx, const Entity* entity,
                                                   DamageValueObject* filter) {
    if (!filter || filter->GetType() == DamageFilter3::kTypeAnyMarks)
        return true;
    const MarkTable& table = GetMarkTable(PlayerOf(ctx));
    if (!table.mIsThere)
        return true;
    u32 marks = *GetMarks((const EntityTable*)(EntitiesOf(ctx)), entity);
    EnumRefs refs;
    GetMarkIds(&marks, table.mNames, &refs);
    DamageLists::TableId id;
    CopyBytes(&id, table.mAsset->mId, sizeof(id));
    return filter->FitsSet(DamageLists(refs, id.mUnk00, id.mUnk08));
}

// 0x7100249430
bool DamageFilter3::Fits(StateContext* ctx, const Entity* entity, const DamageValue* filter) {
    if (!HasMarks(ctx, entity, filter->mObject))
        return false;
    f32 limit = ((const DamageFilter3*)filter)->mMaxHealth;
    if (limit >= 100.0f || IsNear(100.0f, limit, kAsGoodAsZero))
        return true;
    auto* holder = (HealthHolder*)FindTypedEntity((EntityWorld*)ctx, FindSibling(entity, HealthHolder::kType),
                                                  HealthHolder::kType);
    if (!holder)
        return true;
    f32 max = holder->mHealth->GetMax(ctx);
    if (IsSmall(max, kAsGoodAsZero))
        return true;
    f32 percent = holder->mHealth->Get(ctx) * 100.0f / max;
    return percent <= limit || IsNear(limit, percent, kAsGoodAsZero);
}
