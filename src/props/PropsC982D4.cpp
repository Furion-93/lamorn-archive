// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps599B20(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps599B20P11Props599B20R12CInputStreamRK14LooseDataScope");

struct PropsC982D4 {
    u8 _00[0x8];
    u8 mProps08[0x1C];  // 0x08
    f32 mUnk24;         // 0x24
    bool mUnk28;        // 0x28
    bool mUnk29;        // 0x29
    bool mUnk2A;        // 0x2A
};

void ReadPropsC982D4(PropsC982D4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C982D4
void ReadPropsC982D4(PropsC982D4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xD32641D6:
            ReadProps599B20(&p->mProps08, in, scope);  // count 502108103
            break;
        case 0xC573AE9E:
            ReadFloat(&p->mUnk24, in, scope);  // count 18050993
            break;
        case 0x8231CF27:
            ReadBool(&p->mUnk28, in, scope);  // count 18050993
            break;
        case 0xFFB85C6B:
            ReadBool(&p->mUnk2A, in, scope);  // count 414965
            break;
        case 0x7C7A1C18:
            ReadBool(&p->mUnk29, in, scope);  // count 414965
            break;
        default:
            in.Skip(size);  // count 207482
            break;
        }
    }
}
