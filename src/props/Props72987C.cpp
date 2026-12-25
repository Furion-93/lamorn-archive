// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71003E4430(CInputStream& in) __asm__("Fn_71003E4430");
u32 Fn_7100729F80(CInputStream& in) __asm__("Fn_7100729F80");
u32 Fn_7100729FC0(CInputStream& in) __asm__("Fn_7100729FC0");
void Fn_710072A010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072A010");
void Fn_710072A1C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072A1C0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void Fn_ReadProperties72A360(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties72A360P16Properties72A360R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");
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
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob28 {
    u8 mData[28];
};

struct Props72987C {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob28 mUnk0C;  // 0x0C
    Blob16 mUnk28;  // 0x28
    Blob16 mUnk38;  // 0x38
    Blob24 mUnk48;  // 0x48
    Blob12 mUnk60;  // 0x60
    Blob4 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    Blob4 mUnk78;  // 0x78
    Blob4 mUnk7C;  // 0x7C
    u32 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob4 mUnkB8;  // 0xB8
    Blob4 mUnkBC;  // 0xBC
    Blob4 mUnkC0;  // 0xC0
    Blob1 mUnkC4;  // 0xC4
    Blob1 mUnkC5;  // 0xC5
    Blob1 mUnkC6;  // 0xC6
    Blob1 mUnkC7;  // 0xC7
    Blob1 mUnkC8;  // 0xC8
    Blob1 mUnkC9;  // 0xC9
    Blob1 mUnkCA;  // 0xCA
    Blob1 mUnkCB;  // 0xCB
    Blob1 mUnkCC;  // 0xCC
    Blob1 mUnkCD;  // 0xCD
    Blob1 mUnkCE;  // 0xCE
    Blob1 mUnkCF;  // 0xCF
    Blob1 mUnkD0;  // 0xD0
    Blob1 mUnkD1;  // 0xD1
    Blob1 mUnkD2;  // 0xD2
};

void Fn_710072987C(Props72987C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072987C");

// 0x710072987C
void Fn_710072987C(Props72987C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE804CC34:
            p->mUnk80 = Fn_7100729FC0(in);
            break;
        case 0x47709623:
            Fn_710072A1C0(&p->mUnk28, in, scope);
            break;
        case 0xB3918FEC:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0x3AF9A7F1:
            Fn_ReadProps7F1D4C(&p->mUnk0C, in, scope);
            break;
        case 0x1D5132D8:
            Fn_ReadBool(&p->mUnkCE, in, scope);
            break;
        case 0xCF20F779:
            p->mUnk70 = Fn_7100729F80(in);
            break;
        case 0x4F67BAEE:
            Fn_ReadProperties34A6E4(&p->mUnk6C, in, scope);
            break;
        case 0x2B80206C:
            Fn_ReadProperties72A360(&p->mUnk48, in, scope);
            break;
        case 0x4EC84D1B:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x996F5BF6:
            Fn_ReadProperty(&p->mUnk7C, in, scope);
            break;
        case 0x2012E8E6:
            Fn_710072A010(&p->mUnk38, in, scope);
            break;
        case 0xB39E1D6F:
            Fn_ReadBool(&p->mUnkD0, in, scope);
            break;
        case 0x99B91588:
            Fn_ReadBool(&p->mUnkC5, in, scope);
            break;
        case 0x38FF2038:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0x1E311363:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0x8F829850:
            Fn_ReadBool(&p->mUnkCF, in, scope);
            break;
        case 0x6FFF2FB4:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x9F2CCA1C:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0x728C37F7:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0xEBD2E74B:
            Fn_ReadBool(&p->mUnkD1, in, scope);
            break;
        case 0x6C6ABC25:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0xC4467EF0:
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0x3FB6FCA7:
            Fn_ReadProperty(&p->mUnkBC, in, scope);
            break;
        case 0x2ED5EFA2:
            Fn_ReadBool(&p->mUnkD2, in, scope);
            break;
        case 0x6C50FD67:
            Fn_ReadBool(&p->mUnkCC, in, scope);
            break;
        case 0x0D085E38:
            Fn_ReadBool(&p->mUnkCA, in, scope);
            break;
        case 0xCB5C2BF4:
            p->mUnk74 = Fn_71003E4430(in);
            break;
        case 0xA1E9504B:
            Fn_ReadBool(&p->mUnkC4, in, scope);
            break;
        case 0x033502D5:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0xE038F1F7:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x4A41121B:
            Fn_ReadBool(&p->mUnkCD, in, scope);
            break;
        case 0xA0DC969D:
            Fn_ReadBool(&p->mUnkC6, in, scope);
            break;
        case 0xFCB2F7E3:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0x44DF472D:
            Fn_ReadBool(&p->mUnkC9, in, scope);
            break;
        case 0x27EF6261:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        case 0x35CDC2DB:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x66EA0819:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0xADCF33BA:
            Fn_ReadBool(&p->mUnkC7, in, scope);
            break;
        case 0x9CC408C6:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0x9E349EAE:
            Fn_ReadBool(&p->mUnkCB, in, scope);
            break;
        case 0xD56CC569:
            Fn_ReadProperty(&p->mUnkB8, in, scope);
            break;
        case 0xDD59E501:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0x47782505:
            Fn_ReadBool(&p->mUnkC8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
