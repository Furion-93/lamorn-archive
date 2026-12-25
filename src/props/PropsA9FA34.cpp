// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA9FA34 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob48 mUnk98;  // 0x98
    Blob48 mUnkC8;  // 0xC8
    Blob48 mUnkF8;  // 0xF8
    Blob48 mUnk128;  // 0x128
    Blob4 mUnk158;  // 0x158
    Blob4 mUnk15C;  // 0x15C
    Blob4 mUnk160;  // 0x160
    Blob1 mUnk164;  // 0x164
};

void Fn_7100A9FA34(PropsA9FA34* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9FA34");

// 0x7100A9FA34
void Fn_7100A9FA34(PropsA9FA34* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3AC1B234:
            Fn_71004C7AD8(&p->mUnk98, in, scope);
            break;
        case 0x18EA565B:
            Fn_ReadProperty(&p->mUnk15C, in, scope);
            break;
        case 0x50465EEF:
            Fn_71004C7AD8(&p->mUnk128, in, scope);
            break;
        case 0x898B07BC:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0x24E3BEDB:
            Fn_71001E2C20(&p->mUnkC8, in, scope);
            break;
        case 0x1049A046:
            Fn_71001E2C20(&p->mUnkF8, in, scope);
            break;
        case 0x4C75CE08:
            Fn_ReadProperty(&p->mUnk158, in, scope);
            break;
        case 0x82C912FE:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x1F1213AE:
            Fn_ReadProperty(&p->mUnk160, in, scope);
            break;
        case 0x9BED2EBE:
            Fn_ReadBool(&p->mUnk164, in, scope);
            break;
        case 0x6861163D:
            Fn_71001E2C20(&p->mUnk68, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
