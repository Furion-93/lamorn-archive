// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_71007A64A0(CInputStream& in) __asm__("Fn_71007A64A0");
u32 ReadEnum7A64E0(CInputStream& in) __asm__("Fn_71007A64E0");
void ReadArray7A6520(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A6520");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props7A61D0 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mArray20[0x20];    // 0x20
    u8 mProps40[0x8];     // 0x40
    u32 mEnum48;          // 0x48
    u32 mUnk4C;           // 0x4C
    f32 mUnk50;           // 0x50
    f32 mUnk54;           // 0x54
    u32 mUnk58;           // 0x58
    f32 mUnk5C;           // 0x5C
    bool mUnk60;          // 0x60
};

void ReadProps7A61D0(Props7A61D0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A61D0");

// 0x71007A61D0
void ReadProps7A61D0(Props7A61D0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x711247DB:
            ReadProperties450F94(&p->mProps40, in, scope);
            break;
        case 0xC75C3014:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x39A583B1:
            p->mUnk4C = Fn_71007A64A0(in);
            break;
        case 0x959097CE:
            ReadArray7A6520(&p->mArray20, in, scope);
            break;
        case 0x63D2EFE0:
            p->mEnum48 = ReadEnum7A64E0(in);
            break;
        case 0xFD4F8BB8:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0x4C0F72CB:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0x045E7F4A:
            ReadLongValue(&p->mUnk58, in, scope);
            break;
        case 0xA6D8C818:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xF3659699:
            ReadBool(&p->mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
