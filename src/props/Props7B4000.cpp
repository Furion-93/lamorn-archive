// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProps599B20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps599B20P11Props599B20R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps759F18(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps759F18P11Props759F18R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob28 {
    u8 mData[28];
};

struct Props7B4000 {
    u8 mPadUnk00[0x8];
    Blob28 mUnk08;  // 0x08
    Blob24 mUnk24;  // 0x24
    Blob1 mUnk3C;  // 0x3C
};

void Fn_71007B4000(Props7B4000* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B4000");

// 0x71007B4000
[[gnu::cold]] void Fn_71007B4000(Props7B4000* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xD9EDE8F3:
            Fn_ReadProps599B20(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xEABB1653:
            Fn_ReadProps759F18(&p->mUnk24, in, scope);  // count 1000
            break;  // count 1000
        case 0x6942DC4F:
            Fn_ReadProps759F18(&p->mUnk3C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
