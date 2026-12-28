// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum7BE590(CInputStream& in) __asm__("Fn_71007BE590");

struct Props10A5CD0 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    f32 mUnk14;         // 0x14
    u32 mEnum18;        // 0x18
    bool mUnk1C;        // 0x1C
};

void ReadProps10A5CD0(Props10A5CD0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A5CD0");

// 0x71010A5CD0
[[gnu::cold]] void ReadProps10A5CD0(Props10A5CD0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE9AFD90F:
            {
                StreamVec3 tmp;  // count 10000
                ReadVec3(&tmp, in);  // count 10000
                p->mUnk08.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x78887AB3:
            ReadFloat(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0xB93856AA:
            p->mEnum18 = ReadEnum7BE590(in);  // count 10000
            break;  // count 10000
        case 0x7F60A3B0:
            ReadBool(&p->mUnk1C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
