// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct Props4509A8 {
    Blob16 mUnk00;  // 0x00
    Blob20 mUnk10;  // 0x10
    Blob16 mUnk24;  // 0x24
    u32 mUnk34;  // 0x34
    Blob1 mUnk38;  // 0x38
    bool mUnk39;  // 0x39
    Blob1 mUnk3A;  // 0x3A
    bool mUnk3B;  // 0x3B
};

void Fn_71004509A8(Props4509A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004509A8");

// 0x71004509A8
void Fn_71004509A8(Props4509A8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x1A89119F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0x7822056C:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk24 = tmp;
            }
            break;
        case 0x9AB5FD2B:
            p->mUnk39 = ReadBoolHot(in);
            break;
        case 0x1AC9C6F6:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xB65B2EF5:
            p->mUnk34 = ReadLongHot(in);
            break;
        case 0x2331CBAA:
            p->mUnk3B = ReadBoolHot(in);
            break;
        case 0x0B639A58:
            Fn_ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0xB24E2719:
            Fn_ReadBool(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
