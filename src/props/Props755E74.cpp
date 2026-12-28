// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct Props755E74 {
    u8 _00[0x8];
    u8 mUnk08[0x30];  // 0x08
    u8 mUnk38[0x30];  // 0x38
    u8 mUnk68[0x30];  // 0x68
    f32 mUnk98;       // 0x98
    f32 mUnk9C;       // 0x9C
    f32 mUnkA0;       // 0xA0
    f32 mUnkA4;       // 0xA4
    bool mUnkA8;      // 0xA8
};

void ReadProps755E74(Props755E74* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100755E74");

// 0x7100755E74
void ReadProps755E74(Props755E74* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA3625DBD:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xD5D1527B:
            ReadBool(&p->mUnkA8, in, scope);
            break;
        case 0xAB048300:
            Fn_71004C7AD8(&p->mUnk68, in, scope);
            break;
        case 0x0AFD411D:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0xAE2B6BD0:
            Fn_71004C7AD8(&p->mUnk38, in, scope);
            break;
        case 0x8C8F86DF:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0x91B10398:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0xE7E7556B:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
