// Sylux_IsGestureComplete: whether a gesture is over: its name, given as a value of a message, leads through a table of
// the model to one of two gesture layers (1 or 2); that one is done when it says so or is in one of the modes 1, 3,
// 5 and 9. Names are guesses, except that of the script function.
#include "types.h"

struct OptionalU32 {
    u32 value;
    u8 has;
};

struct NameEntry {
    u32 mName;
    u32 mValue;
};

struct NameTable {
    u8 unk000[0x400];
    s32 mCount;  // 0x400
    u8 unk404[4];
    const NameEntry* mEntries;  // 0x408
};

OptionalU32 FindName(const NameTable* t,
                     u32 value) __asm__("_Z16FindEnumValue400PK15EnumMapTable400j");  // 0x7100427070

struct MessageValue {
    u8 _00[8];
    u32 mType;   // 0x08
    u32 mValue;  // 0x0C
};

struct GestureLayer {
    s32 mMode;  // 0x00
    u8 _04[8];
    u8 mIsDone;  // 0x0C
    u8 _0D[0x17];
};

struct GestureState {
    u8 _000[0x51C];
    GestureLayer mLayers[2];  // 0x51C
};

bool IsGestureComplete(const GestureState* self, const NameTable* t, MessageValue* const* ref) __asm__(
    "_Z20TestMappedSlot5BD358PK16StateOwner5BD358PK15EnumMapTable400PKP16TypedValue5BD358");  // 0x71005BD358

// M: the inlined lower_bound (the original's `eor` length form and loop rotation, known LLVM 19 gap).
// 0x71005BD358
bool IsGestureComplete(const GestureState* self, const NameTable* t, MessageValue* const* ref) {  // hot
    const MessageValue* name = *ref;
    if (!name)
        return false;  // cold
    OptionalU32 r;
    if (name->mType == 0x33EA5CB6) {
        r = FindName(t, name->mValue);  // warm 300
    } else {
        if (name->mType != 0x5C709BE0)                  // cold
            return false;                               // warm 10
        u32 value = name->mValue;                       // cold
        const NameEntry* first = t->mEntries;           // cold
        s32 count = t->mCount;                          // cold
        const NameEntry* last = first + count;          // cold
        if (count > 0) {                                // cold
            u64 len = (u64)count & 0x1FFFFFFFFFFFFFFF;  // warm 10
            do {                                        // warm 10
                u64 half = len >> 1;                    // warm 10
                const NameEntry* mid = first + half;    // warm 10
                if (mid->mName < value) {               // warm 10
                    first = mid + 1;                    // warm 10
                    len -= half + 1;                    // warm 10
                } else {                                // warm 10
                    len = half;                         // warm 10
                }  // warm 10
            } while ((s64)len > 0);  // warm 10
        }  // warm 10
        if (first == last || first->mName > value)  // cold
            return false;                           // warm 10
        r = {first->mValue, 1};                     // cold
    }
    if (!r.has)
        return false;
    s32 layer = (s32) __builtin_bit_cast(f32, r.value);
    u8 isDone;
    s32 mode;
    if (layer == 1) {
        isDone = self->mLayers[0].mIsDone;
        mode = self->mLayers[0].mMode;
    } else {
        if (layer != 2)                     // warm 500
            return false;                   // warm 500
        isDone = self->mLayers[1].mIsDone;  // warm 500
        mode = self->mLayers[1].mMode;      // warm 500
        __asm__ volatile("");               // warm 500
    }  // warm 500
    return (((1u << mode) & 0x22A) | isDone) != 0;
}
