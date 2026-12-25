// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_710079C590(CInputStream& in) __asm__("Fn_710079C590");
void Fn_710079C5D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710079C5D0");
void Fn_71007B3BA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B3BA0");
void Fn_Props7B3C08_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props7B3C084LoadER12CInputStream");
void Fn_ReadProps5EB3D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps5EB3D0P11Props5EB3D0R12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob12 {
    u8 mData[12];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct Props79C368 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob12 mUnk28;  // 0x28
    Blob12 mUnk34;  // 0x34
    Blob48 mUnk40;  // 0x40
    Blob32 mUnk70;  // 0x70
    u32 mUnk90;  // 0x90
};

void Fn_710079C368(Props79C368* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710079C368");

// 0x710079C368
void Fn_710079C368(Props79C368* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xCAD7075B:
            Fn_Props7B3C08_Load(&p->mUnk34, in, scope);
            break;
        case 0x7BE77381:
            Fn_710079C5D0(&p->mUnk70, in, scope);
            break;
        case 0xB528ABAD:
            Fn_ReadProps5EB3D0(&p->mUnk40, in, scope);
            break;
        case 0xEEE53D64:
            p->mUnk90 = Fn_710079C590(in);
            break;
        case 0x9C3A2C30:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x3E6BAC88:
            Fn_71007B3BA0(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
