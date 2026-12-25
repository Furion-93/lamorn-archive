#pragma once
// Part of the damage information, see game/DamageInfo.h.
#include "util/SmallArray.h"

struct GameVariableRef;  // EnumRef

// a map from ids (EnumRef::mId) to a bool, mostly empty
struct DamageLists {
    DamageLists() = default;
    // all of `ids` with true
    DamageLists(const SmallArray<GameVariableRef, 32>& ids, u64 table, u64 table2);  // 0x7100248550
    // only `id` with true, a template because EnumRef is not complete here
    template <typename Ref>
    [[gnu::always_inline]] explicit DamageLists(const Ref& id) : DamageLists() {
        __builtin_memcpy(&mTable, id._04, sizeof(mTable));
        mIds.Insert(mIds.begin(), id.mId);
        mValues.Insert(mValues.begin(), true);
    }
    [[gnu::always_inline]] DamageLists(const DamageLists& other)
        : mIds(other.mIds), mValues(other.mValues), mTable(other.mTable) {}
    [[gnu::always_inline]] DamageLists(DamageLists&& other)
        : mIds(static_cast<SmallArray<u32, 32>&&>(other.mIds)),
          mValues(static_cast<SmallArray<bool, 32>&&>(other.mValues)),
          mTable(other.mTable) {}

    [[gnu::always_inline]] DamageLists& operator=(DamageLists&& other) {
        MoveArrays(other);
        mTable = other.mTable;
        return *this;
    }
    [[gnu::always_inline]] DamageLists& operator=(const DamageLists& other) {
        if (this != &other) {
            mIds.Assign(other.mIds);
            mValues.Assign(other.mValues);
        }
        mTable = other.mTable;
        return *this;
    }
    // is the id there and true?
    [[gnu::always_inline]] bool Has(u32 id) const {
        const u32* found = LowerBound(id);
        if (found == mIds.end() || *found > id || !mValues.begin())
            return false;
        return mValues.begin()[found - mIds.begin()] != 0;
    }
    // is there an id that both have with true? The name is the one the generated sources call it by.
    bool Overlaps(const DamageLists& other) const __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");  // 0x71001CD6D4
    // the first id that is not less
    [[gnu::always_inline]] const u32* LowerBound(u32 id) const {
        const u32* first = mIds.begin();
        s64 count = mIds.end() - first;
        while (count > 0) {
            s64 half = (u64)count >> 1;
            const u32* mid = first + half;
            if (*mid < id) {
                first = mid + 1;
                count = count - half - 1;
            } else {
                count = half;
            }
        }
        return first;
    }

    // only mIds and mValues
    DamageLists& MoveArrays(DamageLists& other);  // 0x7100264E58

    SmallArray<u32, 32> mIds;      // sorted
    SmallArray<bool, 32> mValues;  // parallel to it
    u8 mUnkF0[8];
    // which table the ids come from (a GUID, a guess); 0: they are no choice from a table. Two maps with the same one
    // and as many ids have the same ids.
    struct TableId {
        u64 mUnk00 = 0;
        u64 mUnk08 = 0;
    } mTable;
};
SIZE_ASSERT(DamageLists, 0x108);
OFFSET_ASSERT(DamageLists, mValues, 0xA8);
