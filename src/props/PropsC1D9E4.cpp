// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005489CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005489CC");

struct PropsC1D9E4 {
    u8 _00[0x8];
    u8 mUnk08[0x8];  // 0x08
    f32 mUnk10;      // 0x10
    f32 mUnk14;      // 0x14
    bool mUnk18;     // 0x18
    bool mUnk19;     // 0x19
};

void ReadPropsC1D9E4(PropsC1D9E4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C1D9E4
[[gnu::cold]] void ReadPropsC1D9E4(PropsC1D9E4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x6182FD5E:
            p->mUnk18 = ReadBoolRare(in);  // count 1706005221
            break;
        case 0x5C6F53D8:
            ReadFloat(&p->mUnk10, in, scope);  // count 368146214
            break;
        case 0xB3D40A89:
            Fn_71005489CC(&p->mUnk08, in, scope);  // count 3000000000
            break;
        case 0xA4967532:
            ReadFloat(&p->mUnk14, in, scope);  // count 531070496
            break;
        case 0x62D923CE:
            ReadBool(&p->mUnk19, in, scope);  // count 202088772
            break;
        default:
            in.Skip(size);  // count 156657963
            break;
        }
    }
}
