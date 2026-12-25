// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props11DBA54 {
    Blob1 mUnk00;  // 0x00
    Blob1 mUnk01;  // 0x01
    Blob1 mUnk02;  // 0x02
    Blob1 mUnk03;  // 0x03
    Blob1 mUnk04;  // 0x04
    Blob1 mUnk05;  // 0x05
    Blob1 mUnk06;  // 0x06
    Blob1 mUnk07;  // 0x07
    Blob1 mUnk08;  // 0x08
    Blob1 mUnk09;  // 0x09
    Blob1 mUnk0A;  // 0x0A
};

void ReadProps11DBA54(Props11DBA54* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DBA54
[[gnu::cold]] void ReadProps11DBA54(Props11DBA54* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x68999D0E:
            Fn_ReadBool(&p->mUnk01, in, scope);  // count 1000
            break;  // count 1000
        case 0xD7F0419B:
            Fn_ReadBool(&p->mUnk02, in, scope);  // count 1000
            break;  // count 1000
        case 0xBF2C11DB:
            Fn_ReadBool(&p->mUnk03, in, scope);  // count 1000
            break;  // count 1000
        case 0x8B294D2E:
            Fn_ReadBool(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0xF2D5D4BE:
            Fn_ReadBool(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        case 0xFCFCE6E6:
            Fn_ReadBool(&p->mUnk05, in, scope);  // count 1000
            break;  // count 1000
        case 0x54AD680D:
            Fn_ReadBool(&p->mUnk06, in, scope);  // count 1000
            break;  // count 1000
        case 0x1878894A:
            Fn_ReadBool(&p->mUnk07, in, scope);  // count 1000
            break;  // count 1000
        case 0xF0965F0D:
            Fn_ReadBool(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x8C79533E:
            Fn_ReadBool(&p->mUnk09, in, scope);  // count 1000
            break;  // count 1000
        case 0x802D7816:
            Fn_ReadBool(&p->mUnk0A, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
