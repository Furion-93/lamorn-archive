// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob44 {
    u8 mData[44];
};

struct Props868E8C {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob20 mUnk34;  // 0x34
    Blob20 mUnk48;  // 0x48
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob4 mUnk78;  // 0x78
    Blob4 mUnk7C;  // 0x7C
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob1 mUnk88;  // 0x88
};

void Fn_7100868E8C(Props868E8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100868E8C");

// 0x7100868E8C
void Fn_7100868E8C(Props868E8C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x5D756A1E:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0x8463D6FC:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0x3937CF3F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk48 = tmp;
            }
            break;
        case 0x0B357036:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0xA59D7FB5:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0x53A9660F:
            Fn_ReadBool(&p->mUnk88, in, scope);
            break;
        case 0x3A8B7DA6:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0x0F062432:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0x4748092F:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x772458DD:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0x1B34F319:
            Fn_ReadProperty(&p->mUnk74, in, scope);
            break;
        case 0x0EB22031:
            Fn_ReadProperty(&p->mUnk7C, in, scope);
            break;
        case 0x4423BCE7:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0x4BFE431D:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0x10CED034:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
