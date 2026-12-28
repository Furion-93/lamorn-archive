// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");

struct Props11D7728 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mFlags14;         // 0x14
    u8 mUnk18[0x108];     // 0x18
    u8 mUnk120[0x108];    // 0x120
    u8 mUnk228[0x80];     // 0x228
    StreamGuid mGuid2A8;  // 0x2A8
    u32 mUnk2B8;          // 0x2B8
    bool mUnk2BC;         // 0x2BC
    bool mUnk2BD;         // 0x2BD
    bool mUnk2BE;         // 0x2BE
    bool mUnk2BF;         // 0x2BF
    bool mUnk2C0;         // 0x2C0
    bool mUnk2C1;         // 0x2C1
    bool mUnk2C2;         // 0x2C2
    bool mUnk2C3;         // 0x2C3
    bool mUnk2C4;         // 0x2C4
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
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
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
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags14 = tmp;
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
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid2A8 = tmp;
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
