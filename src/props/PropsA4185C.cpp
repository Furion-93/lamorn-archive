// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA4185C {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    f32 mUnk1C;           // 0x1C
    bool mUnk20;          // 0x20
};

void ReadPropsA4185C(PropsA4185C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4185C");

// 0x7100A4185C
void ReadPropsA4185C(PropsA4185C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x7B2DDB92:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x12552E6C:
            ReadBool(&p->mUnk20, in, scope);  // cold
            break;  // cold
        case 0x9639AA3E:
            ReadFloat(&p->mUnk1C, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
