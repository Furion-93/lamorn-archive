// Reads slot idx of an object's 4-byte value table (+8) as a typed value: the callees build the value
// for types 0..3 and 5, type 4 is built in place, anything else gives the empty value. Names are guesses.
#include "types.h"

// returned through x8 (it has a user-provided copy constructor)
struct TypedValue {
    u32 data;
    u32 type;
    TypedValue(u32 d, u32 t) : data(d), type(t) {}
    TypedValue(const TypedValue& other);
};

TypedValue MakeValue4C69B0(u32 v) __asm__("Fn_71004C69B0");
TypedValue MakeValue3EDE30(u32 v) __asm__("Fn_71003EDE30");
TypedValue MakeValue77B4A4(f32 v) __asm__("Fn_710077B4A4");
TypedValue MakeValue4C69A0(u8 v) __asm__("Fn_71004C69A0");
TypedValue MakeValue5212D4(u32 v) __asm__("Fn_71005212D4");
TypedValue MakeEmpty() __asm__("Fn_7100569364");

struct Values3EDDC0 {
    u64 _00;
    u32 mValues[1];  // 0x08

    TypedValue Get(u32 idx, u32 type) const __asm__("_ZNK12Values3EDDC03GetEjj");  // 0x71003EDDC0
};

// 0x71003EDDC0
TypedValue Values3EDDC0::Get(u32 idx, u32 type) const {
    const u32* p = &mValues[idx];  // hot
    switch (type) {
    case 0:
        return MakeValue4C69B0(*p);  // count 60
    case 1:
        return MakeValue3EDE30(*p);  // count 50
    case 2:
        return MakeValue77B4A4(*(const f32*)p);  // count 40
    case 3:
        return MakeValue4C69A0(*(const u8*)p);  // count 30
    case 4:
        return TypedValue(*p, 4);  // count 100000
    case 5:
        return MakeValue5212D4(*p);  // count 10
    default:
        return MakeEmpty();  // count 20
    }
}
