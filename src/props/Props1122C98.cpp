// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4B0F58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");

struct Props1122C98 {
    u8 _00[0x8];
    u8 mProps08[0x30];  // 0x08
    f32 mUnk38;         // 0x38
    f32 mUnk3C;         // 0x3C
    f32 mUnk40;         // 0x40
    bool mUnk44;        // 0x44
};

void ReadProps1122C98(Props1122C98* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101122C98");

// 0x7101122C98
[[gnu::cold]] void ReadProps1122C98(Props1122C98* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x8D98D05A:
            ReadProps4B0F58(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0xC539B7F5:
            ReadFloat(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x873AF13D:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x8650F81D:
            ReadFloat(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0xD4AE6632:
            ReadBool(&p->mUnk44, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
