// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct Props11DA758 {
    u8 mProps00[0x80];  // 0x00
    f32 mUnk80;         // 0x80
    f32 mUnk84;         // 0x84
    f32 mUnk88;         // 0x88
    f32 mUnk8C;         // 0x8C
    f32 mUnk90;         // 0x90
    bool mUnk94;        // 0x94
};

void ReadProps11DA758(Props11DA758* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DA758
[[gnu::cold]] void ReadProps11DA758(Props11DA758* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD324C1A8:
            ReadFloat(&p->mUnk80, in, scope);  // count 20
            break;
        case 0x5E3E4EE0:
            ReadFloat(&p->mUnk84, in, scope);  // count 20
            break;
        case 0x1034EE31:
            ReadProps5BA474(&p->mProps00, in, scope);  // count 20
            break;
        case 0xE7941E35:
            ReadFloat(&p->mUnk88, in, scope);  // count 20
            break;
        case 0x25868F84:
            ReadFloat(&p->mUnk8C, in, scope);  // count 20
            break;
        case 0x27C8A3CC:
            ReadFloat(&p->mUnk90, in, scope);  // count 20
            break;
        case 0xC9326E95:
            ReadBool(&p->mUnk94, in, scope);  // count 20
            break;
        default:
            in.Skip(size);  // count 20
            break;
        }
    } while (--n != 0);
}
