// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA6C57C {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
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

void Fn_7100A6C57C(PropsA6C57C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6C57C");

// 0x7100A6C57C
void Fn_7100A6C57C(PropsA6C57C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x63C05C25:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0xB3833A44:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0xDF9AD799:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0xD6ED9BE1:
            Fn_ReadProperty(&p->mUnk74, in, scope);
            break;
        case 0x576D2F3C:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0x8A3E14C2:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0x55D21BF9:
            Fn_ReadProperty(&p->mUnk7C, in, scope);
            break;
        case 0x5E795814:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0xDD1DFF6B:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0x84CA0CB2:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0xFEA1BCE9:
            Fn_ReadBool(&p->mUnk88, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
