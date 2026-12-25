// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");

struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct PropsA52354 {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob4 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
    bool mUnk3C;  // 0x3C
    bool mUnk3D;  // 0x3D
    bool mUnk3E;  // 0x3E
    bool mUnk3F;  // 0x3F
    bool mUnk40;  // 0x40
};

void ReadPropsA52354(PropsA52354* p, CInputStream& in);

// 0x7100A52354
[[gnu::cold]] void ReadPropsA52354(PropsA52354* p, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xCC2BDC37:
            p->mUnk2C = ReadLongHot(in);
            break;
        case 0x1D6B555F:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xB6E9D301:
            p->mUnk3F = ReadBoolHot(in);
            break;
        case 0xF44959E0:
            p->mUnk3E = ReadBoolHot(in);
            break;
        case 0xDEA9F550:
            p->mUnk38 = ReadLongHot(in);
            break;
        case 0x6298D326:
            p->mUnk40 = ReadBoolHot(in);
            break;
        case 0xB914F0E5:
            p->mUnk28 = ReadLongHot(in);
            break;
        case 0x075B5F71:
            p->mUnk3C = ReadBoolHot(in);
            break;
        case 0xD8D66D4A:
            p->mUnk34 = ReadLongHot(in);
            break;
        case 0x4930C643:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0x846C5736:
            p->mUnk24 = ReadLongHot(in);
            break;
        case 0xE42FE641:
            p->mUnk3D = ReadBoolHot(in);
            break;
        case 0x863FC0BD:
            p->mUnk30 = ReadLongHot(in);
            break;
        case 0xF3B5AEFB:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
