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

struct Props11D11F8 {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob4 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
};

void ReadProps11D11F8(Props11D11F8* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D11F8
void ReadProps11D11F8(Props11D11F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xC929E9C9:
            Fn_ReadProperty(&p->mUnk04, in, scope);  // count 10000
            break;  // count 10000
        case 0x0C5B9FB8:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x83915AEF:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0x2CD542CB:
            Fn_ReadProperty(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
