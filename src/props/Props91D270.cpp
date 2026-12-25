// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710091D444(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710091D444");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob160 {
    u8 mData[160];
};

struct Props91D270 {
    u8 mPadUnk00[0x8];
    Blob160 mUnk08;  // 0x08
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob1 mUnkB8;  // 0xB8
    Blob1 mUnkB9;  // 0xB9
    Blob1 mUnkBA;  // 0xBA
    Blob1 mUnkBB;  // 0xBB
    Blob1 mUnkBC;  // 0xBC
};

void Fn_710091D270(Props91D270* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710091D270");

// 0x710091D270
[[gnu::cold]] void Fn_710091D270(Props91D270* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4471
        u16 size = in.ReadShort();  // count 4471
        switch (id) {  // count 4471
        case 0x71C6BCEF:
            Fn_710091D444(&p->mUnk08, in, scope);
            break;
        case 0x48A561E5:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0xB50484D9:
            Fn_ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x24E1441F:
            Fn_ReadBool(&p->mUnkBB, in, scope);
            break;
        case 0xED64A6EE:
            Fn_ReadBool(&p->mUnkB9, in, scope);  // count 197
            break;  // count 197
        case 0x0A0F13B4:
            Fn_ReadBool(&p->mUnkBA, in, scope);  // count 64
            break;  // count 64
        case 0x79B71060:
            Fn_ReadProperty(&p->mUnkB4, in, scope);  // count 87
            break;  // count 87
        case 0x83E11321:
            Fn_ReadProperty(&p->mUnkB0, in, scope);  // count 58
            break;  // count 58
        case 0x5BBC648F:
            Fn_ReadBool(&p->mUnkBC, in, scope);  // count 39
            break;  // count 39
        case 0x122AA1CA:
            Fn_ReadProperty(&p->mUnkAC, in, scope);  // count 26
            break;  // count 26
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
