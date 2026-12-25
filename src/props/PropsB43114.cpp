// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_7100B4352C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B4352C");
void Fn_7100B436B8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B436B8");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsB43498(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsB43498P11PropsB43498R12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsB435EC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsB435ECP11PropsB435ECR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsB43114 {
    Blob12 mUnk00;  // 0x00
    u8 mPadUnk0C[0x4];
    Blob48 mUnk10;  // 0x10
    Blob48 mUnk40;  // 0x40
    Blob4 mUnk70;  // 0x70
    Blob12 mUnk74;  // 0x74
    Blob8 mUnk80;  // 0x80
    Blob16 mUnk88;  // 0x88
    Blob24 mUnk98;  // 0x98
    Blob48 mUnkB0;  // 0xB0
    Blob24 mUnkE0;  // 0xE0
    Blob24 mUnkF8;  // 0xF8
    Blob24 mUnk110;  // 0x110
    Blob24 mUnk128;  // 0x128
    Blob4 mUnk140;  // 0x140
    Blob4 mUnk144;  // 0x144
    Blob4 mUnk148;  // 0x148
    Blob4 mUnk14C;  // 0x14C
    Blob4 mUnk150;  // 0x150
    Blob4 mUnk154;  // 0x154
    Blob4 mUnk158;  // 0x158
    Blob1 mUnk15C;  // 0x15C
};

void ReadPropsB43114(PropsB43114* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B43114
void ReadPropsB43114(PropsB43114* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x155DBE8D:
            Fn_7100B436B8(&p->mUnk74, in, scope);
            break;
        case 0xB26EE028:
            Fn_ReadPropsB435EC(&p->mUnk88, in, scope);
            break;
        case 0x4F032E6B:
            Fn_71001E2C20(&p->mUnk40, in, scope);
            break;
        case 0xD1543CBA:
            Fn_71004C7AD8(&p->mUnk10, in, scope);
            break;
        case 0xCEBBF584:
            Fn_ReadPropsB43498(&p->mUnk70, in, scope);
            break;
        case 0x38EBF8FE:
            Fn_7100B4352C(&p->mUnk80, in, scope);
            break;
        case 0x72842752:
            Fn_71001E2C20(&p->mUnkB0, in, scope);
            break;
        case 0xF7173541:
            Fn_ReadStringRefInto3E4060(&p->mUnk110, in, scope);
            break;
        case 0x11F64C80:
            Fn_ReadProperty(&p->mUnk14C, in, scope);
            break;
        case 0xEB77DF89:
            Fn_ReadProperty(&p->mUnk15C, in, scope);
            break;
        case 0x97D290CB:
            Fn_ReadProperty(&p->mUnk140, in, scope);
            break;
        case 0xCDF0DB58:
            Fn_ReadProperty(&p->mUnk154, in, scope);
            break;
        case 0x3A5ADBA5:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xCFFBFFE9:
            Fn_ReadStringRefInto3E4060(&p->mUnkE0, in, scope);
            break;
        case 0x27CE9C2F:
            Fn_ReadStringRefInto3E4060(&p->mUnk98, in, scope);
            break;
        case 0x6961F660:
            Fn_ReadStringRefInto3E4060(&p->mUnkF8, in, scope);
            break;
        case 0x0028217F:
            Fn_ReadProperty(&p->mUnk158, in, scope);
            break;
        case 0xA20CF049:
            Fn_ReadProperty(&p->mUnk150, in, scope);
            break;
        case 0xF0B49262:
            Fn_ReadStringRefInto3E4060(&p->mUnk128, in, scope);
            break;
        case 0xF7462422:
            Fn_ReadProperty(&p->mUnk148, in, scope);
            break;
        case 0xB7FE2353:
            Fn_ReadProperty(&p->mUnk144, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
