// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayFF8CA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FF8CA0");

struct PropsA05EA0 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
    u8 mArray18[0x1];     // 0x18
};

void ReadPropsA05EA0(PropsA05EA0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A05EA0");

// 0x7100A05EA0
void ReadPropsA05EA0(PropsA05EA0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x39D002F9:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x78DC004E:
            ReadArrayFF8CA0(&p->mArray18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
