// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps599B20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps599B20P11Props599B20R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob28 {
    u8 mData[28];
};

struct Props87B984 {
    u8 mPadUnk00[0x8];
    Blob28 mUnk08;  // 0x08
    Blob1 mUnk24;  // 0x24
};

void Fn_710087B984(Props87B984* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087B984");

// 0x710087B984
void Fn_710087B984(Props87B984* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0x6C882710:
            Fn_ReadProps599B20(&p->mUnk08, in, scope);
            break;
        case 0x494E6597:
            Fn_ReadProperty(&p->mUnk24, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
