// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnumA7C520(CInputStream& in) __asm__("Fn_7100A7C520");
u32 ReadEnumA7C560(CInputStream& in) __asm__("Fn_7100A7C560");

struct PropsC9C874 {
    StreamString mString00;  // 0x00
    u32 mEnum18;             // 0x18
    u32 mEnum1C;             // 0x1C
    f32 mUnk20;              // 0x20
    f32 mUnk24;              // 0x24
    u32 mUnk28;              // 0x28
    bool mUnk2C;             // 0x2C
    bool mUnk2D;             // 0x2D
};

void ReadPropsC9C874(PropsC9C874* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9C874");

// 0x7100C9C874
[[gnu::cold]] void ReadPropsC9C874(PropsC9C874* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xB9EE837D:
                p->mEnum1C = ReadEnumA7C520(in);  // count 100000
                break;
            case 0xD1E8ADBA:
                ReadString(&p->mString00, in, scope);  // count 100000
                break;
            case 0x07EB5825:
                p->mEnum18 = ReadEnumA7C560(in);
                break;
            case 0xB26361A4:
                ReadBool(&p->mUnk2C, in, scope);  // count 335
                break;
            case 0xC5C109F6:
                ReadFloat(&p->mUnk20, in, scope);  // count 335
                break;
            case 0xE0DF35B1:
                ReadBool(&p->mUnk2D, in, scope);  // count 335
                break;
            case 0x99DA0C95:
                ReadFloat(&p->mUnk24, in, scope);  // count 335
                break;
            case 0x658A105C:
                ReadLongValue(&p->mUnk28, in, scope);  // count 335
                break;
            default:
                in.Skip(size);  // count 335
                break;
            }
        } while (--n != 0);
    }
}
