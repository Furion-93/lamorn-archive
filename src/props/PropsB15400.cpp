// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB15400 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    f32 mUnk20;              // 0x20
};

void ReadPropsB15400(PropsB15400* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B15400");

// 0x7100B15400
void ReadPropsB15400(PropsB15400* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x673DBB5B:
            ReadFloat(&p->mUnk20, in, scope);  // count 8
            break;  // count 8
        case 0x0092ADE4:
            ReadString(&p->mString08, in, scope);  // count 32
            break;  // count 32
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
