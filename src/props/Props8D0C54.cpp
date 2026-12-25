// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_Props804FB0_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props804FB04LoadER12CInputStream");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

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
struct Blob24 {
    u8 mData[24];
};
struct Blob264 {
    u8 mData[264];
};

struct Props8D0C54 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob8 mUnk1C;  // 0x1C
    Blob8 mUnk24;  // 0x24
    Blob12 mUnk2C;  // 0x2C
    Blob264 mUnk38;  // 0x38
    Blob8 mUnk140;  // 0x140
    Blob24 mUnk148;  // 0x148
    Blob4 mUnk160;  // 0x160
    Blob1 mUnk164;  // 0x164
    Blob1 mUnk165;  // 0x165
    Blob1 mUnk166;  // 0x166
    Blob1 mUnk167;  // 0x167
    Blob1 mUnk168;  // 0x168
    Blob1 mUnk169;  // 0x169
    Blob1 mUnk16A;  // 0x16A
};

void Fn_71008D0C54(Props8D0C54* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D0C54");

// 0x71008D0C54
void Fn_71008D0C54(Props8D0C54* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFEC6E31F:
            Fn_ReadProperties450F94(&p->mUnk24, in, scope);
            break;
        case 0xDEEC8EF2:
            Fn_ReadProperties450F94(&p->mUnk1C, in, scope);
            break;
        case 0x338DF848:
            Fn_ReadBool(&p->mUnk168, in, scope);
            break;
        case 0x7A59EADD:
            Fn_ReadProperty(&p->mUnk160, in, scope);
            break;
        case 0x5A450FC6:
            Fn_ReadBool(&p->mUnk167, in, scope);
            break;
        case 0x315AB9EB:
            Fn_710034D318(&p->mUnk38, in, *(void* const*)&scope);
            break;
        case 0xA3D64539:
            Fn_ReadBool(&p->mUnk165, in, scope);
            break;
        case 0x79D79A7B:
            Fn_ReadBool(&p->mUnk164, in, scope);
            break;
        case 0x130831EA:
            Fn_ReadProperties450F94(&p->mUnk140, in, scope);
            break;
        case 0x844ED43C:
            Fn_Props804FB0_Load(&p->mUnk2C, in, scope);
            break;
        case 0xD5A96523:
            Fn_ReadBool(&p->mUnk169, in, scope);
            break;
        case 0x0F56E90F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x470A718C:
            Fn_ReadBool(&p->mUnk16A, in, scope);
            break;
        case 0x656175C0:
            Fn_ReadBool(&p->mUnk166, in, scope);
            break;
        case 0xD27341EC:
            Fn_ReadStringRefInto3E4060(&p->mUnk148, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
