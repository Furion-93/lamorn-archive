// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsFBE7E8 {
    u8 _00[0x8];
    StreamVec4 mUnk08;  // 0x08
    f32 mUnk18;         // 0x18
    f32 mUnk1C;         // 0x1C
    f32 mUnk20;         // 0x20
    bool mUnk24;        // 0x24
    bool mUnk25;        // 0x25
};

void ReadPropsFBE7E8(PropsFBE7E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FBE7E8");

// 0x7100FBE7E8
void ReadPropsFBE7E8(PropsFBE7E8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC9B51B55:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        case 0x7EE07EA5:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0x81A44574:
            ReadBool(&p->mUnk24, in, scope);
            break;
        case 0x948ACFD1:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x5067DADC:
            ReadBool(&p->mUnk25, in, scope);
            break;
        case 0x5EF945BE:
            ReadFloat(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
