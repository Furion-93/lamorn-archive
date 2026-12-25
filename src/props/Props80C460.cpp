// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props80C460 {
    Blob1 mUnk00;  // 0x00
    Blob1 mUnk01;  // 0x01
};

void ReadProps80C460(Props80C460* p, CInputStream& in, const LooseDataScope& scope);

// 0x710080C460
void ReadProps80C460(Props80C460* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xFAF6C585:
            Fn_ReadBool(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0x5CF56D3F:
            Fn_ReadBool(&p->mUnk01, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
