// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct Props9CFDF0 {
    Blob16 mUnk00;  // 0x00
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
};

void ReadProps9CFDF0(Props9CFDF0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009CFDF0
[[gnu::cold]] void ReadProps9CFDF0(Props9CFDF0* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x8676CAA6:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        case 0x7A3EE8AE:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0x84FFA1EA:
            Fn_ReadProperty(&p->mUnk14, in, scope);
            break;
        case 0x751EC08D:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x43240023:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0xC457B7E5:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        case 0x9582ACEF:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
