// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps599B20(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps599B20P11Props599B20R12CInputStreamRK14LooseDataScope");

struct PropsC98A60 {
    u8 _00[0x8];
    u8 mProps08[0x1C];  // 0x08
    f32 mUnk24;         // 0x24
    bool mUnk28;        // 0x28
    bool mUnk29;        // 0x29
};

void ReadPropsC98A60(PropsC98A60* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C98A60
void ReadPropsC98A60(PropsC98A60* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x6AE01EA5:
            ReadFloat(&p->mUnk24, in, scope);  // count 466635
            break;
        case 0xE13C7603:
            ReadProps599B20(&p->mProps08, in, scope);  // count 100000000
            break;
        case 0xDFC252F1:
            ReadBool(&p->mUnk28, in, scope);  // count 93327
            break;
        case 0x0AF61E70:
            ReadBool(&p->mUnk29, in, scope);  // count 15554
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
