// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob44 {
    u8 mData[44];
};

struct Props8C01AC {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob8 mUnk34;  // 0x34
    Blob8 mUnk3C;  // 0x3C
    Blob32 mUnk44;  // 0x44
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob1 mUnk78;  // 0x78
    Blob1 mUnk79;  // 0x79
    Blob1 mUnk7A;  // 0x7A
};

void Fn_71008C01AC(Props8C01AC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008C01AC");

// 0x71008C01AC
void Fn_71008C01AC(Props8C01AC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x67E932EC:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0xD973AB7E:
            Fn_71003628D0(&p->mUnk70, in, scope);
            break;
        case 0x102DDA2E:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0xFE8FFC27:
            Fn_ReadProperty(&p->mUnk74, in, scope);
            break;
        case 0x31A592BB:
            Fn_ReadBool(&p->mUnk7A, in, scope);
            break;
        case 0xDF9AEBD9:
            Fn_ReadProperties5D7D38(&p->mUnk44, in, scope);
            break;
        case 0xC7724052:
            Fn_ReadProperties450F94(&p->mUnk34, in, scope);
            break;
        case 0xFFEF10E1:
            Fn_ReadProperties450F94(&p->mUnk3C, in, scope);
            break;
        case 0x78AB6BA2:
            Fn_ReadBool(&p->mUnk79, in, scope);
            break;
        case 0x2D41AAFE:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0x806F2B30:
            Fn_ReadBool(&p->mUnk78, in, scope);
            break;
        case 0x718185B4:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
