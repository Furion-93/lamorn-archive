// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC9E0D4 {
    IdAndGuid mUnk00;   // 0x00
    StreamGuid mUnk14;  // 0x14
    bool mUnk24;        // 0x24
};

void ReadPropsC9E0D4(PropsC9E0D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9E0D4");

// 0x7100C9E0D4
void ReadPropsC9E0D4(PropsC9E0D4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDA9942EA:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0xA8C65A6C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x44D10DC3:
            ReadBool(&p->mUnk24, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
