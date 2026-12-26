// Compares two values that are packed into the bits of a block. Values of different fields are never the same.
// Names are guesses.
#include "types.h"

struct PackedField {
    u8 _00[0x2C];
    u8 mNumBits;  // 0x2C
};

struct PackedLayout {
    struct Entry {
        const PackedField* mField;
        u64 _08;
    };

    u32 mNumFields;         // 0x00
    const Entry* mEntries;  // 0x08
};

struct PackedBlock {
    const PackedLayout* mLayout;  // 0x00
    u64 mBits[1];                 // 0x08, the length depends on the layout
};

struct PackedValueRef {
    static constexpr u32 kNoValue = 0xFFFF;

    [[gnu::always_inline]] static u64 LowBits(u64 count) { return ~(~(u64)0 << (count & 63)); }

    [[gnu::always_inline]] const PackedField* GetField() const {
        if (!mBlock || mIndex >= mBlock->mLayout->mNumFields)
            return nullptr;
        return mBlock->mLayout->mEntries[mIndex].mField;
    }
    [[gnu::always_inline]] u32 GetValue(const PackedField* field) const {
        if (!field)
            return kNoValue;
        u32 end = mFirstBit + field->mNumBits;
        u32 first_word = mFirstBit >> 6;
        u32 last_word = ((s32)(u16)end - 1) / 64;
        u64 shift = mFirstBit & 63;
        if (first_word == (u16)last_word)
            return (u16)((mBlock->mBits[first_word] & (LowBits(field->mNumBits) << shift)) >> shift);
        // the value goes on in the next word
        u64 num_low = 64 - mFirstBit;
        u32 high = (u32)((mBlock->mBits[last_word] & LowBits(end)) << (num_low & 63));
        u32 low = (u32)((mBlock->mBits[first_word] & (LowBits(num_low) << shift)) >> shift);
        return (u16)(high | low);
    }

    const PackedBlock* mBlock;  // 0x00
    u32 mIndex;                 // 0x08, of the field
    u16 mFirstBit;              // 0x0C
};

bool IsDifferent(const PackedValueRef* a, const PackedValueRef* b) __asm__("Fn_7100D69590");

// 0x7100D69590
bool IsDifferent(const PackedValueRef* a, const PackedValueRef* b) {
    const PackedField* field_a = a->GetField();
    u32 value_a = a->GetValue(field_a);
    const PackedField* field_b = b->GetField();
    u32 value_b = b->GetValue(field_b);
    return field_a != field_b || value_a != value_b;
}
