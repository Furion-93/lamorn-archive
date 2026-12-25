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

struct Props9D1240 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_71009D1240(Props9D1240* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D1240");

// 0x71009D1240
void Fn_71009D1240(Props9D1240* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 120
        u16 size = in.ReadShort();  // count 120
        switch (id) {  // count 120
        case 0x3024A49C:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0x0A2ABBBD:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 10
            break;  // count 10
        case 0xCAADF536:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
