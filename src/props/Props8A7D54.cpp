// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList87A3A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A3A0");
void Fn_710087A570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A570");

struct Props8A7D54 {
    u8 _00[0x8];
    u8 mList08[0x20];  // 0x08
    u8 mUnk28[0x10];   // 0x28
    f32 mUnk38;        // 0x38
    f32 mUnk3C;        // 0x3C
    f32 mUnk40;        // 0x40
};

void ReadProps8A7D54(Props8A7D54* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A7D54");

// 0x71008A7D54
[[gnu::cold]] void ReadProps8A7D54(Props8A7D54* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE37FF9D5:
            ReadSharedList87A3A0(&p->mList08, in, scope);  // count 10000
            break;  // count 10000
        case 0x7E3FBDDD:
            Fn_710087A570(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x178E0D06:
            ReadFloat(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x596C5022:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0xD02AFDD7:
            ReadFloat(&p->mUnk40, in, scope);  // count 8000
            break;  // count 8000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
