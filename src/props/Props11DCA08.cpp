// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct Props11DCA08 {
    Blob16 mUnk00;  // 0x00
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
};

void ReadProps11DCA08(Props11DCA08* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DCA08
[[gnu::cold]] void ReadProps11DCA08(Props11DCA08* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0xE4732770:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0x5E94C719:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 1000
            break;  // count 1000
        case 0xA61E08D3:
            {
                Blob16 tmp;  // count 1000
                Fn_710018F598(&tmp, in);  // count 1000
                p->mUnk00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xE89F4385:
            Fn_ReadProperty(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0xC5DAD5EC:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        case 0xBC212B78:
            Fn_ReadProperty(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        case 0x7B56B6DD:
            Fn_ReadProperty(&p->mUnk24, in, scope);  // count 1000
            break;  // count 1000
        case 0x3BDA1181:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 1000
            break;  // count 1000
        case 0x6E5A8B34:
            Fn_ReadProperty(&p->mUnk2C, in, scope);  // count 1000
            break;  // count 1000
        case 0x851D5509:
            Fn_ReadProperty(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        case 0x53160E29:
            Fn_ReadProperty(&p->mUnk34, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
