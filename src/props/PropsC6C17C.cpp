// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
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
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob44 {
    u8 mData[44];
};

struct PropsC6C17C {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob32 mUnk34;  // 0x34
    Blob20 mUnk54;  // 0x54
    Blob4 mUnk68;  // 0x68
    Blob8 mUnk6C;  // 0x6C
    Blob12 mUnk74;  // 0x74
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob1 mUnkA4;  // 0xA4
    Blob1 mUnkA5;  // 0xA5
    Blob1 mUnkA6;  // 0xA6
    Blob1 mUnkA7;  // 0xA7
    Blob1 mUnkA8;  // 0xA8
    Blob1 mUnkA9;  // 0xA9
    Blob1 mUnkAA;  // 0xAA
    Blob1 mUnkAB;  // 0xAB
    Blob1 mUnkAC;  // 0xAC
    Blob1 mUnkAD;  // 0xAD
    Blob1 mUnkAE;  // 0xAE
    Blob1 mUnkAF;  // 0xAF
    Blob1 mUnkB0;  // 0xB0
    Blob1 mUnkB1;  // 0xB1
    Blob1 mUnkB2;  // 0xB2
    Blob1 mUnkB3;  // 0xB3
    Blob1 mUnkB4;  // 0xB4
    Blob1 mUnkB5;  // 0xB5
    Blob1 mUnkB6;  // 0xB6
    Blob1 mUnkB7;  // 0xB7
    Blob1 mUnkB8;  // 0xB8
};

void ReadPropsC6C17C(PropsC6C17C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C6C17C
void ReadPropsC6C17C(PropsC6C17C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x66D23EAD:
            Fn_ReadProperties45CF6C(&p->mUnk68, in, scope);
            break;
        case 0xFCF6DB05:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0x146EFC95:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk54 = tmp;
            }
            break;
        case 0xB9D6889B:
            Fn_ReadBool(&p->mUnkAA, in, scope);
            break;
        case 0x290C1EA4:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0x8C60DCB7:
            Fn_ReadProperties450F94(&p->mUnk6C, in, scope);
            break;
        case 0xCF7462CC:
            Fn_ReadProperties5D7D38(&p->mUnk34, in, scope);
            break;
        case 0x23121573:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0x003AC7C8:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0x7CA23DD7:
            Fn_ReadBool(&p->mUnkAF, in, scope);
            break;
        case 0x2C86E2AB:
            Fn_ReadBool(&p->mUnkB3, in, scope);
            break;
        case 0x9AFBE05A:
            Fn_ReadBool(&p->mUnkB1, in, scope);
            break;
        case 0xD06972C2:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0xDD1839D6:
            Fn_ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x16A82B27:
            Fn_ReadBool(&p->mUnkB5, in, scope);
            break;
        case 0x6A050DBE:
            Fn_ReadBool(&p->mUnkB4, in, scope);
            break;
        case 0x96262697:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x23AAB4CE:
            Fn_ReadBool(&p->mUnkB6, in, scope);
            break;
        case 0x3A2D62B2:
            Fn_ReadBool(&p->mUnkA9, in, scope);
            break;
        case 0xECFDB58D:
            Fn_ReadBool(&p->mUnkB2, in, scope);
            break;
        case 0x9BA1FE84:
            Fn_ReadBool(&p->mUnkAE, in, scope);
            break;
        case 0x57E1D0D4:
            Fn_ReadBool(&p->mUnkA8, in, scope);
            break;
        case 0xD3E9F133:
            Fn_ReadBool(&p->mUnkA5, in, scope);
            break;
        case 0x98F6CD11:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0xC7DC57B7:
            Fn_ReadBool(&p->mUnkA4, in, scope);
            break;
        case 0x2BE3DB80:
            Fn_ReadBool(&p->mUnkAD, in, scope);
            break;
        case 0x75E4206D:
            Fn_ReadBool(&p->mUnkAC, in, scope);
            break;
        case 0xFE527B19:
            Fn_ReadBool(&p->mUnkB7, in, scope);
            break;
        case 0xC979446C:
            Fn_ReadBool(&p->mUnkA6, in, scope);
            break;
        case 0x4114366A:
            Fn_ReadBool(&p->mUnkAB, in, scope);
            break;
        case 0x1F350F7E:
            Fn_ReadBool(&p->mUnkB0, in, scope);
            break;
        case 0xD58F4B80:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0x75F3BB29:
            Fn_ReadBool(&p->mUnkA7, in, scope);
            break;
        case 0xDE82E1D8:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0xBB6D5FE9:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0x78BC20EA:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk74 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
