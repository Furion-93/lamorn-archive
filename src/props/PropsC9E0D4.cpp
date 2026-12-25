// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsC9E0D4 {
    Blob20 mUnk00;  // 0x00
    Blob16 mUnk14;  // 0x14
    Blob1 mUnk24;  // 0x24
};

void Fn_7100C9E0D4(PropsC9E0D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9E0D4");

// 0x7100C9E0D4
void Fn_7100C9E0D4(PropsC9E0D4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDA9942EA:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0xA8C65A6C:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x44D10DC3:
            Fn_ReadBool(&p->mUnk24, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
