// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC9FB8C {
    StreamString mString00;  // 0x00
    StreamGuid mAsset18;     // 0x18
};

void ReadPropsC9FB8C(PropsC9FB8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9FB8C");

// 0x7100C9FB8C
[[gnu::cold]] void ReadPropsC9FB8C(PropsC9FB8C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x90A59323:
            ReadString(&p->mString00, in, scope);
            break;
        case 0xFA27FB85:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset18 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
