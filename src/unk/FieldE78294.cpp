#include "types.h"

// Finds the field of a property kind: *out = its address. -> whether the kind is known. Names are guesses.
struct Object {
    bool Field(u8 kind, void** out) __asm__("_ZN9ObjE782945FieldEhPPv");  // 0x7100E78294
};

// The original peels case 0x17 and tests the others in a compare tree instead of a jump table: built for
// size, with a hot 0x17 and rare other cases (markers found by refit).
// 0x7100E78294
[[gnu::cold]] bool Object::Field(u8 kind, void** out) {
    switch (kind) {
    case 0x17:
        *out = (u8*)this + 0x10;
        return true;
    case 0x06:
        *out = (u8*)this + 0x20;  // warm 100
        return true;         // cold
    case 0x02:
        *out = (u8*)this + 0x30;  // warm 1
        return true;         // cold
    case 0x18:
        *out = (u8*)this + 0x18;  // warm 1
        return true;         // cold
    case 0x01:
        *out = (u8*)this + 0x28;  // cold
        return true;         // cold
    case 0x1A:
        *out = (u8*)this + 0x38;  // cold
        return true;         // cold
    default:
        return false;  // cold
    }
}
