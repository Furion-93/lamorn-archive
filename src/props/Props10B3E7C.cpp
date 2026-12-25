// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct Props10B3E7C {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob20 mUnk68;  // 0x68
    Blob4 mUnk7C;  // 0x7C
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob1 mUnk88;  // 0x88
};

void Fn_71010B3E7C(Props10B3E7C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010B3E7C");

// 0x71010B3E7C
void Fn_71010B3E7C(Props10B3E7C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x150D1C57:
            Fn_ReadBool(&p->mUnk88, in, scope);
            break;
        case 0x0EEC1834:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x6787FDCC:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0x102C1B38:
            Fn_71004C7AD8(&p->mUnk38, in, scope);
            break;
        case 0xA131006C:
            Fn_ReadProperty(&p->mUnk7C, in, scope);
            break;
        case 0x51E8E13A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk68 = tmp;
            }
            break;
        case 0xC2525656:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
