// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_7100807800(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100807800");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob128 {
    u8 mData[128];
};

struct Props807604 {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob32 mUnk88;  // 0x88
    Blob4 mUnkA8;  // 0xA8
    Blob1 mUnkAC;  // 0xAC
    Blob1 mUnkAD;  // 0xAD
    Blob1 mUnkAE;  // 0xAE
};

void Fn_7100807604(Props807604* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100807604");

// 0x7100807604
void Fn_7100807604(Props807604* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xFA9525CB:
            Fn_7100807800(&p->mUnk88, in, scope);
            break;
        case 0x4A4D465A:
            Fn_71005BA474(&p->mUnk08, in, scope);
            break;
        case 0x06946B53:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0x2719762F:
            Fn_ReadBool(&p->mUnkAD, in, scope);
            break;
        case 0x1B78CA2E:
            Fn_ReadBool(&p->mUnkAC, in, scope);
            break;
        case 0xECCE9F24:
            Fn_ReadBool(&p->mUnkAE, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
