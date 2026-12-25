// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob128 {
    u8 mData[128];
};

struct Props11D6818 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob128 mUnk18;  // 0x18
    Blob1 mUnk98;  // 0x98
};

void Fn_71011D6818(Props11D6818* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D6818");

// 0x71011D6818
void Fn_71011D6818(Props11D6818* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x57D58EC0:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x61910128:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0xADC7383F:
            Fn_71007071B0(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
