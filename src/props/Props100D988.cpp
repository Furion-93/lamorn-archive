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

struct Props100D988 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob1 mUnk18;  // 0x18
};

void Fn_710100D988(Props100D988* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710100D988");

// 0x710100D988
void Fn_710100D988(Props100D988* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD5E086A8:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x0DFC2EB7:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0x329E89E8:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x6F8E0C7B:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0x046FD5A1:
            Fn_ReadProperty(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
