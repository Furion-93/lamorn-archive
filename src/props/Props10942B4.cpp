// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnumMap6C67C0(CInputStream& in) __asm__("_Z17ReadEnumMap6C67C0R12CInputStream");

struct Props10942B4 {
    u8 _00[0x8];
    IdAndGuid mUnk08;  // 0x08
    u32 mUnk1C;        // 0x1C
    u32 mUnk20;        // 0x20
};

void ReadProps10942B4(Props10942B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010942B4");

// 0x71010942B4
void ReadProps10942B4(Props10942B4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD92CECE5:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xD96DF5A8:
            p->mUnk1C = ReadEnumMap6C67C0(in);
            break;
        case 0x0DDD9A62:
            ReadLongValue(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
