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
void ReadPropsC1D9E4(PropsC1D9E4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB3D40A89:
            Fn_71005489CC(&p->mUnk08, in, scope);
            break;
        case 0x6182FD5E:
            p->mUnk18 = ReadBoolHot(in);
            break;
        case 0x5C6F53D8:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        case 0xA4967532:
            ReadFloat(&p->mUnk14, in, scope);
            break;
        case 0x62D923CE:
            ReadBool(&p->mUnk19, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
