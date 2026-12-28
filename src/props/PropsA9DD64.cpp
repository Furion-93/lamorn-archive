// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100A9DE70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9DE70");

struct PropsA9DD64 {
    u8 _00[0x8];
    u8 mUnk08[0x10];    // 0x08
    StreamVec3 mUnk18;  // 0x18
    StreamVec3 mUnk24;  // 0x24
};

void ReadPropsA9DD64(PropsA9DD64* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9DD64");

// 0x7100A9DD64
[[gnu::cold]] void ReadPropsA9DD64(PropsA9DD64* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2010
        u16 size = in.ReadShort();  // count 2010
        switch (id) {  // count 2010
        case 0x1FEE9ADB:
            Fn_7100A9DE70(&p->mUnk08, in, scope);
            break;
        case 0xC0932F5E:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk24.CopyFrom(tmp);
            }
            break;
        case 0x499948BA:
            {
                StreamVec3 tmp;  // count 10
                ReadVec3(&tmp, in);  // count 10
                p->mUnk18.CopyFrom(tmp);  // count 10
            }
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
