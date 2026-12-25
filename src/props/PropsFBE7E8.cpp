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

struct PropsFBE7E8 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
    Blob1 mUnk25;  // 0x25
};

void Fn_7100FBE7E8(PropsFBE7E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FBE7E8");

// 0x7100FBE7E8
void Fn_7100FBE7E8(PropsFBE7E8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC9B51B55:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        case 0x7EE07EA5:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        case 0x81A44574:
            Fn_ReadBool(&p->mUnk24, in, scope);
            break;
        case 0x948ACFD1:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x5067DADC:
            Fn_ReadBool(&p->mUnk25, in, scope);
            break;
        case 0x5EF945BE:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
