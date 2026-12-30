// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA5448C {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
};

void ReadPropsA5448C(PropsA5448C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A5448C");

// 0x7100A5448C
void ReadPropsA5448C(PropsA5448C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 2
        switch (id) {
        case 0x7D7B39FB:
            ReadFloat(&p->mUnk14, in, scope);  // count 500
            break;
        case 0xD76667A6:
            ReadFloat(&p->mUnk10, in, scope);  // count 12
            break;
        case 0x0BE422AC:
            ReadLongValue(&p->mUnk18, in, scope);  // count 12
            break;
        case 0xD618C99F:
            ReadFloat(&p->mUnk08, in, scope);  // count 12
            break;
        case 0xED33625F:
            ReadFloat(&p->mUnk0C, in, scope);  // count 12
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
