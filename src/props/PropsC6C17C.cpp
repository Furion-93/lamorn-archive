// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");

struct PropsC6C17C {
    u8 _00[0x8];
    u8 mProps08[0x2C];    // 0x08
    u8 mProps34[0x20];    // 0x34
    IdAndGuid mIdGuid54;  // 0x54
    u8 mProps68[0x4];     // 0x68
    u8 mProps6C[0x8];     // 0x6C
    StreamVec3 mUnk74;    // 0x74
    f32 mUnk80;           // 0x80
    f32 mUnk84;           // 0x84
    f32 mUnk88;           // 0x88
    f32 mUnk8C;           // 0x8C
    f32 mUnk90;           // 0x90
    f32 mUnk94;           // 0x94
    f32 mUnk98;           // 0x98
    f32 mUnk9C;           // 0x9C
    f32 mUnkA0;           // 0xA0
    bool mUnkA4;          // 0xA4
    bool mUnkA5;          // 0xA5
    bool mUnkA6;          // 0xA6
    bool mUnkA7;          // 0xA7
    bool mUnkA8;          // 0xA8
    bool mUnkA9;          // 0xA9
    bool mUnkAA;          // 0xAA
    bool mUnkAB;          // 0xAB
    bool mUnkAC;          // 0xAC
    bool mUnkAD;          // 0xAD
    bool mUnkAE;          // 0xAE
    bool mUnkAF;          // 0xAF
    bool mUnkB0;          // 0xB0
    bool mUnkB1;          // 0xB1
    bool mUnkB2;          // 0xB2
    bool mUnkB3;          // 0xB3
    bool mUnkB4;          // 0xB4
    bool mUnkB5;          // 0xB5
    bool mUnkB6;          // 0xB6
    bool mUnkB7;          // 0xB7
    bool mUnkB8;          // 0xB8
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
            ReadProperties45CF6C(&p->mProps68, in, scope);
            break;
        case 0xFCF6DB05:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0x146EFC95:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid54 = tmp;
            }
            break;
        case 0xB9D6889B:
            ReadBool(&p->mUnkAA, in, scope);
            break;
        case 0x290C1EA4:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0x8C60DCB7:
            ReadProperties450F94(&p->mProps6C, in, scope);
            break;
        case 0xCF7462CC:
            ReadProperties5D7D38(&p->mProps34, in, scope);
            break;
        case 0x23121573:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0x003AC7C8:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0x7CA23DD7:
            ReadBool(&p->mUnkAF, in, scope);
            break;
        case 0x2C86E2AB:
            ReadBool(&p->mUnkB3, in, scope);
            break;
        case 0x9AFBE05A:
            ReadBool(&p->mUnkB1, in, scope);
            break;
        case 0xD06972C2:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0xDD1839D6:
            ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x16A82B27:
            ReadBool(&p->mUnkB5, in, scope);
            break;
        case 0x6A050DBE:
            ReadBool(&p->mUnkB4, in, scope);
            break;
        case 0x96262697:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0x23AAB4CE:
            ReadBool(&p->mUnkB6, in, scope);
            break;
        case 0x3A2D62B2:
            ReadBool(&p->mUnkA9, in, scope);
            break;
        case 0xECFDB58D:
            ReadBool(&p->mUnkB2, in, scope);
            break;
        case 0x9BA1FE84:
            ReadBool(&p->mUnkAE, in, scope);
            break;
        case 0x57E1D0D4:
            ReadBool(&p->mUnkA8, in, scope);
            break;
        case 0xD3E9F133:
            ReadBool(&p->mUnkA5, in, scope);
            break;
        case 0x98F6CD11:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0xC7DC57B7:
            ReadBool(&p->mUnkA4, in, scope);
            break;
        case 0x2BE3DB80:
            ReadBool(&p->mUnkAD, in, scope);
            break;
        case 0x75E4206D:
            ReadBool(&p->mUnkAC, in, scope);
            break;
        case 0xFE527B19:
            ReadBool(&p->mUnkB7, in, scope);
            break;
        case 0xC979446C:
            ReadBool(&p->mUnkA6, in, scope);
            break;
        case 0x4114366A:
            ReadBool(&p->mUnkAB, in, scope);
            break;
        case 0x1F350F7E:
            ReadBool(&p->mUnkB0, in, scope);
            break;
        case 0xD58F4B80:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0x75F3BB29:
            ReadBool(&p->mUnkA7, in, scope);
            break;
        case 0xDE82E1D8:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0xBB6D5FE9:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0x78BC20EA:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk74 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
