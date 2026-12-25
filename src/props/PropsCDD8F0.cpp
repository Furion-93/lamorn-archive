// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsCDD8F0 {
    Blob20 mUnk00;  // 0x00
    Blob20 mUnk14;  // 0x14
    Blob20 mUnk28;  // 0x28
    Blob1 mUnk3C;  // 0x3C
    Blob1 mUnk3D;  // 0x3D
    Blob1 mUnk3E;  // 0x3E
};

void Fn_7100CDD8F0(PropsCDD8F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CDD8F0");

// 0x7100CDD8F0
void Fn_7100CDD8F0(PropsCDD8F0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7EA25C0C:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x1DF4549E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x79EA9C91:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x67DC6271:
            Fn_ReadBool(&p->mUnk3C, in, scope);
            break;
        case 0xE5B1C685:
            Fn_ReadBool(&p->mUnk3D, in, scope);
            break;
        case 0x7542FFFD:
            Fn_ReadBool(&p->mUnk3E, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
