// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum11D4E30(CInputStream& in) __asm__("Fn_71011D4E30");
u32 Fn_71011D4E70(CInputStream& in) __asm__("Fn_71011D4E70");
u32 ReadEnum11D4EC0(CInputStream& in) __asm__("Fn_71011D4EC0");
u32 ReadEnum11D4F00(CInputStream& in) __asm__("Fn_71011D4F00");

struct Props11D4BB8 {
    StreamGuid mUnk00;  // 0x00
    StreamVec4 mUnk10;  // 0x10
    StreamGuid mUnk20;  // 0x20
    u32 mEnum30;        // 0x30
    u32 mUnk34;         // 0x34
    u32 mUnk38;         // 0x38
    u32 mEnum3C;        // 0x3C
    u32 mEnum40;        // 0x40
};

void ReadProps11D4BB8(Props11D4BB8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D4BB8");

// 0x71011D4BB8
[[gnu::cold]] void ReadProps11D4BB8(Props11D4BB8* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6440477E:
            p->mEnum3C = ReadEnum11D4EC0(in);  // count 500
            break;
        case 0x370915E1:
            p->mEnum40 = ReadEnum11D4F00(in);  // count 500
            break;
        case 0x9DC78224:
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);  // count 500
                CopyByWord(&p->mUnk00, tmp);  // count 500
            }
            break;
        case 0xA7BB1BBA:
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);  // count 500
                CopyByWord(&p->mUnk20, tmp);  // count 500
            }
            break;
        case 0xCC1F256E:
            ReadLongValue(&p->mUnk38, in, scope);  // count 500
            break;
        case 0xA68B9B68:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);  // count 500
                p->mUnk10.CopyFrom(tmp);  // count 500
            }
            break;
        case 0xD08135EF:
            p->mUnk34 = Fn_71011D4E70(in);  // count 500
            break;
        case 0xE121CDEF:
            p->mEnum30 = ReadEnum11D4E30(in);  // count 500
            break;
        default:
            in.Skip(size);  // count 500
            break;
        }
    } while (--n != 0);
}
