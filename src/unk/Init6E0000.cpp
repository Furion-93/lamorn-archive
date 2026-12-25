// Constructor-like init: vtable, an id/value pair (0x7100579BC0) and two parameter blocks
// (0x71006E0040). Names are guesses.
#include "types.h"

extern u8 vt_7101805008[] __asm__("vt_7101805008");

struct IdValue579BC0;
void InitIdValue579BC0(IdValue579BC0* p);  // 0x7100579BC0

struct Params6E0040 {
    u8 _00[0x18];
};
void InitParams6E0040(Params6E0040* p) __asm__("Fn_71006E0040");

struct Obj6E0000 {
    void* mVtable;          // 0x00
    u8 mIdValue[0x1C];      // 0x08, IdValue579BC0
    Params6E0040 mParamsA;  // 0x24
    Params6E0040 mParamsB;  // 0x3C

    void Init();  // 0x71006E0000
};

// 0x71006E0000
void Obj6E0000::Init() {
    mVtable = vt_7101805008;
    InitIdValue579BC0((IdValue579BC0*)mIdValue);
    InitParams6E0040(&mParamsA);
    InitParams6E0040(&mParamsB);
}
