// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob128 {
    u8 mData[128];
};
struct Blob264 {
    u8 mData[264];
};

struct Props11D7728 {
    Blob20 mUnk00;  // 0x00
    Blob4 mUnk14;  // 0x14
    Blob264 mUnk18;  // 0x18
    Blob264 mUnk120;  // 0x120
    Blob128 mUnk228;  // 0x228
    Blob16 mUnk2A8;  // 0x2A8
    u32 mUnk2B8;  // 0x2B8
    bool mUnk2BC;  // 0x2BC
    bool mUnk2BD;  // 0x2BD
    bool mUnk2BE;  // 0x2BE
    bool mUnk2BF;  // 0x2BF
    bool mUnk2C0;  // 0x2C0
    bool mUnk2C1;  // 0x2C1
    bool mUnk2C2;  // 0x2C2
    bool mUnk2C3;  // 0x2C3
    bool mUnk2C4;  // 0x2C4
};

void ReadProps11D7728(Props11D7728* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D7728
void ReadProps11D7728(Props11D7728* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xA8E2F66A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x30885640:
            p->mUnk2BD = ReadBoolHot(in);
            break;
        case 0xD7375AC4:
            Fn_710034D318(&p->mUnk120, in, *(void* const*)&scope);
            break;
        case 0x4763718F:
            p->mUnk2BC = ReadBoolHot(in);
            break;
        case 0xBA9B989A:
            Fn_710034D318(&p->mUnk18, in, *(void* const*)&scope);
            break;
        case 0x3441AA04:
            Fn_71007071B0(&p->mUnk228, in, scope);
            break;
        case 0xED43EC36:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x5F4AFEB4:
            p->mUnk2BF = ReadBoolHot(in);
            break;
        case 0x95507586:
            p->mUnk2C1 = ReadBoolHot(in);
            break;
        case 0xF490A3E7:
            p->mUnk2C4 = ReadBoolHot(in);
            break;
        case 0xC927FD89:
            p->mUnk2C0 = ReadBoolHot(in);
            break;
        case 0x439FAAD0:
            p->mUnk2C3 = ReadBoolHot(in);
            break;
        case 0xB662B1F5:
            p->mUnk2C2 = ReadBoolHot(in);
            break;
        case 0x3282EBE2:
            p->mUnk2B8 = ReadLongHot(in);
            break;
        case 0xE7F4ABC9:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk2A8 = tmp;
            }
            break;
        case 0x547D143E:
            p->mUnk2BE = ReadBoolHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
