// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9CFDF0 {
    StreamVec4 mUnk00;  // 0x00
    f32 mUnk10;         // 0x10
    f32 mUnk14;         // 0x14
    f32 mUnk18;         // 0x18
    f32 mUnk1C;         // 0x1C
    f32 mUnk20;         // 0x20
    f32 mUnk24;         // 0x24
};

void ReadProps9CFDF0(Props9CFDF0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009CFDF0
[[gnu::cold]] void ReadProps9CFDF0(Props9CFDF0* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x8676CAA6:
            ReadFloat(&p->mUnk18, in, scope);
            break;
        case 0x7A3EE8AE:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        case 0x84FFA1EA:
            ReadFloat(&p->mUnk14, in, scope);
            break;
        case 0x751EC08D:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x43240023:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        case 0xC457B7E5:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0x9582ACEF:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
