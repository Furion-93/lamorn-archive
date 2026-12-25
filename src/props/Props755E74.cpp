// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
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

struct Props755E74 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob1 mUnkA8;  // 0xA8
};

void Fn_7100755E74(Props755E74* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100755E74");

// 0x7100755E74
void Fn_7100755E74(Props755E74* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA3625DBD:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xD5D1527B:
            Fn_ReadBool(&p->mUnkA8, in, scope);
            break;
        case 0xAB048300:
            Fn_71004C7AD8(&p->mUnk68, in, scope);
            break;
        case 0x0AFD411D:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0xAE2B6BD0:
            Fn_71004C7AD8(&p->mUnk38, in, scope);
            break;
        case 0x8C8F86DF:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0x91B10398:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0xE7E7556B:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
