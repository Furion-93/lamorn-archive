// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps599F00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps599F00P11Props599F00R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct Props96D514 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
};

void Fn_710096D514(Props96D514* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710096D514");

// 0x710096D514
void Fn_710096D514(Props96D514* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3028
        u16 size = in.ReadShort();  // count 3028
        switch (id) {  // count 3028
        case 0x1B88A518:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 296
            break;  // count 296
        case 0x78B10A7E:
            Fn_ReadProperty(&p->mUnk20, in, scope);  // count 732
            break;  // count 732
        case 0x8DBB6E06:
            Fn_ReadProps599F00(&p->mUnk08, in, scope);
            break;
        case 0x92684ED9:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
