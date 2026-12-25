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

struct Props11B079C {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_71011B079C(Props11B079C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011B079C");

// 0x71011B079C
void Fn_71011B079C(Props11B079C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7971B3C4:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        case 0xBD09A797:
            Fn_ReadProperty(&p->mUnk0C, in, scope);
            break;
        case 0x8A36F243:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
