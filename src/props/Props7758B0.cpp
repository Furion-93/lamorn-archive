// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100775C48(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100775C48");
void Fn_7100776234(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100776234");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob96 {
    u8 mData[96];
};
struct Blob216 {
    u8 mData[216];
};

struct Props7758B0 {
    u8 mPadUnk00[0x8];
    Blob96 mUnk08;  // 0x08
    Blob96 mUnk68;  // 0x68
    Blob216 mUnkC8;  // 0xC8
    u32 mUnk1A0;  // 0x1A0
    u32 mUnk1A4;  // 0x1A4
    Blob4 mUnk1A8;  // 0x1A8
    u32 mUnk1AC;  // 0x1AC
    Blob1 mUnk1B0;  // 0x1B0
};

void ReadProps7758B0(Props7758B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007758B0
void ReadProps7758B0(Props7758B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBEEA5875:
            p->mUnk1A0 = ReadLongHot(in);
            break;
        case 0x78D66736:
            Fn_7100775C48(&p->mUnk08, in, scope);
            break;
        case 0x1717AE12:
            Fn_7100776234(&p->mUnkC8, in, scope);
            break;
        case 0x39B8267D:
            Fn_7100775C48(&p->mUnk68, in, scope);
            break;
        case 0x0C5CFE97:
            p->mUnk1AC = ReadLongHot(in);
            break;
        case 0x56D6DD66:
            p->mUnk1A4 = ReadLongHot(in);
            break;
        case 0x0C6EBE93:
            Fn_ReadProperty(&p->mUnk1A8, in, scope);
            break;
        case 0xEE64338A:
            Fn_ReadBool(&p->mUnk1B0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
