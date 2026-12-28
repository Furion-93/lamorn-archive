// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadMappedEnum77A6C0(CInputStream& in) __asm__("_Z20ReadMappedEnum77A6C0R12CInputStream");

struct Props77A5C0 {
    u32 mUnk00;   // 0x00
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
    bool mUnk06;  // 0x06
};

void ReadProps77A5C0(Props77A5C0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077A5C0");

// 0x710077A5C0
void ReadProps77A5C0(Props77A5C0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4
        u16 size = in.ReadShort();  // count 4
        switch (id) {  // count 4
        case 0x71A12A41:
            ReadBool(&p->mUnk04, in, scope);  // count 4
            break;  // count 4
        case 0xD65720F5:
            ReadBool(&p->mUnk06, in, scope);  // count 8
            break;  // count 8
        case 0x87D20980:
            ReadBool(&p->mUnk05, in, scope);  // count 333
            break;  // count 333
        case 0xF243793E:
            p->mUnk00 = ReadMappedEnum77A6C0(in);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
