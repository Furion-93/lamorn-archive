// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob12 {
    u8 mData[12];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob44 {
    u8 mData[44];
};

struct Props8C6F38 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob12 mUnk34;  // 0x34
    Blob32 mUnk40;  // 0x40
    Blob12 mUnk60;  // 0x60
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob4 mUnk78;  // 0x78
    Blob4 mUnk7C;  // 0x7C
    Blob4 mUnk80;  // 0x80
    Blob1 mUnk84;  // 0x84
    Blob1 mUnk85;  // 0x85
    Blob1 mUnk86;  // 0x86
    Blob1 mUnk87;  // 0x87
    Blob1 mUnk88;  // 0x88
};

void Fn_71008C6F38(Props8C6F38* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008C6F38");

// 0x71008C6F38
void Fn_71008C6F38(Props8C6F38* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xFD371D34:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0x99154FCA:
            Fn_ReadBool(&p->mUnk88, in, scope);
            break;
        case 0xDA12E6C6:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x46F02E0E:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0xF20AE6A8:
            Fn_ReadBool(&p->mUnk86, in, scope);
            break;
        case 0x320BC34F:
            Fn_ReadBool(&p->mUnk87, in, scope);
            break;
        case 0x9260F43B:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0xD4E7E791:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0xED96B5C6:
            Fn_ReadProperty(&p->mUnk74, in, scope);
            break;
        case 0xD2BE1D6C:
            Fn_ReadProperties5D7D38(&p->mUnk40, in, scope);
            break;
        case 0x4D7C51F1:
            Fn_ReadBool(&p->mUnk84, in, scope);
            break;
        case 0xC51465E0:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0xB1530E90:
            Fn_ReadProperty(&p->mUnk7C, in, scope);
            break;
        case 0x1D0E29B1:
            Fn_ReadBool(&p->mUnk85, in, scope);
            break;
        case 0xB4560682:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
