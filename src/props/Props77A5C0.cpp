// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadMappedEnum77A6C0(CInputStream& in) __asm__("_Z20ReadMappedEnum77A6C0R12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props77A5C0 {
    u32 mUnk00;  // 0x00
    Blob1 mUnk04;  // 0x04
    Blob1 mUnk05;  // 0x05
    Blob1 mUnk06;  // 0x06
};

void Fn_710077A5C0(Props77A5C0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077A5C0");

// 0x710077A5C0
void Fn_710077A5C0(Props77A5C0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4
        u16 size = in.ReadShort();  // count 4
        switch (id) {  // count 4
        case 0x71A12A41:
            Fn_ReadBool(&p->mUnk04, in, scope);  // count 4
            break;  // count 4
        case 0xD65720F5:
            Fn_ReadBool(&p->mUnk06, in, scope);  // count 8
            break;  // count 8
        case 0x87D20980:
            Fn_ReadBool(&p->mUnk05, in, scope);  // count 333
            break;  // count 333
        case 0xF243793E:
            p->mUnk00 = Fn_ReadMappedEnum77A6C0(in);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
