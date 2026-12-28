// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props91FBDC {
    u8 _00[0x8];
    u32 mFlags08;      // 0x08
    u32 mFlags0C;      // 0x0C
    u32 mFlags10;      // 0x10
    u32 mFlags14;      // 0x14
    u8 mProps18[0x8];  // 0x18
    u8 mProps20[0x8];  // 0x20
    u8 mProps28[0x8];  // 0x28
    u8 mProps30[0x8];  // 0x30
    u32 mFlags38;      // 0x38
    u32 mFlags3C;      // 0x3C
    u32 mFlags40;      // 0x40
    u8 _44[0x4];
    u8 mUnk48[0x80];   // 0x48
    u32 mUnkC8;        // 0xC8
    u32 mUnkCC;        // 0xCC
    bool mUnkD0;       // 0xD0
};

void ReadProps91FBDC(Props91FBDC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710091FBDC");

// 0x710091FBDC
void ReadProps91FBDC(Props91FBDC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x1C52578D:
            ReadProperties450F94(&p->mProps28, in, scope);
            break;
        case 0xF0A77D93:
            ReadProperties450F94(&p->mProps18, in, scope);
            break;
        case 0x436F6861:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags3C = tmp;
            }
            break;
        case 0xBF4617EE:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags38 = tmp;
            }
            break;
        case 0x00296A59:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags14 = tmp;
            }
            break;
        case 0x35077B80:
            p->mUnkCC = ReadLongHot(in);
            break;
        case 0x623CC750:
            Fn_71007071B0(&p->mUnk48, in, scope);
            break;
        case 0xC94A0335:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags10 = tmp;
            }
            break;
        case 0xF38CF1F8:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags40 = tmp;
            }
            break;
        case 0xB1A85A5D:
            p->mUnkC8 = ReadLongHot(in);
            break;
        case 0x066DA057:
            p->mUnkD0 = ReadBoolHot(in);
            break;
        case 0x3BBDF7A0:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags08 = tmp;
            }
            break;
        case 0x20FB0F71:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags0C = tmp;
            }
            break;
        case 0x4B143307:
            ReadProperties450F94(&p->mProps30, in, scope);
            break;
        case 0xAB8ED281:
            ReadProperties450F94(&p->mProps20, in, scope);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
