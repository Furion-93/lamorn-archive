// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11363E0 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    f32 mUnk14;         // 0x14
    f32 mUnk18;         // 0x18
};

void ReadProps11363E0(Props11363E0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011363E0");

// 0x71011363E0
[[gnu::cold]] void ReadProps11363E0(Props11363E0* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x8F6E2B89:
                {
                    StreamVec3 tmp;
                    ReadVec3(&tmp, in);  // count 1
                    p->mUnk08.CopyFrom(tmp);  // count 1
                }
                break;
            case 0xBD6FB0E2:
                ReadFloat(&p->mUnk14, in, scope);  // count 1
                break;
            case 0xB74338C0:
                ReadFloat(&p->mUnk18, in, scope);  // count 1
                break;
            default:
                in.Skip(size);  // count 1
                break;
            }
        } while (--n != 0);
    }
}
