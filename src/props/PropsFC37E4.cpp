// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100ABB910(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ABB910");

struct PropsFC37E4 {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08
    u32 mUnk28;       // 0x28
    f32 mUnk2C;       // 0x2C
    bool mUnk30;      // 0x30
    bool mUnk31;      // 0x31
    bool mUnk32;      // 0x32
};

void ReadPropsFC37E4(PropsFC37E4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FC37E4");

// 0x7100FC37E4
[[gnu::cold]] void ReadPropsFC37E4(PropsFC37E4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD4E336FC:
            Fn_7100ABB910(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xC7C6EC2E:
            ReadLongValue(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x39DF067F:
            ReadFloat(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0x52C7E134:
            ReadBool(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x93180427:
            ReadBool(&p->mUnk31, in, scope);  // count 10000
            break;  // count 10000
        case 0xC10A7C56:
            ReadBool(&p->mUnk32, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
