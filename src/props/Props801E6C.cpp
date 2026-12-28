// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7100802090(CInputStream& in) __asm__("Fn_7100802090");

struct Props801E6C {
    StreamVec3 mUnk00;  // 0x00
    u32 mUnk0C;         // 0x0C
    f32 mUnk10;         // 0x10
    bool mUnk14;        // 0x14
};

void ReadProps801E6C(Props801E6C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100801E6C
void ReadProps801E6C(Props801E6C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3A853144:
            p->mUnk0C = Fn_7100802090(in);
            break;
        case 0x40FAE32E:
            ReadBool(&p->mUnk14, in, scope);
            break;
        case 0xE7F2EA06:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xC6EC6350:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
