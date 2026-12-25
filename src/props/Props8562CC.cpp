// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props8562CC {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
    Blob1 mUnk09;  // 0x09
    Blob1 mUnk0A;  // 0x0A
};

void Fn_71008562CC(Props8562CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008562CC");

// 0x71008562CC
void Fn_71008562CC(Props8562CC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x0889A64A:
            Fn_ReadBool(&p->mUnk08, in, scope);  // count 500
            break;  // count 500
        case 0x2BAD2BEB:
            Fn_ReadBool(&p->mUnk0A, in, scope);  // count 4
            break;  // count 4
        case 0xE36963BB:
            Fn_ReadBool(&p->mUnk09, in, scope);  // count 111
            break;  // count 111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
