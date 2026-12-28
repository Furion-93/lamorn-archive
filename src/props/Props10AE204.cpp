// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct Props10AE204 {
    u8 _00[0x8];
    u8 mUnk08[0x30];  // 0x08
    f32 mUnk38;       // 0x38
    f32 mUnk3C;       // 0x3C
    f32 mUnk40;       // 0x40
};

void ReadProps10AE204(Props10AE204* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010AE204");

// 0x71010AE204
[[gnu::cold]] void ReadProps10AE204(Props10AE204* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x6E3AB6DC:
            Fn_71004C7AD8(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB1659F65:
            ReadFloat(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x9279D5E4:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x3533D6F1:
            ReadFloat(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
