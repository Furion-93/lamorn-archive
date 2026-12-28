// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum3E4430(CInputStream& in) __asm__("Fn_71003E4430");
u32 Fn_7100729F80(CInputStream& in) __asm__("Fn_7100729F80");
u32 Fn_7100729FC0(CInputStream& in) __asm__("Fn_7100729FC0");
void Fn_710072A010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072A010");
void Fn_710072A1C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072A1C0");
void ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void ReadProperties72A360(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties72A360P16Properties72A360R12CInputStreamRK14LooseDataScope");
void ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Props72987C {
    u8 _00[0x8];
    u32 mFlags08;       // 0x08
    u8 mProps0C[0x1C];  // 0x0C
    u8 mUnk28[0x10];    // 0x28
    u8 mUnk38[0x10];    // 0x38
    u8 mProps48[0x18];  // 0x48
    StreamVec3 mUnk60;  // 0x60
    u8 mProps6C[0x4];   // 0x6C
    u32 mUnk70;         // 0x70
    u32 mEnum74;        // 0x74
    f32 mUnk78;         // 0x78
    f32 mUnk7C;         // 0x7C
    u32 mUnk80;         // 0x80
    f32 mUnk84;         // 0x84
    f32 mUnk88;         // 0x88
    f32 mUnk8C;         // 0x8C
    f32 mUnk90;         // 0x90
    f32 mUnk94;         // 0x94
    f32 mUnk98;         // 0x98
    f32 mUnk9C;         // 0x9C
    f32 mUnkA0;         // 0xA0
    f32 mUnkA4;         // 0xA4
    f32 mUnkA8;         // 0xA8
    f32 mUnkAC;         // 0xAC
    f32 mUnkB0;         // 0xB0
    f32 mUnkB4;         // 0xB4
    f32 mUnkB8;         // 0xB8
    f32 mUnkBC;         // 0xBC
    f32 mUnkC0;         // 0xC0
    bool mUnkC4;        // 0xC4
    bool mUnkC5;        // 0xC5
    bool mUnkC6;        // 0xC6
    bool mUnkC7;        // 0xC7
    bool mUnkC8;        // 0xC8
    bool mUnkC9;        // 0xC9
    bool mUnkCA;        // 0xCA
    bool mUnkCB;        // 0xCB
    bool mUnkCC;        // 0xCC
    bool mUnkCD;        // 0xCD
    bool mUnkCE;        // 0xCE
    bool mUnkCF;        // 0xCF
    bool mUnkD0;        // 0xD0
    bool mUnkD1;        // 0xD1
    bool mUnkD2;        // 0xD2
};

void ReadProps72987C(Props72987C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072987C");

// 0x710072987C
void ReadProps72987C(Props72987C* p, CInputStream& in, const LooseDataScope& scope) {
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
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0x3AF9A7F1:
            ReadProps7F1D4C(&p->mProps0C, in, scope);
            break;
        case 0x1D5132D8:
            ReadBool(&p->mUnkCE, in, scope);
            break;
        case 0xCF20F779:
            p->mUnk70 = Fn_7100729F80(in);
            break;
        case 0x4F67BAEE:
            ReadProperties34A6E4(&p->mProps6C, in, scope);
            break;
        case 0x2B80206C:
            ReadProperties72A360(&p->mProps48, in, scope);
            break;
        case 0x4EC84D1B:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0x996F5BF6:
            ReadFloat(&p->mUnk7C, in, scope);
            break;
        case 0x2012E8E6:
            Fn_710072A010(&p->mUnk38, in, scope);
            break;
        case 0xB39E1D6F:
            ReadBool(&p->mUnkD0, in, scope);
            break;
        case 0x99B91588:
            ReadBool(&p->mUnkC5, in, scope);
            break;
        case 0x38FF2038:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0x1E311363:
            ReadFloat(&p->mUnk78, in, scope);
            break;
        case 0x8F829850:
            ReadBool(&p->mUnkCF, in, scope);
            break;
        case 0x6FFF2FB4:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x9F2CCA1C:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0x728C37F7:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0xEBD2E74B:
            ReadBool(&p->mUnkD1, in, scope);
            break;
        case 0x6C6ABC25:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0xC4467EF0:
            ReadFloat(&p->mUnkC0, in, scope);
            break;
        case 0x3FB6FCA7:
            ReadFloat(&p->mUnkBC, in, scope);
            break;
        case 0x2ED5EFA2:
            ReadBool(&p->mUnkD2, in, scope);
            break;
        case 0x6C50FD67:
            ReadBool(&p->mUnkCC, in, scope);
            break;
        case 0x0D085E38:
            ReadBool(&p->mUnkCA, in, scope);
            break;
        case 0xCB5C2BF4:
            p->mEnum74 = ReadEnum3E4430(in);
            break;
        case 0xA1E9504B:
            ReadBool(&p->mUnkC4, in, scope);
            break;
        case 0x033502D5:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0xE038F1F7:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x4A41121B:
            ReadBool(&p->mUnkCD, in, scope);
            break;
        case 0xA0DC969D:
            ReadBool(&p->mUnkC6, in, scope);
            break;
        case 0xFCB2F7E3:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0x44DF472D:
            ReadBool(&p->mUnkC9, in, scope);
            break;
        case 0x27EF6261:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0x35CDC2DB:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags08 = tmp;
            }
            break;
        case 0x66EA0819:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0xADCF33BA:
            ReadBool(&p->mUnkC7, in, scope);
            break;
        case 0x9CC408C6:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0x9E349EAE:
            ReadBool(&p->mUnkCB, in, scope);
            break;
        case 0xD56CC569:
            ReadFloat(&p->mUnkB8, in, scope);
            break;
        case 0xDD59E501:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0x47782505:
            ReadBool(&p->mUnkC8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
