// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props10B0704 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
};

void Fn_71010B0704(Props10B0704* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010B0704");

// 0x71010B0704
void Fn_71010B0704(Props10B0704* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xB9E9ED02:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x473F2F05:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0x2C58C823:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0x9B85DF49:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 1000
            break;  // count 1000
        case 0x64C0D181:
            Fn_ReadProperty(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0x5EAB171B:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        case 0x79E9D3BA:
            Fn_ReadProperty(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        case 0x83FC539B:
            Fn_ReadProperty(&p->mUnk24, in, scope);  // count 1000
            break;  // count 1000
        case 0x94351E2F:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
