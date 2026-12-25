// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u8 Fn_710083B860(CInputStream& in) __asm__("Fn_710083B860");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props8E0278 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadUnk0D[0x3];
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob1 mUnk18;  // 0x18
    Blob1 mUnk19;  // 0x19
    Blob1 mUnk1A;  // 0x1A
    Blob1 mUnk1B;  // 0x1B
    Blob1 mUnk1C;  // 0x1C
    Blob1 mUnk1D;  // 0x1D
};

void Fn_71008E0278(Props8E0278* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008E0278");

// 0x71008E0278
void Fn_71008E0278(Props8E0278* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1DB70FC8:
            Fn_ReadBool(&p->mUnk19, in, scope);
            break;
        case 0xB3F72953:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        case 0x47123883:
            Fn_ReadBool(&p->mUnk1D, in, scope);
            break;
        case 0x8025E390:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0x8447E37D:
            Fn_ReadBool(&p->mUnk18, in, scope);
            break;
        case 0xD861B6BE:
            Fn_ReadBool(&p->mUnk1A, in, scope);
            break;
        case 0x6CA23D36:
            Fn_ReadProperty(&p->mUnk14, in, scope);
            break;
        case 0x3944AD8E:
            Fn_ReadBool(&p->mUnk1B, in, scope);
            break;
        case 0xD3BE6A3B:
            p->mUnk0C = Fn_710083B860(in);
            break;
        case 0x5AF7F08C:
            Fn_ReadBool(&p->mUnk1C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
