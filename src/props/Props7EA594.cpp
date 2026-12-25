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

struct Props7EA594 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_71007EA594(Props7EA594* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007EA594");

// 0x71007EA594
void Fn_71007EA594(Props7EA594* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xC4415AD7:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 8000
            break;  // count 8000
        case 0x73D482F5:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 100
            break;  // count 100
        case 0xE3368FB5:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
