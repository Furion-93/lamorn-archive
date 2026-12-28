// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps660908(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100660908");

struct Props77A708 {
    u8 _00[0x8];
    u8 mProps08[0x138];  // 0x08
    f32 mUnk140;         // 0x140
    f32 mUnk144;         // 0x144
    f32 mUnk148;         // 0x148
    f32 mUnk14C;         // 0x14C
};

void ReadProps77A708(Props77A708* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077A708");

// 0x710077A708
void ReadProps77A708(Props77A708* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1103
        u16 size = in.ReadShort();  // count 1103
        switch (id) {  // count 1103
        case 0x44F3400B:
            ReadProps660908(&p->mProps08, in, scope);
            break;
        case 0xCA6D11D7:
            ReadFloat(&p->mUnk140, in, scope);  // count 100
            break;  // count 100
        case 0x6F6794DF:
            ReadFloat(&p->mUnk14C, in, scope);  // count 1
            break;  // count 1
        case 0xA9355CEE:
            ReadFloat(&p->mUnk144, in, scope);  // count 1
            break;  // count 1
        case 0xD1CF9E58:
            ReadFloat(&p->mUnk148, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
