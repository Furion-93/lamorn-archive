// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC9D90C {
    StreamString mString00;  // 0x00
    StreamGuid mAsset18;     // 0x18
    StreamGuid mAsset28;     // 0x28
    f32 mUnk38;              // 0x38
};

void ReadPropsC9D90C(PropsC9D90C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9D90C");

// 0x7100C9D90C
void ReadPropsC9D90C(PropsC9D90C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE5F1A26F:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        case 0xFFE34953:
            ReadString(&p->mString00, in, scope);
            break;
        case 0xC005531D:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset28 = tmp;
            }
            break;
        case 0x26499A8F:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset18 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
