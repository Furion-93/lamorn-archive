// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsFF9FD0 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
};

void ReadPropsFF9FD0(PropsFF9FD0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FF9FD0");

// 0x7100FF9FD0
[[gnu::cold]] void ReadPropsFF9FD0(PropsFF9FD0* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x75DB43DE:
                ReadBool(&p->mUnk08, in, scope);
                break;
            case 0xD6FB8840:
                ReadBool(&p->mUnk09, in, scope);
                break;
            case 0xC5CFD8AD:
                ReadBool(&p->mUnk0A, in, scope);
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);  // count 1
    }
}
