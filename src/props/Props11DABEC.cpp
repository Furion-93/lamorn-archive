// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7101117960(CInputStream& in) __asm__("Fn_7101117960");
void Fn_71011DADB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DADB0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct Props11DABEC {
    Blob20 mUnk00;  // 0x00
    Blob20 mUnk14;  // 0x14
    Blob32 mUnk28;  // 0x28
    u32 mUnk48;  // 0x48
    Blob1 mUnk4C;  // 0x4C
    Blob1 mUnk4D;  // 0x4D
    Blob1 mUnk4E;  // 0x4E
};

void Fn_71011DABEC(Props11DABEC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DABEC");

// 0x71011DABEC
void Fn_71011DABEC(Props11DABEC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFFE1F7BC:
            p->mUnk48 = Fn_7101117960(in);
            break;
        case 0xE04AE069:
            Fn_71011DADB0(&p->mUnk28, in, scope);
            break;
        case 0x68B2779A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xEB0BA997:
            Fn_ReadBool(&p->mUnk4E, in, scope);
            break;
        case 0x93E287EF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x4679AC13:
            Fn_ReadBool(&p->mUnk4D, in, scope);
            break;
        case 0xD8FD81C0:
            Fn_ReadBool(&p->mUnk4C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
