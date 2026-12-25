// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct Props11D84FC {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob16 mUnk20;  // 0x20
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
    Blob1 mUnk3A;  // 0x3A
};

void ReadProps11D84FC(Props11D84FC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D84FC
void ReadProps11D84FC(Props11D84FC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE4BC4AFF:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x294DC894:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0xF033D30B:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0x7AE7A309:
            Fn_ReadBool(&p->mUnk39, in, scope);
            break;
        case 0xADAB1DCB:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0x1A622474:
            Fn_ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0xEA8B8272:
            Fn_ReadBool(&p->mUnk38, in, scope);
            break;
        case 0x68A9BF83:
            Fn_ReadProperty(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
