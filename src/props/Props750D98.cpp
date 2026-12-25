// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps599B20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps599B20P11Props599B20R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct Props750D98 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob48 mUnk28;  // 0x28
    Blob4 mUnk58;  // 0x58
    Blob1 mUnk5C;  // 0x5C
};

void Fn_7100750D98(Props750D98* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100750D98");

// 0x7100750D98
void Fn_7100750D98(Props750D98* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);  // count 3422
        u16 size = ReadShortHot(in);  // count 3422
        switch (id) {  // count 3422
        case 0xE28CFBDB:
            Fn_ReadProps599B20(&p->mUnk08, in, scope);  // count 2000
            break;  // count 2000
        case 0x7D09F3A5:
            Fn_ReadBool(&p->mUnk5C, in, scope);  // count 444
            break;  // count 444
        case 0x7076A0D6:
            Fn_71001E2C20(&p->mUnk28, in, scope);  // count 666
            break;  // count 666
        case 0x12B9D381:
            Fn_ReadProperty(&p->mUnk58, in, scope);  // count 296
            break;  // count 296
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
