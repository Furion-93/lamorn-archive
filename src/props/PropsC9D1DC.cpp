// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7100952660(CInputStream& in) __asm__("Fn_7100952660");

struct PropsC9D1DC {
    StreamString mString00;  // 0x00
    StreamString mString18;  // 0x18
    u32 mUnk30;              // 0x30
    u32 mUnk34;              // 0x34
    f32 mUnk38;              // 0x38
    f32 mUnk3C;              // 0x3C
    f32 mUnk40;              // 0x40
    f32 mUnk44;              // 0x44
    f32 mUnk48;              // 0x48
    f32 mUnk4C;              // 0x4C
};

void ReadPropsC9D1DC(PropsC9D1DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9D1DC");

// 0x7100C9D1DC
void ReadPropsC9D1DC(PropsC9D1DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0xB438130D:
            ReadString(&p->mString00, in, scope);  // count 333
            break;  // count 333
        case 0x03FF2CDE:
            ReadFloat(&p->mUnk3C, in, scope);  // count 111
            break;  // count 111
        case 0x146AF502:
            ReadString(&p->mString18, in, scope);  // count 37
            break;  // count 37
        case 0x9F63D005:
            ReadFloat(&p->mUnk40, in, scope);  // count 32
            break;  // count 32
        case 0x5CD4B38C:
            ReadFloat(&p->mUnk4C, in, scope);  // count 32
            break;  // count 32
        case 0x9EAE228D:
            ReadFloat(&p->mUnk38, in, scope);  // count 8
            break;  // count 8
        case 0xFE0870AC:
            ReadFloat(&p->mUnk48, in, scope);  // count 1
            break;  // count 1
        case 0xC73B7300:
            p->mUnk34 = Fn_7100952660(in);  // count 1
            break;  // count 1
        case 0xD28373F7:
            ReadFloat(&p->mUnk44, in, scope);  // count 1
            break;  // count 1
        case 0x535F330F:
            ReadLongValue(&p->mUnk30, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
