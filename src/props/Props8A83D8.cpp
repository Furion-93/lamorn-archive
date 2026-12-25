// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_71008A8680(CInputStream& in) __asm__("Fn_71008A8680");
void Fn_Props8A8798_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props8A87984LoadER12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps8A86C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps8A86C0P11Props8A86C0R12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};

struct Props8A83D8 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob16 mUnk14;  // 0x14
    Blob16 mUnk24;  // 0x24
    Blob24 mUnk34;  // 0x34
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
};

void Fn_71008A83D8(Props8A83D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A83D8");

// 0x71008A83D8
void Fn_71008A83D8(Props8A83D8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x71A54FEC:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0xAC9D00FF:
            Fn_Props8A8798_Load(&p->mUnk34, in, scope);
            break;
        case 0x1E06AE0E:
            Fn_ReadProps8A86C0(&p->mUnk08, in, scope);
            break;
        case 0x9099F5B4:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0x727F471D:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x62C6948A:
            Fn_71003628D0(&p->mUnk50, in, scope);
            break;
        case 0xBD5CACCD:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0xA8B34F39:
            p->mUnk5C = Fn_71008A8680(in);
            break;
        case 0x5A5C6760:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk24 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
