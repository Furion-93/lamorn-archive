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
void ReadPropsC982D4(PropsC982D4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD32641D6:
            ReadProps599B20(&p->mProps08, in, scope);
            break;
        case 0xC573AE9E:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        case 0x8231CF27:
            ReadBool(&p->mUnk28, in, scope);
            break;
        case 0x7C7A1C18:
            ReadBool(&p->mUnk29, in, scope);
            break;
        case 0xFFB85C6B:
            ReadBool(&p->mUnk2A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
