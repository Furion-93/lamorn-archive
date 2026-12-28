// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props10B0704 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

void ReadProps10B0704(Props10B0704* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010B0704");

// 0x71010B0704
void ReadProps10B0704(Props10B0704* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xB9E9ED02:
            ReadFloat(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x473F2F05:
            ReadFloat(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0x2C58C823:
            ReadFloat(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0x9B85DF49:
            ReadFloat(&p->mUnk14, in, scope);  // count 1000
            break;  // count 1000
        case 0x64C0D181:
            ReadFloat(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0x5EAB171B:
            ReadFloat(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        case 0x79E9D3BA:
            ReadFloat(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        case 0x83FC539B:
            ReadFloat(&p->mUnk24, in, scope);  // count 1000
            break;  // count 1000
        case 0x94351E2F:
            ReadFloat(&p->mUnk28, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
