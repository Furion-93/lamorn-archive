// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props136BB68 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamString mString20;  // 0x20
};

void ReadProps136BB68(Props136BB68* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710136BB68");

// 0x710136BB68
void ReadProps136BB68(Props136BB68* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x66C9E875:
            ReadString(&p->mString08, in, scope);  // count 1000
            break;  // count 1000
        case 0x82014196:
            ReadString(&p->mString20, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
