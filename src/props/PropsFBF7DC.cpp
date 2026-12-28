// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsFBF7DC {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
};

void ReadPropsFBF7DC(PropsFBF7DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FBF7DC");

// 0x7100FBF7DC
[[gnu::cold]] void ReadPropsFBF7DC(PropsFBF7DC* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x1086015A:
                ReadFloat(&p->mUnk08, in, scope);  // count 100
                break;
            case 0x2CD283B2:
                ReadFloat(&p->mUnk0C, in, scope);  // count 100
                break;
            case 0x24B2F78C:
                ReadFloat(&p->mUnk10, in, scope);  // count 100
                break;
            default:
                in.Skip(size);  // count 100
                break;
            }
        } while (--n != 0);
    }
}
