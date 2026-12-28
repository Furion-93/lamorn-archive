// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");

struct PropsD12CD4 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x20];      // 0x18
    u8 mUnk38[0x1];       // 0x38
};

void ReadPropsD12CD4(PropsD12CD4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D12CD4");

// 0x7100D12CD4
[[gnu::cold]] void ReadPropsD12CD4(PropsD12CD4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA5E791E2:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x84405DB9:
            Fn_7100825110(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0xFC34BD86:
            Fn_7100825110(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
