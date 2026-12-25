// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props11CAF64 {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void ReadProps11CAF64(Props11CAF64* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011CAF64
void ReadProps11CAF64(Props11CAF64* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xFDD124E2:
            Fn_ReadProperty(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x1F88A835:
            Fn_ReadProperty(&p->mUnk04, in, scope);  // count 10000
            break;  // count 10000
        case 0x956DA9F0:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x76380701:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0xCE60899C:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
