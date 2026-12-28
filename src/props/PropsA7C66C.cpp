// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum50AA90(CInputStream& in) __asm__("Fn_710050AA90");

struct PropsA7C66C {
    u32 mEnum00;  // 0x00
    f32 mUnk04;   // 0x04
    bool mUnk08;  // 0x08
};

void ReadPropsA7C66C(PropsA7C66C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A7C66C
void ReadPropsA7C66C(PropsA7C66C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC1E49804:
            p->mEnum00 = ReadEnum50AA90(in);
            break;
        case 0x625356A0:
            ReadFloat(&p->mUnk04, in, scope);
            break;
        case 0x446F6A74:
            ReadBool(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
