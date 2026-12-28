// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadMappedEnum1032B40(CInputStream& in) __asm__("_Z21ReadMappedEnum1032B40R12CInputStream");

struct PropsF3C400 {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    bool mUnk14;  // 0x14
    bool mUnk15;  // 0x15
    bool mUnk16;  // 0x16
    bool mUnk17;  // 0x17
};

void ReadPropsF3C400(PropsF3C400* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F3C400");

// 0x7100F3C400
[[gnu::cold]] void ReadPropsF3C400(PropsF3C400* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 20
        switch (id) {
        case 0x530E3F5D:
            p->mUnk08 = ReadMappedEnum1032B40(in);
            break;
        case 0xD381FD27:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        case 0x60F12229:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        case 0xF0FC8E1D:
            ReadBool(&p->mUnk14, in, scope);
            break;
        case 0xA16BD207:
            ReadBool(&p->mUnk15, in, scope);
            break;
        case 0x4EA15A89:
            ReadBool(&p->mUnk16, in, scope);
            break;
        case 0xFA5482D8:
            ReadBool(&p->mUnk17, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    } while (--n != 0);
}
