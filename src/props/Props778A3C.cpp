// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
u32 Fn_7100778DF0(CInputStream& in) __asm__("Fn_7100778DF0");
u32 Fn_7100778EC0(CInputStream& in) __asm__("Fn_7100778EC0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps778E30(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps778E30P11Props778E30R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob48 {
    u8 mData[48];
};

struct Props778A3C {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob8 mUnk10;  // 0x10
    Blob48 mUnk18;  // 0x18
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob1 mUnk70;  // 0x70
    Blob1 mUnk71;  // 0x71
    Blob1 mUnk72;  // 0x72
    Blob1 mUnk73;  // 0x73
    Blob1 mUnk74;  // 0x74
};

void Fn_7100778A3C(Props778A3C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100778A3C");

// 0x7100778A3C
void Fn_7100778A3C(Props778A3C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x305960B7:
            Fn_ReadProperties450F94(&p->mUnk10, in, scope);
            break;
        case 0xC78EFE10:
            Fn_ReadProps778E30(&p->mUnk08, in, scope);
            break;
        case 0x1877A1FF:
            Fn_71003628D0(&p->mUnk48, in, scope);
            break;
        case 0x9CFE5CA9:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x4920D152:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0xACAB1D47:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0xA9CE9197:
            Fn_71004C7AD8(&p->mUnk18, in, scope);
            break;
        case 0xDC8C1B86:
            Fn_ReadBool(&p->mUnk73, in, scope);
            break;
        case 0xCC4BC9A7:
            Fn_ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x3B14C889:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0x464F862A:
            p->mUnk68 = Fn_7100778DF0(in);
            break;
        case 0xA8B565FD:
            Fn_ReadBool(&p->mUnk71, in, scope);
            break;
        case 0xD27B7E04:
            Fn_71003628D0(&p->mUnk50, in, scope);
            break;
        case 0x2515D9EC:
            p->mUnk54 = Fn_7100778EC0(in);
            break;
        case 0x3DC73DF5:
            Fn_ReadBool(&p->mUnk72, in, scope);
            break;
        case 0x9D3FDB2F:
            Fn_71003628D0(&p->mUnk4C, in, scope);
            break;
        case 0x3B198420:
            Fn_ReadBool(&p->mUnk70, in, scope);
            break;
        case 0xBAE68865:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
