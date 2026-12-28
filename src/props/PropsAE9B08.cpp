// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void ReadArrayAE9C10(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AE9C10");

struct PropsAE9B08 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mArray18[0x20];    // 0x18
    u8 mUnk38[0x1];       // 0x38
};

void ReadPropsAE9B08(PropsAE9B08* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AE9B08
[[gnu::cold]] void ReadPropsAE9B08(PropsAE9B08* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x1424D0D9:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x84563D6C:
            ReadArrayAE9C10(&p->mArray18, in, scope);  // count 1000
            break;  // count 1000
        case 0xA10B9009:
            Fn_71008611B0(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
