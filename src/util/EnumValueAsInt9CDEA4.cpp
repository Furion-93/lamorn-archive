// Maps the value of a typed parameter through an enum table and returns the mapped float as an
// integer (-1 when anything is missing). Names are guesses.
#include "types.h"

struct OptionalU32 {
    u32 value;
    u8 has;
};

struct EnumMapTable400;
OptionalU32 FindEnumValue400(const EnumMapTable400* t, u32 value);  // 0x7100427070

struct TypedValue {
    u8 _00[8];
    u32 mType;   // 0x08
    u32 mValue;  // 0x0C
};

s32 MapEnumAsInt(const EnumMapTable400* t, TypedValue* const* ref)
    __asm__("_Z18MapEnumAsInt9CDEA4PK15EnumMapTable400PKP16TypedValue9CDEA4");  // 0x71009CDEA4

// m: the original sets up the frame before the type test (the failure paths share the epilogue)
// 0x71009CDEA4
s32 MapEnumAsInt(const EnumMapTable400* t, TypedValue* const* ref) {
    const TypedValue* v = *ref;
    if (!v)
        return -1;  // cold
    if (v->mType != 0x33EA5CB6) {
        __asm__ volatile("");  // cold
        if (v->mType != 0x5C709BE0)  // cold
            return -1;  // cold
    }
    OptionalU32 r = FindEnumValue400(t, v->mValue);
    if (!r.has)
        return -1;  // cold
    return (s32)__builtin_bit_cast(f32, r.value);
}
