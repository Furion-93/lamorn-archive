// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11D2178(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D2178");

struct Props10AB794 {
    u8 _00[0x8];
    u8 mUnk08[0xC];  // 0x08
    bool mUnk14;     // 0x14
    bool mUnk15;     // 0x15
};

void ReadProps10AB794(Props10AB794* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010AB794");

// 0x71010AB794
void ReadProps10AB794(Props10AB794* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE695F0E1:
            ReadProps11D2178(&p->mUnk08, in, scope);
            break;
        case 0x05D91B7A:
            ReadBool(&p->mUnk14, in, scope);
            break;
        case 0xC4DB6454:
            ReadBool(&p->mUnk15, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
