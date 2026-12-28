// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");

struct Props9A4ED0 {
    u8 _00[0x8];
    u8 mUnk08[0x108];  // 0x08
    f32 mUnk110;       // 0x110
    f32 mUnk114;       // 0x114
    bool mUnk118;      // 0x118
    bool mUnk119;      // 0x119
};

void ReadProps9A4ED0(Props9A4ED0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009A4ED0");

// 0x71009A4ED0
[[gnu::cold]] void ReadProps9A4ED0(Props9A4ED0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0xFA074B3D:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);  // count 2000
            break;  // count 2000
        case 0x78FC375C:
            ReadFloat(&p->mUnk114, in, scope);
            break;
        case 0x3BDB7F3E:
            ReadBool(&p->mUnk118, in, scope);  // count 2000
            break;  // count 2000
        case 0x0D30FF24:
            ReadBool(&p->mUnk119, in, scope);  // count 1
            break;  // count 1
        case 0x525A063F:
            ReadFloat(&p->mUnk110, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
