// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps94500C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710094500C");

struct PropsA734B0 {
    u8 _00[0x8];
    u8 mProps08[0xD0];     // 0x08
    u8 mPropsD8[0xD0];     // 0xD8
    IdAndGuid mIdGuid1A8;  // 0x1A8
    IdAndGuid mIdGuid1BC;  // 0x1BC
    f32 mUnk1D0;           // 0x1D0
};

void ReadPropsA734B0(PropsA734B0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A734B0");

// 0x7100A734B0
[[gnu::cold]] void ReadPropsA734B0(PropsA734B0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB66BC59A:
            ReadProps94500C(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x10B52A22:
            ReadProps94500C(&p->mPropsD8, in, scope);  // count 10000
            break;  // count 10000
        case 0xC7A340D8:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid1A8 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x95D90749:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid1BC = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xDE4EA1E7:
            ReadFloat(&p->mUnk1D0, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
