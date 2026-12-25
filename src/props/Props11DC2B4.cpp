// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71011D1520(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D1520");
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
struct Blob32 {
    u8 mData[32];
};

struct Props11DC2B4 {
    Blob16 mUnk00;  // 0x00
    Blob32 mUnk10;  // 0x10
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob1 mUnk54;  // 0x54
};

void ReadProps11DC2B4(Props11DC2B4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DC2B4
[[gnu::cold]] void ReadProps11DC2B4(Props11DC2B4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xEB8EE3A3:
            Fn_71011D1520(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0xF60B04B8:
            Fn_ReadProperty(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        case 0x50CAB2C8:
            Fn_ReadProperty(&p->mUnk34, in, scope);  // count 1000
            break;  // count 1000
        case 0x41DD7B3F:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        case 0x86E7335B:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 1000
            break;  // count 1000
        case 0xB541D215:
            {
                Blob16 tmp;  // count 1000
                Fn_710018F598(&tmp, in);  // count 1000
                p->mUnk00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xD3A38DB6:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 1000
            break;  // count 1000
        case 0x7EC506D9:
            Fn_ReadProperty(&p->mUnk44, in, scope);  // count 1000
            break;  // count 1000
        case 0x2AEBBCE6:
            Fn_ReadProperty(&p->mUnk48, in, scope);  // count 1000
            break;  // count 1000
        case 0xFE1E05A7:
            Fn_ReadProperty(&p->mUnk4C, in, scope);  // count 1000
            break;  // count 1000
        case 0x74EE7D86:
            Fn_ReadProperty(&p->mUnk50, in, scope);  // count 1000
            break;  // count 1000
        case 0xF7A95B7E:
            Fn_ReadProperty(&p->mUnk54, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
