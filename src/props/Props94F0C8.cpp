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

struct Props94F0C8 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
};

void Fn_710094F0C8(Props94F0C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710094F0C8");

// 0x710094F0C8
void Fn_710094F0C8(Props94F0C8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xCE255803:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xC8576117:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
