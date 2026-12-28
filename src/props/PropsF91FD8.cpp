// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsF91FD8 {
    u8 _00[0x8];
    u8 mProps08[0x8];  // 0x08
    f32 mUnk10;        // 0x10
    f32 mUnk14;        // 0x14
};

void ReadPropsF91FD8(PropsF91FD8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F91FD8");

// 0x7100F91FD8
[[gnu::cold]] void ReadPropsF91FD8(PropsF91FD8* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xD59302F4:
                ReadProperties450F94(&p->mProps08, in, scope);
                break;
            case 0x12FAD544:
                ReadFloat(&p->mUnk10, in, scope);
                break;
            case 0x501AEB75:
                ReadFloat(&p->mUnk14, in, scope);
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);  // count 10000
    }
}
