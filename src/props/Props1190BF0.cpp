// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps8F5E94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps8F5E94P11Props8F5E94R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob64 {
    u8 mData[64];
};
struct Blob80 {
    u8 mData[80];
};

struct Props1190BF0 {
    u8 mPadUnk00[0x8];
    Blob64 mUnk08;  // 0x08
    Blob80 mUnk48;  // 0x48
    Blob48 mUnk98;  // 0x98
    u8 mUnkC8;  // 0xC8
    u8 mPadUnkC9[0x3];
    Blob4 mUnkCC;  // 0xCC
    Blob1 mUnkD0;  // 0xD0
};

void Fn_7101190BF0(Props1190BF0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101190BF0");

// 0x7101190BF0
[[gnu::cold]] void Fn_7101190BF0(Props1190BF0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x8E98FC99:
            Fn_ReadProps8F5E94(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x85F4D47E:
            Fn_ReadProps635300(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0x24F1D0E8:
            p->mUnkC8 = Fn_71006352C0(in);  // count 10000
            break;  // count 10000
        case 0xFBA4C40F:
            Fn_71001E2C20(&p->mUnk98, in, scope);  // count 10000
            break;  // count 10000
        case 0x154C0260:
            Fn_ReadProperty(&p->mUnkCC, in, scope);  // count 10000
            break;  // count 10000
        case 0xE57C0FE9:
            Fn_ReadBool(&p->mUnkD0, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
