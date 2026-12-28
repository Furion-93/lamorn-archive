// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct PropsAAB5F8 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mEnum1C;          // 0x1C
    u32 mUnk20;           // 0x20
};

void ReadPropsAAB5F8(PropsAAB5F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AAB5F8");

// 0x7100AAB5F8
[[gnu::cold]] void ReadPropsAAB5F8(PropsAAB5F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2008
        u16 size = in.ReadShort();  // count 2008
        switch (id) {  // count 2008
        case 0x6F3D4561:
            p->mEnum1C = ReadEnum5D5A50(in);
            break;
        case 0xE3889867:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x0E52219A:
            ReadLongValue(&p->mUnk20, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
