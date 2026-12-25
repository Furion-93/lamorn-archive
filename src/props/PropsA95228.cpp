// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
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

struct PropsA95228 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob20 mUnk34;  // 0x34
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob4 mUnk78;  // 0x78
    Blob1 mUnk7C;  // 0x7C
};

void Fn_7100A95228(PropsA95228* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A95228");

// 0x7100A95228
void Fn_7100A95228(PropsA95228* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3A3ED022:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0x13EEDEA2:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0x5FFDA220:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0xD3EB98A4:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0x4B9C0034:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0x1CADBF26:
            Fn_ReadProperty(&p->mUnk74, in, scope);
            break;
        case 0x737E7320:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0xDFD54CA8:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0x34FED31D:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0x0F15D78F:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0x5738F0BC:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0xC49CF803:
            Fn_ReadBool(&p->mUnk7C, in, scope);
            break;
        case 0x40CE38E9:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0x16F1375C:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0x66C3F751:
            Fn_71003628D0(&p->mUnk50, in, scope);
            break;
        case 0xF4B4C0B9:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
