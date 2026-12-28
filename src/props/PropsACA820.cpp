// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsACA820 {
    u8 _00[0x8];
    StreamGuid mGuid08;   // 0x08
    StreamGuid mGuid18;   // 0x18
    StreamGuid mAsset28;  // 0x28
    StreamGuid mAsset38;  // 0x38
    StreamGuid mAsset48;  // 0x48
    u8 mProps58[0x8];     // 0x58
    StreamVec3 mUnk60;    // 0x60
    StreamVec3 mUnk6C;    // 0x6C
    IdAndGuid mIdGuid78;  // 0x78
    IdAndGuid mIdGuid8C;  // 0x8C
    StreamVec3 mUnkA0;    // 0xA0
    u8 mPropsAC[0x8];     // 0xAC
    u8 mPropsB4[0x8];     // 0xB4
    u32 mUnkBC;           // 0xBC
    f32 mUnkC0;           // 0xC0
    f32 mUnkC4;           // 0xC4
    f32 mUnkC8;           // 0xC8
    f32 mUnkCC;           // 0xCC
    f32 mUnkD0;           // 0xD0
    u32 mUnkD4;           // 0xD4
    f32 mUnkD8;           // 0xD8
    f32 mUnkDC;           // 0xDC
    f32 mUnkE0;           // 0xE0
    f32 mUnkE4;           // 0xE4
    f32 mUnkE8;           // 0xE8
    f32 mUnkEC;           // 0xEC
    f32 mUnkF0;           // 0xF0
    f32 mUnkF4;           // 0xF4
    f32 mUnkF8;           // 0xF8
    f32 mUnkFC;           // 0xFC
    f32 mUnk100;          // 0x100
    f32 mUnk104;          // 0x104
    f32 mUnk108;          // 0x108
    f32 mUnk10C;          // 0x10C
    u32 mUnk110;          // 0x110
    u32 mUnk114;          // 0x114
    u32 mUnk118;          // 0x118
    u32 mUnk11C;          // 0x11C
    bool mUnk120;         // 0x120
};

void ReadPropsACA820(PropsACA820* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACA820");

// 0x7100ACA820
void ReadPropsACA820(PropsACA820* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3939A347:
            ReadFloat(&p->mUnkDC, in, scope);
            break;
        case 0xB16DB1EE:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset48 = tmp;
            }
            break;
        case 0x79EE4E0A:
            ReadFloat(&p->mUnkE0, in, scope);
            break;
        case 0xA7E242B5:
            ReadProperties450F94(&p->mPropsAC, in, scope);
            break;
        case 0xFEC5A02B:
            ReadFloat(&p->mUnk104, in, scope);
            break;
        case 0x642604A8:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid18 = tmp;
            }
            break;
        case 0xE8A4FC7C:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid08 = tmp;
            }
            break;
        case 0x895BEF0E:
            ReadFloat(&p->mUnkC4, in, scope);
            break;
        case 0x26FAC1A6:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid78 = tmp;
            }
            break;
        case 0xD2AEF974:
            ReadProperties450F94(&p->mProps58, in, scope);
            break;
        case 0x6B34F628:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x0865D19A:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset38 = tmp;
            }
            break;
        case 0x39BF34CC:
            ReadFloat(&p->mUnkF8, in, scope);
            break;
        case 0x925478D5:
            ReadFloat(&p->mUnkC8, in, scope);
            break;
        case 0xD3F83082:
            ReadProperties450F94(&p->mPropsB4, in, scope);
            break;
        case 0x356AAFE8:
            ReadLongValue(&p->mUnk11C, in, scope);
            break;
        case 0xABCADE82:
            ReadFloat(&p->mUnk108, in, scope);
            break;
        case 0x6C09B16D:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk6C = tmp;
            }
            break;
        case 0x940DFA46:
            ReadLongValue(&p->mUnk118, in, scope);
            break;
        case 0xF399548F:
            ReadFloat(&p->mUnkF4, in, scope);
            break;
        case 0x5AAC423A:
            ReadFloat(&p->mUnkE8, in, scope);
            break;
        case 0xE0B245B4:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset28 = tmp;
            }
            break;
        case 0x8125340E:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnkA0 = tmp;
            }
            break;
        case 0x87D483BF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid8C = tmp;
            }
            break;
        case 0x261EAABF:
            ReadFloat(&p->mUnkE4, in, scope);
            break;
        case 0xC6EAB16D:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        case 0x6BD320D2:
            ReadFloat(&p->mUnk100, in, scope);
            break;
        case 0x02678892:
            ReadLongValue(&p->mUnkD4, in, scope);
            break;
        case 0x5930BE7E:
            ReadLongValue(&p->mUnk110, in, scope);
            break;
        case 0x2745736D:
            ReadFloat(&p->mUnkD8, in, scope);
            break;
        case 0x7A93005E:
            ReadLongValue(&p->mUnk114, in, scope);
            break;
        case 0xF832AA07:
            ReadFloat(&p->mUnkD0, in, scope);
            break;
        case 0x62938F83:
            ReadFloat(&p->mUnk10C, in, scope);
            break;
        case 0x684B7C16:
            ReadBool(&p->mUnk120, in, scope);
            break;
        case 0x8D73F54E:
            ReadFloat(&p->mUnkFC, in, scope);
            break;
        case 0xDAB28480:
            ReadFloat(&p->mUnkEC, in, scope);
            break;
        case 0x6B8BA395:
            ReadLongValue(&p->mUnkBC, in, scope);
            break;
        case 0xFEF7FB75:
            ReadFloat(&p->mUnkC0, in, scope);
            break;
        case 0x47F1DED7:
            ReadFloat(&p->mUnkF0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
