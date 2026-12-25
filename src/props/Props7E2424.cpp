// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_Props7E2738_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props7E27384LoadER12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7E2684(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7E2684P11Props7E2684R12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob2 {
    u8 mData[2];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob6 {
    u8 mData[6];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};

struct Props7E2424 {
    u8 mPadUnk00[0x8];
    Blob2 mUnk08;  // 0x08
    Blob6 mUnk0A;  // 0x0A
    Blob48 mUnk10;  // 0x10
    Blob16 mUnk40;  // 0x40
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob1 mUnk5C;  // 0x5C
};

void Fn_71007E2424(Props7E2424* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E2424");

// 0x71007E2424
void Fn_71007E2424(Props7E2424* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xFB469204:
            Fn_ReadProps7E2684(&p->mUnk08, in, scope);
            break;
        case 0xCE534BA6:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x342D67CF:
            Fn_71001E2C20(&p->mUnk10, in, scope);
            break;
        case 0xEA16BCB9:
            Fn_Props7E2738_Load(&p->mUnk0A, in, scope);
            break;
        case 0x1CB90DAF:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0xCC1DC65A:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0x553BAB47:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x08E48E96:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
