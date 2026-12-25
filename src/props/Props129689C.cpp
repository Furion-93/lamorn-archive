// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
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
struct Blob16 {
    u8 mData[16];
};

struct Props129689C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob8 mUnk18;  // 0x18
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob4 mUnk28;  // 0x28
    Blob1 mUnk2C;  // 0x2C
};

void Fn_710129689C(Props129689C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710129689C");

// 0x710129689C
void Fn_710129689C(Props129689C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCFA045CF:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x7E826CB7:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0xBDE52580:
            Fn_ReadBool(&p->mUnk2C, in, scope);
            break;
        case 0xC874EAF1:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        case 0x4E98946B:
            Fn_ReadProperties450F94(&p->mUnk18, in, scope);
            break;
        case 0x7063D9F9:
            Fn_71003628D0(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
