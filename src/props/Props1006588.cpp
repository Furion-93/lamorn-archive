// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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

struct Props1006588 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
    Blob1 mUnk25;  // 0x25
    Blob1 mUnk26;  // 0x26
    Blob1 mUnk27;  // 0x27
};

void Fn_7101006588(Props1006588* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101006588");

// 0x7101006588
void Fn_7101006588(Props1006588* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9ECE1151:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x5471FF96:
            Fn_ReadBool(&p->mUnk25, in, scope);
            break;
        case 0xACF40707:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        case 0x7BE4B168:
            Fn_ReadBool(&p->mUnk27, in, scope);
            break;
        case 0x82ACAAFA:
            Fn_71003628D0(&p->mUnk20, in, scope);
            break;
        case 0xC124D7A5:
            Fn_ReadBool(&p->mUnk26, in, scope);
            break;
        case 0xA09CCD3B:
            Fn_ReadBool(&p->mUnk24, in, scope);
            break;
        case 0x66DE09BC:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
