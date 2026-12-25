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

struct Props11CCB8C {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
};

void Fn_71011CCB8C(Props11CCB8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CCB8C");

// 0x71011CCB8C
[[gnu::cold]] void Fn_71011CCB8C(Props11CCB8C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x73E259A4:
            Fn_ReadProperty(&p->mUnk04, in, scope);  // count 10000
            break;  // count 10000
        case 0x719A8B80:
            Fn_71003628D0(&p->mUnk00, in, scope);  // count 9000
            break;  // count 9000
        case 0xCFA3EFDC:
            Fn_71003628D0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xDDC0F283:
            Fn_71003628D0(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0xF2E4E61A:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x52A1DC38:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
