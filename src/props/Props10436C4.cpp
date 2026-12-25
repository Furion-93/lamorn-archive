// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props10436C4 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
};

void Fn_71010436C4(Props10436C4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010436C4");

// 0x71010436C4
void Fn_71010436C4(Props10436C4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x221983C1:
            Fn_ReadProperty(&p->mUnk14, in, scope);
            break;
        case 0x231A6BF9:
            Fn_71003628D0(&p->mUnk08, in, scope);
            break;
        case 0xD8BC06EE:
            Fn_71003628D0(&p->mUnk10, in, scope);
            break;
        case 0x3FB86F94:
            Fn_71003628D0(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
