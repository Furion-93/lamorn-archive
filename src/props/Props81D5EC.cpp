// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props81D5EC {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob1 mUnk74;  // 0x74
    Blob1 mUnk75;  // 0x75
    Blob1 mUnk76;  // 0x76
    Blob1 mUnk77;  // 0x77
    Blob1 mUnk78;  // 0x78
    Blob1 mUnk79;  // 0x79
    Blob1 mUnk7A;  // 0x7A
    Blob1 mUnk7B;  // 0x7B
};

void Fn_710081D5EC(Props81D5EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710081D5EC");

// 0x710081D5EC
void Fn_710081D5EC(Props81D5EC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB76788C2:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0x5313ECF0:
            Fn_ReadBool(&p->mUnk77, in, scope);
            break;
        case 0x9B97F0E8:
            Fn_ReadBool(&p->mUnk75, in, scope);
            break;
        case 0x14901519:
            Fn_ReadBool(&p->mUnk78, in, scope);
            break;
        case 0xAC499CBE:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0xBB03DD82:
            Fn_ReadBool(&p->mUnk76, in, scope);
            break;
        case 0x59EB726E:
            Fn_ReadBool(&p->mUnk7A, in, scope);
            break;
        case 0xC98A4A55:
            Fn_ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x395E115A:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0xD47B1745:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0x5F5139F2:
            Fn_ReadBool(&p->mUnk79, in, scope);
            break;
        case 0x18AE3093:
            Fn_ReadBool(&p->mUnk7B, in, scope);
            break;
        case 0xE8FCE0A3:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
