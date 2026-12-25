// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props1254F40 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
    Blob1 mUnk09;  // 0x09
    Blob1 mUnk0A;  // 0x0A
};

void Fn_7101254F40(Props1254F40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101254F40");

// 0x7101254F40
void Fn_7101254F40(Props1254F40* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x11241A35:
            Fn_ReadBool(&p->mUnk08, in, scope);
            break;
        case 0xA8DAA0F5:
            Fn_ReadBool(&p->mUnk0A, in, scope);
            break;
        case 0x895AB408:
            Fn_ReadBool(&p->mUnk09, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
