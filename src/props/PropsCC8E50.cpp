// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsCC8E50 {
    Blob20 mUnk00;  // 0x00
    Blob16 mUnk14;  // 0x14
    Blob16 mUnk24;  // 0x24
    Blob1 mUnk34;  // 0x34
};

void Fn_7100CC8E50(PropsCC8E50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CC8E50");

// 0x7100CC8E50
void Fn_7100CC8E50(PropsCC8E50* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDC34F9CC:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x5892F7FE:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk24 = tmp;
            }
            break;
        case 0x8B5CFE7B:
            Fn_ReadProperty(&p->mUnk34, in, scope);
            break;
        case 0x8998D224:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
