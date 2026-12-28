// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedDirect69AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");

struct PropsF50438 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mRef18[0x10];    // 0x18
    f32 mUnk28;         // 0x28
    f32 mUnk2C;         // 0x2C
    bool mUnk30;        // 0x30
};

void ReadPropsF50438(PropsF50438* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F50438");

// 0x7100F50438
[[gnu::cold]] void ReadPropsF50438(PropsF50438* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x54EDB2FB:
            ReadSharedDirect69AFC0(&p->mRef18, in, scope);  // count 10000
            break;  // count 10000
        case 0x44A31287:
            ReadFloat(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x69E9153E:
            ReadFloat(&p->mUnk2C, in, scope);  // count 9998
            break;  // count 9998
        case 0x6177AD53:
            ReadBool(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x1F89F49C:
            {
                StreamVec3 tmp;  // count 10000
                ReadVec3(&tmp, in);  // count 10000
                p->mUnk08.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 9999
            break;  // count 9999
        }
    }
}
