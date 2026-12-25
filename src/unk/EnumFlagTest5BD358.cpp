// Maps a typed parameter value through an enum table, then tests one of two state slots selected by the
// mapped value (1 or 2): set when the slot's flag is set or its mode is one of 1, 3, 5, 9.
// Names are guesses.
#include "types.h"

struct OptionalU32 {
    u32 value;
    u8 has;
};

struct EnumMapEntry5BD358 {
    u32 from;
    u32 to;
};

struct EnumMapTable400 {
    u8 unk000[0x400];
    s32 mCount;                          // 0x400
    u8 unk404[4];
    const EnumMapEntry5BD358* mEntries;  // 0x408
};

OptionalU32 FindEnumValue400(const EnumMapTable400* t, u32 value);  // 0x7100427070

struct TypedValue5BD358 {
    u8 _00[8];
    u32 mType;   // 0x08
    u32 mValue;  // 0x0C
};

struct StateSlot5BD358 {
    s32 mMode;    // 0x00
    u8 _04[8];
    u8 mFlag;     // 0x0C
    u8 _0D[0x17];
};

struct StateOwner5BD358 {
    u8 _000[0x51C];
    StateSlot5BD358 mSlots[2];  // 0x51C
};

bool TestMappedSlot5BD358(const StateOwner5BD358* self, const EnumMapTable400* t, TypedValue5BD358* const* ref);  // 0x71005BD358

// M: the inlined lower_bound (the original's `eor` length form and loop rotation, known LLVM 19 gap).
// 0x71005BD358
bool TestMappedSlot5BD358(const StateOwner5BD358* self, const EnumMapTable400* t, TypedValue5BD358* const* ref) {  // hot
    const TypedValue5BD358* v = *ref;
    if (!v)
        return false;  // cold
    OptionalU32 r;
    if (v->mType == 0x33EA5CB6) {
        r = FindEnumValue400(t, v->mValue);  // warm 300
    } else {
        if (v->mType != 0x5C709BE0)  // cold
            return false;  // warm 10
        u32 value = v->mValue;  // cold
        const EnumMapEntry5BD358* first = t->mEntries;  // cold
        s32 count = t->mCount;  // cold
        const EnumMapEntry5BD358* last = first + count;  // cold
        if (count > 0) {  // cold
            u64 len = (u64)count & 0x1FFFFFFFFFFFFFFF;  // warm 10
            do {  // warm 10
                u64 half = len >> 1;  // warm 10
                const EnumMapEntry5BD358* mid = first + half;  // warm 10
                if (mid->from < value) {  // warm 10
                    first = mid + 1;  // warm 10
                    len -= half + 1;  // warm 10
                } else {  // warm 10
                    len = half;  // warm 10
                }  // warm 10
            } while ((s64)len > 0);  // warm 10
        }  // warm 10
        if (first == last || first->from > value)  // cold
            return false;  // warm 10
        r = {first->to, 1};  // cold
    }
    if (!r.has)
        return false;
    s32 i = (s32)__builtin_bit_cast(f32, r.value);
    u8 flag;
    s32 mode;
    if (i == 1) {
        flag = self->mSlots[0].mFlag;
        mode = self->mSlots[0].mMode;
    } else {
        if (i != 2)  // warm 500
            return false;  // warm 500
        flag = self->mSlots[1].mFlag;  // warm 500
        mode = self->mSlots[1].mMode;  // warm 500
        __asm__ volatile("");  // warm 500
    }  // warm 500
    return (((1u << mode) & 0x22A) | flag) != 0;
}
