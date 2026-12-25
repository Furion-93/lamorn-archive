// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadHot.h"

u32 Fn_7100C4FDE0(CInputStream& in) __asm__("Fn_7100C4FDE0");
u32 Fn_7100C4FE20(CInputStream& in) __asm__("Fn_7100C4FE20");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
extern const EnumMapEntry kEnum13D39E8[8] __asm__("g_71013D39E8");  // 0x71013D39E8

struct Blob20 {
    u8 mData[20];
};

struct Props9A72A8 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    Blob20 mUnk44;  // 0x44
    Blob20 mUnk58;  // 0x58
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    bool mUnkA4;  // 0xA4
    bool mUnkA5;  // 0xA5
    bool mUnkA6;  // 0xA6
    bool mUnkA7;  // 0xA7
    bool mUnkA8;  // 0xA8
    bool mUnkA9;  // 0xA9
    bool mUnkAA;  // 0xAA
};

void Fn_71009A72A8(Props9A72A8* p, CInputStream& in) __asm__("Fn_71009A72A8");

// 0x71009A72A8
void Fn_71009A72A8(Props9A72A8* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC9AE7BDF:
            p->mUnk9C = ReadLongHot(in);
            break;
        case 0x701F151B:
            p->mUnk6C = Fn_7100C4FE20(in);
            break;
        case 0x974C8549:
            p->mUnkAA = ReadBoolHot(in);
            break;
        case 0x2825DA87:
            p->mUnk70 = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0xBEF288C6:
            p->mUnk7C = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0x65C782C3:
            p->mUnk90 = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0xA77DF54F:
            p->mUnk8C = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0x412B3B88:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0xFE70C551:
            p->mUnkA8 = ReadBoolHot(in);
            break;
        case 0x77BA9AC7:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0xC92733E3:
            p->mUnkA6 = ReadBoolHot(in);
            break;
        case 0x69D17428:
            p->mUnk80 = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0xE21746FE:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x70C3AC33:
            p->mUnk94 = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0xAE244403:
            p->mUnk78 = Fn_7100C4FDE0(in);
            break;
        case 0x50B41230:
            p->mUnkA5 = ReadBoolHot(in);
            break;
        case 0x82A44BE0:
            p->mUnkA4 = ReadBoolHot(in);
            break;
        case 0x0341D2ED:
            p->mUnkA9 = ReadBoolHot(in);
            break;
        case 0xA28F4E13:
            p->mUnk74 = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0x3029A349:
            p->mUnk88 = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0xB6429197:
            p->mUnkA0 = ReadLongHot(in);
            break;
        case 0x5BE64756:
            p->mUnkA7 = ReadBoolHot(in);
            break;
        case 0x905D2A81:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0x1FF90633:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xA66E590D:
            p->mUnk84 = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0x312A028D:
            p->mUnk98 = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
