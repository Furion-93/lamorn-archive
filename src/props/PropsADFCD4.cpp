// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710087A570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A570");

struct PropsADFCD4 {
    u8 _00[0x8];
    u8 mUnk08[0x10];  // 0x08
    f32 mUnk18;       // 0x18
    f32 mUnk1C;       // 0x1C
    bool mUnk20;      // 0x20
};

void ReadPropsADFCD4(PropsADFCD4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ADFCD4");

// 0x7100ADFCD4
void ReadPropsADFCD4(PropsADFCD4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 2
        switch (id) {
        case 0x8E9F9DE9:
            ReadBool(&p->mUnk20, in, scope);  // count 3
            break;
        case 0xF62BDE06:
            ReadFloat(&p->mUnk18, in, scope);
            break;
        case 0x284B7D52:
            Fn_710087A570(&p->mUnk08, in, scope);  // count 32
            break;
        case 0x4A3B5C38:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
