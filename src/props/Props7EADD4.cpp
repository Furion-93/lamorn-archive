// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_71007EAFE0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007EAFE0");

struct Props7EADD4 {
    u8 _00[0x8];
    u8 mUnk08[0x30];  // 0x08
    u8 mUnk38[0x10];  // 0x38
    f32 mUnk48;       // 0x48
    f32 mUnk4C;       // 0x4C
    f32 mUnk50;       // 0x50
    bool mUnk54;      // 0x54
};

void ReadProps7EADD4(Props7EADD4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007EADD4");

// 0x71007EADD4
void ReadProps7EADD4(Props7EADD4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x9E3D6BFC:
            Fn_71007EAFE0(&p->mUnk38, in, scope);
            break;
        case 0xC389290D:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xB938CA76:
            ReadBool(&p->mUnk54, in, scope);
            break;
        case 0xBCED26A1:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0x468E9685:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0xD500A031:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
