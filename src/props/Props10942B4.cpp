// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnumMap6C67C0(CInputStream& in) __asm__("_Z17ReadEnumMap6C67C0R12CInputStream");

struct Props10942B4 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mUnk1C;           // 0x1C
    u32 mUnk20;           // 0x20
};

void ReadProps10942B4(Props10942B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010942B4");

// 0x71010942B4
[[gnu::cold]] void ReadProps10942B4(Props10942B4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100000
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xD92CECE5:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuid08 = tmp;
                }
                break;
            case 0x0DDD9A62:
                ReadLongValue(&p->mUnk20, in, scope);
                break;
            case 0xD96DF5A8:
                p->mUnk1C = ReadEnumMap6C67C0(in);
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
}
