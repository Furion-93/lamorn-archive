// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u8 Fn_71004959B0(CInputStream& in) __asm__("Fn_71004959B0");
u32 Fn_7101032AB0(CInputStream& in) __asm__("Fn_7101032AB0");
u32 Fn_71011D5870(CInputStream& in) __asm__("Fn_71011D5870");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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

struct Props11D59A4 {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u8 mUnk68;  // 0x68
    u8 mPadUnk69[0x3];
    Blob4 mUnk6C;  // 0x6C
    u8 mUnk70;  // 0x70
    u8 mUnk71;  // 0x71
    Blob1 mUnk72;  // 0x72
    Blob1 mUnk73;  // 0x73
    Blob1 mUnk74;  // 0x74
};

void Fn_71011D59A4(Props11D59A4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D59A4");

// 0x71011D59A4
[[gnu::cold]] void Fn_71011D59A4(Props11D59A4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x03A87689:
            Fn_71001E2C20(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        case 0xCC6D5D52:
            p->mUnk68 = Fn_71004959B0(in);  // count 1000
            break;  // count 1000
        case 0x4E3216B4:
            Fn_ReadProperty(&p->mUnk6C, in, scope);  // count 1000
            break;  // count 1000
        case 0x942AFE6E:
            Fn_ReadBool(&p->mUnk72, in, scope);  // count 1000
            break;  // count 1000
        case 0xFA7474B1:
            Fn_ReadBool(&p->mUnk73, in, scope);  // count 1000
            break;  // count 1000
        case 0xFC8E1814:
            Fn_71001E2C20(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0x8362EA24:
            p->mUnk64 = Fn_71011D5870(in);  // count 1000
            break;  // count 1000
        case 0xA11DFF95:
            Fn_ReadBool(&p->mUnk74, in, scope);  // count 1000
            break;  // count 1000
        case 0x0C3DE911:
            p->mUnk70 = Fn_71004959B0(in);  // count 1000
            break;  // count 1000
        case 0x22537CE3:
            p->mUnk71 = Fn_71004959B0(in);  // count 1000
            break;  // count 1000
        case 0x8133794B:
            p->mUnk60 = Fn_7101032AB0(in);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
