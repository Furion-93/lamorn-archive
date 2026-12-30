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
[[gnu::cold]] void ReadProps7EADD4(Props7EADD4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xB938CA76:
            ReadBool(&p->mUnk54, in, scope);  // count 40925266
            break;
        case 0xBCED26A1:
            ReadFloat(&p->mUnk48, in, scope);  // count 6761565
            break;
        case 0x468E9685:
            ReadFloat(&p->mUnk50, in, scope);  // count 2669039
            break;
        case 0xC389290D:
            Fn_71004C7AD8(&p->mUnk08, in, scope);  // count 100000000
            break;
        case 0x9E3D6BFC:
            Fn_71007EAFE0(&p->mUnk38, in, scope);  // count 97864768
            break;
        case 0xD500A031:
            ReadFloat(&p->mUnk4C, in, scope);  // count 177935
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
