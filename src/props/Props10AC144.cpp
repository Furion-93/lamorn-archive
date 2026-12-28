// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props10AC144 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D
};

void ReadProps10AC144(Props10AC144* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010AC144");

// 0x71010AC144
[[gnu::cold]] void ReadProps10AC144(Props10AC144* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8C80B83B:
            ReadFloat(&p->mUnk08, in, scope);  // count 1
            break;
        case 0xCD3477E8:
            ReadBool(&p->mUnk0C, in, scope);  // count 1
            break;
        case 0x83C494EC:
            ReadBool(&p->mUnk0D, in, scope);  // count 1
            break;
        default:
            in.Skip(size);  // count 1
            break;
        }
    } while (--n != 0);
}
