// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedListAF1E30(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AF1E30");

struct PropsAF1D54 {
    u8 mList00[0x20];  // 0x00
    bool mUnk20;       // 0x20
    bool mUnk21;       // 0x21
};

void ReadPropsAF1D54(PropsAF1D54* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AF1D54");

// 0x7100AF1D54
void ReadPropsAF1D54(PropsAF1D54* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1250
        u16 size = in.ReadShort();  // count 1250
        switch (id) {  // count 1250
        case 0x8A3939B0:
            ReadSharedListAF1E30(&p->mList00, in, scope);
            break;
        case 0x1069485E:
            ReadBool(&p->mUnk21, in, scope);  // count 125
            break;  // count 125
        case 0x9227327F:
            ReadBool(&p->mUnk20, in, scope);  // count 125
            break;  // count 125
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
