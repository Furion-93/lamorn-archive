// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps8CFD7C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps8CFD7CP11Props8CFD7CR12CInputStream");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob20 {
    u8 mData[20];
};

struct Props8CFBC4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob12 mUnk1C;  // 0x1C
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
};

void Fn_71008CFBC4(Props8CFBC4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CFBC4");

// 0x71008CFBC4
void Fn_71008CFBC4(Props8CFBC4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDC6DA529:
            Fn_ReadBool(&p->mUnk38, in, scope);
            break;
        case 0x5457B2A5:
            Fn_71003628D0(&p->mUnk28, in, scope);
            break;
        case 0xDF8192E7:
            Fn_ReadProps8CFD7C(&p->mUnk08, in, scope);
            break;
        case 0x4174BF45:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0x86A9AD04:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0x7ADA0EFF:
            Fn_71003628D0(&p->mUnk34, in, scope);
            break;
        case 0xE3B3F643:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x5DF976E3:
            Fn_ReadBool(&p->mUnk39, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
