// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005489CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005489CC");

struct PropsC1CFA8 {
    u8 _00[0x8];
    u8 mUnk08[0x8];  // 0x08
    f32 mUnk10;      // 0x10
    f32 mUnk14;      // 0x14
    u32 mUnk18;      // 0x18
    f32 mUnk1C;      // 0x1C
    bool mUnk20;     // 0x20
    bool mUnk21;     // 0x21
};

void ReadPropsC1CFA8(PropsC1CFA8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C1CFA8
void ReadPropsC1CFA8(PropsC1CFA8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x15245FD2:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        case 0x059E985D:
            p->mUnk18 = ReadLongHot(in);
            break;
        case 0x2833C9D2:
            Fn_71005489CC(&p->mUnk08, in, scope);
            break;
        case 0xAA1A5FD9:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0x4C97E999:
            ReadFloat(&p->mUnk14, in, scope);
            break;
        case 0xD7551BFB:
            ReadBool(&p->mUnk21, in, scope);
            break;
        case 0xEA3E22C0:
            ReadBool(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
