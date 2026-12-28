// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps599B20(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps599B20P11Props599B20R12CInputStreamRK14LooseDataScope");

struct Props599954 {
    u8 _00[0x8];
    u8 mProps08[0x1C];  // 0x08
    u8 mProps24[0x1C];  // 0x24
    u8 mProps40[0x1C];  // 0x40
    u8 mProps5C[0x1C];  // 0x5C
    u8 mProps78[0x1];   // 0x78
};

void ReadProps599954(Props599954* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100599954");

// 0x7100599954
void ReadProps599954(Props599954* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);  // count 10000
        u16 size = ReadShortHot(in);  // count 10000
        switch (id) {  // count 10000
        case 0x7EDD0B6E:
            ReadProps599B20(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x3E5E0B7B:
            ReadProps599B20(&p->mProps24, in, scope);  // count 10000
            break;  // count 10000
        case 0x08DAB79C:
            ReadProps599B20(&p->mProps40, in, scope);  // count 10000
            break;  // count 10000
        case 0xBE92A5D4:
            ReadProps599B20(&p->mProps5C, in, scope);  // count 10000
            break;  // count 10000
        case 0x0CB4EB54:
            ReadProps599B20(&p->mProps78, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 64
            break;  // count 64
        }
    }
}
