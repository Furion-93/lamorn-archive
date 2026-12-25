// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties4BBB84(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties4BBB84P16Properties4BBB84R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob48 {
    u8 mData[48];
};

struct Props857B68 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob8 mUnk38;  // 0x38
    Blob4 mUnk40;  // 0x40
    Blob1 mUnk44;  // 0x44
};

void Fn_7100857B68(Props857B68* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100857B68");

// 0x7100857B68
void Fn_7100857B68(Props857B68* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x820CECD1:
            Fn_ReadProperties4BBB84(&p->mUnk38, in, scope);
            break;
        case 0x5B95B931:
            Fn_ReadBool(&p->mUnk44, in, scope);  // count 8
            break;  // count 8
        case 0xEB93B322:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 10
            break;  // count 10
        case 0x0A72CB5F:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
