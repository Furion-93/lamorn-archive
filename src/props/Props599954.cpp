// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProps599B20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps599B20P11Props599B20R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob28 {
    u8 mData[28];
};

struct Props599954 {
    u8 mPadUnk00[0x8];
    Blob28 mUnk08;  // 0x08
    Blob28 mUnk24;  // 0x24
    Blob28 mUnk40;  // 0x40
    Blob28 mUnk5C;  // 0x5C
    Blob1 mUnk78;  // 0x78
};

void Fn_7100599954(Props599954* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100599954");

// 0x7100599954
void Fn_7100599954(Props599954* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);  // count 10000
        u16 size = ReadShortHot(in);  // count 10000
        switch (id) {  // count 10000
        case 0x7EDD0B6E:
            Fn_ReadProps599B20(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x3E5E0B7B:
            Fn_ReadProps599B20(&p->mUnk24, in, scope);  // count 10000
            break;  // count 10000
        case 0x08DAB79C:
            Fn_ReadProps599B20(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0xBE92A5D4:
            Fn_ReadProps599B20(&p->mUnk5C, in, scope);  // count 10000
            break;  // count 10000
        case 0x0CB4EB54:
            Fn_ReadProps599B20(&p->mUnk78, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 64
            break;  // count 64
        }
    }
}
