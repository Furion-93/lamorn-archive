// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum544670(CInputStream& in) __asm__("Fn_7100544670");
void ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");

struct Props7B7260 {
    u8 _00[0x8];
    u8 mProps08[0x4];  // 0x08
    u32 mEnum0C;       // 0x0C
    bool mUnk10;       // 0x10
};

void ReadProps7B7260(Props7B7260* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B7260");

// 0x71007B7260
void ReadProps7B7260(Props7B7260* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3333
        u16 size = in.ReadShort();  // count 3333
        switch (id) {  // count 3333
        case 0xEB9C55CC:
            ReadProperties45CF6C(&p->mProps08, in, scope);  // count 3333
            break;  // count 3333
        case 0x62C8F3D2:
            p->mEnum0C = ReadEnum544670(in);  // cold
            break;  // cold
        case 0xA6BFF7F7:
            ReadBool(&p->mUnk10, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
