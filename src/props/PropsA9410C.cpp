// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Blob8 {
    u8 mData[8];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsA9410C {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob8 mUnk10;  // 0x10
    Blob8 mUnk18;  // 0x18
    Blob8 mUnk20;  // 0x20
    Blob8 mUnk28;  // 0x28
    Blob20 mUnk30;  // 0x30
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    bool mUnk6C;  // 0x6C
    bool mUnk6D;  // 0x6D
    bool mUnk6E;  // 0x6E
};

void Fn_7100A9410C(PropsA9410C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9410C");

// 0x7100A9410C
void Fn_7100A9410C(PropsA9410C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x5A8C5729:
            p->mUnk48 = ReadLongHot(in);
            break;
        case 0x0F6B0D42:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x78B3B002:
            p->mUnk68 = ReadLongHot(in);
            break;
        case 0x9B3F9609:
            Fn_ReadProperties450F94(&p->mUnk20, in, scope);
            break;
        case 0xAE6F6BC2:
            p->mUnk58 = ReadLongHot(in);
            break;
        case 0xE0F90A9B:
            p->mUnk54 = ReadLongHot(in);
            break;
        case 0x23A73067:
            p->mUnk6D = ReadBoolHot(in);
            break;
        case 0x72D53889:
            p->mUnk60 = ReadLongHot(in);
            break;
        case 0x808A9FC2:
            p->mUnk6E = ReadBoolHot(in);
            break;
        case 0xACC922B8:
            p->mUnk4C = ReadLongHot(in);
            break;
        case 0x02AC24F9:
            Fn_ReadProperties450F94(&p->mUnk18, in, scope);
            break;
        case 0x496C6F1E:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);
            break;
        case 0xFB5651B8:
            p->mUnk5C = ReadLongHot(in);
            break;
        case 0x742EE756:
            Fn_ReadProperties450F94(&p->mUnk28, in, scope);
            break;
        case 0xC2B27E30:
            p->mUnk50 = ReadLongHot(in);
            break;
        case 0x35551CF3:
            p->mUnk64 = ReadLongHot(in);
            break;
        case 0x73B0B681:
            Fn_ReadProperties450F94(&p->mUnk10, in, scope);
            break;
        case 0x1CBD1C1A:
            p->mUnk6C = ReadBoolHot(in);
            break;
        case 0x69DE1E78:
            p->mUnk44 = ReadLongHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
