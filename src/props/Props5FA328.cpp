// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props5FA328 {
    u8 _00[0x8];
    StreamVec4 mUnk08;  // 0x08
};

void ReadProps5FA328(Props5FA328* p, CInputStream& in) __asm__("Fn_71005FA328");

// 0x71005FA328
void ReadProps5FA328(Props5FA328* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8930FDD5:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk08.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
