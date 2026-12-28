// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11D13F4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D13F4");

struct PropsF379D4 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    u8 mProps18[0x30];  // 0x18
    f32 mUnk48;         // 0x48
    f32 mUnk4C;         // 0x4C
    f32 mUnk50;         // 0x50
    f32 mUnk54;         // 0x54
    f32 mUnk58;         // 0x58
    f32 mUnk5C;         // 0x5C
    f32 mUnk60;         // 0x60
    f32 mUnk64;         // 0x64
};

void ReadPropsF379D4(PropsF379D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F379D4");

// 0x7100F379D4
[[gnu::cold]] void ReadPropsF379D4(PropsF379D4* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xEEE67CD7:
                ReadProps11D13F4(&p->mProps18, in, scope);
                break;
            case 0x82330004:
                ReadFloat(&p->mUnk48, in, scope);
                break;
            case 0x4B27A58D:
                ReadFloat(&p->mUnk4C, in, scope);
                break;
            case 0x8DCE5669:
                ReadFloat(&p->mUnk50, in, scope);
                break;
            case 0x30A47F17:
                ReadFloat(&p->mUnk54, in, scope);
                break;
            case 0x4EC7028F:
                ReadFloat(&p->mUnk58, in, scope);
                break;
            case 0x36062E0F:
                ReadFloat(&p->mUnk5C, in, scope);
                break;
            case 0xFB6E9DC6:
                ReadFloat(&p->mUnk60, in, scope);
                break;
            case 0xCAF8E8C3:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mUnk08, tmp);
                }
                break;
            case 0xE7993FF7:
                ReadFloat(&p->mUnk64, in, scope);
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
}
