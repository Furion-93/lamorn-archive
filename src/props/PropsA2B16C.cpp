// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum79C590(CInputStream& in) __asm__("Fn_710079C590");
void ReadArray924830(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100924830");

struct PropsA2B16C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mArray18[0x20];  // 0x18
    u32 mEnum38;        // 0x38
};

void ReadPropsA2B16C(PropsA2B16C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A2B16C");

// 0x7100A2B16C
void ReadPropsA2B16C(PropsA2B16C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xCAE355E9:
            ReadArray924830(&p->mArray18, in, scope);
            break;
        case 0xF8E50E2F:
            {
                StreamVec3 tmp;  // cold
                ReadVec3(&tmp, in);  // cold
                p->mUnk08.CopyFrom(tmp);  // cold
            }
            break;  // cold
        case 0x7623B3B6:
            p->mEnum38 = ReadEnum79C590(in);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
