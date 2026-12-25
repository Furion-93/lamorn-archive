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

struct Props8D2D18 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_71008D2D18(Props8D2D18* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D2D18");

// 0x71008D2D18
void Fn_71008D2D18(Props8D2D18* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x60B2FDBC:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xAAE950FB:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0xFB9F2C92:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 32
            break;  // count 32
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
