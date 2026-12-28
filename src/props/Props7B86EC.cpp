// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum7B8820(CInputStream& in) __asm__("Fn_71007B8820");
u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct Props7B86EC {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mEnum1C;          // 0x1C
    u32 mEnum20;          // 0x20
    f32 mUnk24;           // 0x24
};

void ReadProps7B86EC(Props7B86EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B86EC");

// 0x71007B86EC
[[gnu::cold]] void ReadProps7B86EC(Props7B86EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2002
        u16 size = in.ReadShort();  // count 2002
        switch (id) {  // count 2002
        case 0x8C48BA49:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0xE4D991FF:
            p->mEnum20 = ReadEnum5D5A50(in);
            break;
        case 0xE2BD0437:
            ReadFloat(&p->mUnk24, in, scope);  // count 1
            break;  // count 1
        case 0x5443CAE3:
            p->mEnum1C = ReadEnum7B8820(in);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
