// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAFB198 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamString mString20;  // 0x20
    StreamString mString38;  // 0x38
    f32 mUnk50;              // 0x50
};

void ReadPropsAFB198(PropsAFB198* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AFB198");

// 0x7100AFB198
void ReadPropsAFB198(PropsAFB198* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 2
        switch (id) {
        case 0xFB002C58:
            ReadString(&p->mString08, in, scope);
            break;
        case 0x182A9FCA:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0x8165D081:
            ReadString(&p->mString20, in, scope);  // count 8
            break;
        case 0x539C1CE3:
            ReadString(&p->mString38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
