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
void ReadPropsFBF7DC(PropsFBF7DC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1086015A:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x24B2F78C:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        case 0x2CD283B2:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
