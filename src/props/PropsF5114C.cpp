// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710069AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
void Fn_71008C9E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008C9E40");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct PropsF5114C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob1 mUnk4C;  // 0x4C
    Blob1 mUnk4D;  // 0x4D
    Blob1 mUnk4E;  // 0x4E
    Blob1 mUnk4F;  // 0x4F
    Blob1 mUnk50;  // 0x50
};

void Fn_7100F5114C(PropsF5114C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F5114C");

// 0x7100F5114C
void Fn_7100F5114C(PropsF5114C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9210838B:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        case 0x18246C92:
            Fn_ReadBool(&p->mUnk4F, in, scope);
            break;
        case 0xE4A3BFDB:
            Fn_ReadBool(&p->mUnk50, in, scope);
            break;
        case 0x48CFA6E2:
            Fn_ReadBool(&p->mUnk4D, in, scope);
            break;
        case 0xBD591000:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0x1E19E10C:
            Fn_710069AFC0(&p->mUnk18, in, scope);
            break;
        case 0x07743C37:
            Fn_71003628D0(&p->mUnk28, in, scope);
            break;
        case 0x6741FECB:
            Fn_71008C9E40(&p->mUnk08, in, scope);
            break;
        case 0x805FF65F:
            Fn_ReadProperty(&p->mUnk34, in, scope);
            break;
        case 0x13A3BA9C:
            Fn_ReadBool(&p->mUnk4C, in, scope);
            break;
        case 0xD43375C4:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0x45D32A8B:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0x949841B2:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0x19E969A5:
            Fn_ReadBool(&p->mUnk4E, in, scope);
            break;
        case 0xF213DCA1:
            Fn_71003628D0(&p->mUnk2C, in, scope);
            break;
        case 0x59BF65F1:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
