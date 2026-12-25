// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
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
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsACA820 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob16 mUnk28;  // 0x28
    Blob16 mUnk38;  // 0x38
    Blob16 mUnk48;  // 0x48
    Blob8 mUnk58;  // 0x58
    Blob12 mUnk60;  // 0x60
    Blob12 mUnk6C;  // 0x6C
    Blob20 mUnk78;  // 0x78
    Blob20 mUnk8C;  // 0x8C
    Blob12 mUnkA0;  // 0xA0
    Blob8 mUnkAC;  // 0xAC
    Blob8 mUnkB4;  // 0xB4
    Blob4 mUnkBC;  // 0xBC
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    Blob4 mUnkC8;  // 0xC8
    Blob4 mUnkCC;  // 0xCC
    Blob4 mUnkD0;  // 0xD0
    Blob4 mUnkD4;  // 0xD4
    Blob4 mUnkD8;  // 0xD8
    Blob4 mUnkDC;  // 0xDC
    Blob4 mUnkE0;  // 0xE0
    Blob4 mUnkE4;  // 0xE4
    Blob4 mUnkE8;  // 0xE8
    Blob4 mUnkEC;  // 0xEC
    Blob4 mUnkF0;  // 0xF0
    Blob4 mUnkF4;  // 0xF4
    Blob4 mUnkF8;  // 0xF8
    Blob4 mUnkFC;  // 0xFC
    Blob4 mUnk100;  // 0x100
    Blob4 mUnk104;  // 0x104
    Blob4 mUnk108;  // 0x108
    Blob4 mUnk10C;  // 0x10C
    Blob4 mUnk110;  // 0x110
    Blob4 mUnk114;  // 0x114
    Blob4 mUnk118;  // 0x118
    Blob4 mUnk11C;  // 0x11C
    Blob1 mUnk120;  // 0x120
};

void Fn_7100ACA820(PropsACA820* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACA820");

// 0x7100ACA820
void Fn_7100ACA820(PropsACA820* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3939A347:
            Fn_ReadProperty(&p->mUnkDC, in, scope);
            break;
        case 0xB16DB1EE:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk48 = tmp;
            }
            break;
        case 0x79EE4E0A:
            Fn_ReadProperty(&p->mUnkE0, in, scope);
            break;
        case 0xA7E242B5:
            Fn_ReadProperties450F94(&p->mUnkAC, in, scope);
            break;
        case 0xFEC5A02B:
            Fn_ReadProperty(&p->mUnk104, in, scope);
            break;
        case 0x642604A8:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0xE8A4FC7C:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x895BEF0E:
            Fn_ReadProperty(&p->mUnkC4, in, scope);
            break;
        case 0x26FAC1A6:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk78 = tmp;
            }
            break;
        case 0xD2AEF974:
            Fn_ReadProperties450F94(&p->mUnk58, in, scope);
            break;
        case 0x6B34F628:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x0865D19A:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0x39BF34CC:
            Fn_ReadProperty(&p->mUnkF8, in, scope);
            break;
        case 0x925478D5:
            Fn_ReadProperty(&p->mUnkC8, in, scope);
            break;
        case 0xD3F83082:
            Fn_ReadProperties450F94(&p->mUnkB4, in, scope);
            break;
        case 0x356AAFE8:
            Fn_71003628D0(&p->mUnk11C, in, scope);
            break;
        case 0xABCADE82:
            Fn_ReadProperty(&p->mUnk108, in, scope);
            break;
        case 0x6C09B16D:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk6C = tmp;
            }
            break;
        case 0x940DFA46:
            Fn_71003628D0(&p->mUnk118, in, scope);
            break;
        case 0xF399548F:
            Fn_ReadProperty(&p->mUnkF4, in, scope);
            break;
        case 0x5AAC423A:
            Fn_ReadProperty(&p->mUnkE8, in, scope);
            break;
        case 0xE0B245B4:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x8125340E:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnkA0 = tmp;
            }
            break;
        case 0x87D483BF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk8C = tmp;
            }
            break;
        case 0x261EAABF:
            Fn_ReadProperty(&p->mUnkE4, in, scope);
            break;
        case 0xC6EAB16D:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        case 0x6BD320D2:
            Fn_ReadProperty(&p->mUnk100, in, scope);
            break;
        case 0x02678892:
            Fn_71003628D0(&p->mUnkD4, in, scope);
            break;
        case 0x5930BE7E:
            Fn_71003628D0(&p->mUnk110, in, scope);
            break;
        case 0x2745736D:
            Fn_ReadProperty(&p->mUnkD8, in, scope);
            break;
        case 0x7A93005E:
            Fn_71003628D0(&p->mUnk114, in, scope);
            break;
        case 0xF832AA07:
            Fn_ReadProperty(&p->mUnkD0, in, scope);
            break;
        case 0x62938F83:
            Fn_ReadProperty(&p->mUnk10C, in, scope);
            break;
        case 0x684B7C16:
            Fn_ReadBool(&p->mUnk120, in, scope);
            break;
        case 0x8D73F54E:
            Fn_ReadProperty(&p->mUnkFC, in, scope);
            break;
        case 0xDAB28480:
            Fn_ReadProperty(&p->mUnkEC, in, scope);
            break;
        case 0x6B8BA395:
            Fn_71003628D0(&p->mUnkBC, in, scope);
            break;
        case 0xFEF7FB75:
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0x47F1DED7:
            Fn_ReadProperty(&p->mUnkF0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
