// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props91FAF0 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    bool mUnk14;        // 0x14
    bool mUnk15;        // 0x15
};

void ReadProps91FAF0(Props91FAF0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710091FAF0");

// 0x710091FAF0
void ReadProps91FAF0(Props91FAF0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xED446ED8:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08.CopyFrom(tmp);
            }
            break;
        case 0x3B431EA6:
            ReadBool(&p->mUnk14, in, scope);  // cold
            break;  // cold
        case 0x883D49A6:
            ReadBool(&p->mUnk15, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
