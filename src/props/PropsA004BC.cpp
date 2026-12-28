// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct PropsA004BC {
    u8 _00[0x8];
    u8 mProps08[0x2C];     // 0x08
    IdAndGuid mIdGuid34;   // 0x34
    StreamCurve mCurve48;  // 0x48
    f32 mUnk78;            // 0x78
    f32 mUnk7C;            // 0x7C
    f32 mUnk80;            // 0x80
    f32 mUnk84;            // 0x84
    f32 mUnk88;            // 0x88
    f32 mUnk8C;            // 0x8C
    f32 mUnk90;            // 0x90
    f32 mUnk94;            // 0x94
    f32 mUnk98;            // 0x98
    f32 mUnk9C;            // 0x9C
    f32 mUnkA0;            // 0xA0
    f32 mUnkA4;            // 0xA4
    f32 mUnkA8;            // 0xA8
    f32 mUnkAC;            // 0xAC
    f32 mUnkB0;            // 0xB0
    f32 mUnkB4;            // 0xB4
    f32 mUnkB8;            // 0xB8
    f32 mUnkBC;            // 0xBC
    f32 mUnkC0;            // 0xC0
    f32 mUnkC4;            // 0xC4
    bool mUnkC8;           // 0xC8
    bool mUnkC9;           // 0xC9
    bool mUnkCA;           // 0xCA
    bool mUnkCB;           // 0xCB
    bool mUnkCC;           // 0xCC
};

void ReadPropsA004BC(PropsA004BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A004BC");

// 0x7100A004BC
void ReadPropsA004BC(PropsA004BC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD0EB1D42:
            ReadCurveInto(&p->mCurve48, in, scope);
            break;
        case 0x1F8CBBE5:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0xCA60963A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid34 = tmp;
            }
            break;
        case 0x57D8203B:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0x851ECEE8:
            ReadBool(&p->mUnkC9, in, scope);
            break;
        case 0x2657F64B:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0xF24E4117:
            ReadFloat(&p->mUnk7C, in, scope);
            break;
        case 0x40FDA5B0:
            ReadFloat(&p->mUnk78, in, scope);
            break;
        case 0xCCEE125E:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0x027B4533:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0x6EB1CCF5:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0x3AB0F03E:
            ReadBool(&p->mUnkC8, in, scope);
            break;
        case 0xA608696F:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0xC4BE3A89:
            ReadFloat(&p->mUnkB8, in, scope);
            break;
        case 0xCCF18479:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x44C14597:
            ReadBool(&p->mUnkCB, in, scope);
            break;
        case 0x223733C1:
            ReadFloat(&p->mUnkC0, in, scope);
            break;
        case 0x4FFC5527:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0x9EA6B1EC:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0xB9A6DCCB:
            ReadFloat(&p->mUnkBC, in, scope);
            break;
        case 0x24E8F74F:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0xA0B9807F:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0x15909377:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0xF5ACCE90:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0xD218316B:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0xC28F0765:
            ReadFloat(&p->mUnkC4, in, scope);
            break;
        case 0x3EF35979:
            ReadBool(&p->mUnkCA, in, scope);
            break;
        case 0xBC8EBAED:
            ReadBool(&p->mUnkCC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
