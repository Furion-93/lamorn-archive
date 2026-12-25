// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100556318(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100556318");
void Fn_ReadProperties61EEF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties61EEF0P16Properties61EEF0R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob104 {
    u8 mData[104];
};

struct Props61EC48 {
    Blob16 mUnk00;  // 0x00
    Blob104 mUnk10;  // 0x10
    Blob104 mUnk78;  // 0x78
    Blob104 mUnkE0;  // 0xE0
    Blob16 mUnk148;  // 0x148
    Blob4 mUnk158;  // 0x158
    Blob4 mUnk15C;  // 0x15C
    Blob1 mUnk160;  // 0x160
};

void Fn_710061EC48(Props61EC48* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061EC48");

// 0x710061EC48
void Fn_710061EC48(Props61EC48* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xD00004ED:
            Fn_7100556318(&p->mUnkE0, in, scope);
            break;
        case 0xB0509263:
            Fn_ReadProperties61EEF0(&p->mUnk00, in, scope);
            break;
        case 0xBED681B0:
            Fn_7100556318(&p->mUnk78, in, scope);
            break;
        case 0xA5CC074F:
            Fn_7100556318(&p->mUnk10, in, scope);
            break;
        case 0x550FEF0E:
            Fn_ReadProperty(&p->mUnk158, in, scope);
            break;
        case 0x2C48DEBA:
            Fn_ReadProperty(&p->mUnk15C, in, scope);
            break;
        case 0xAF806C3A:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk148 = tmp;
            }
            break;
        case 0x1BAC2DCB:
            Fn_71003628D0(&p->mUnk160, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
