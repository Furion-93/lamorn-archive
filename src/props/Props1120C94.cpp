// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4B0F58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");

struct Props1120C94 {
    u8 _00[0x8];
    u8 mProps08[0x30];  // 0x08
    f32 mUnk38;         // 0x38
    f32 mUnk3C;         // 0x3C
    f32 mUnk40;         // 0x40
    f32 mUnk44;         // 0x44
    f32 mUnk48;         // 0x48
    f32 mUnk4C;         // 0x4C
};

void ReadProps1120C94(Props1120C94* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101120C94");

// 0x7101120C94
[[gnu::cold]] void ReadProps1120C94(Props1120C94* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x87116355:
                ReadProps4B0F58(&p->mProps08, in, scope);  // count 100
                break;
            case 0xE1BA24BE:
                ReadFloat(&p->mUnk38, in, scope);  // count 100
                break;
            case 0x8D566773:
                ReadFloat(&p->mUnk3C, in, scope);  // count 100
                break;
            case 0x27D2C15B:
                ReadFloat(&p->mUnk40, in, scope);  // count 100
                break;
            case 0x20F72899:
                ReadFloat(&p->mUnk44, in, scope);  // count 100
                break;
            case 0xE319A3BC:
                ReadFloat(&p->mUnk48, in, scope);  // count 100
                break;
            case 0x8E4FC97D:
                ReadFloat(&p->mUnk4C, in, scope);  // count 100
                break;
            default:
                in.Skip(size);  // count 100
                break;
            }
        } while (--n != 0);
    }
}
