// Constructor-like init: vtable, an id/value pair (0x7100579BC0) and two parameter blocks
// (0x71006E0040). Names are guesses.
#include "types.h"

extern u8 kVtableEB76A74E[] __asm__("vt_7101805008");

struct IdValue;
void InitIdValue(IdValue* p) __asm__("_Z17InitIdValue579BC0P13IdValue579BC0");  // 0x7100579BC0

struct Params {
    u8 _00[0x18];
};
void InitParams(Params* p) __asm__("Fn_71006E0040");

struct Object {
    void* mVtable;      // 0x00
    u8 mIdValue[0x1C];  // 0x08, IdValue
    Params mParamsA;    // 0x24
    Params mParamsB;    // 0x3C

    void Init() __asm__("_ZN9Obj6E00004InitEv");  // 0x71006E0000
};

// 0x71006E0000
void Object::Init() {
    mVtable = kVtableEB76A74E;
    InitIdValue((IdValue*)mIdValue);
    InitParams(&mParamsA);
    InitParams(&mParamsB);
}
