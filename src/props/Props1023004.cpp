// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7101023140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101023140");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct Props1023004 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    Blob1 mUnk2C;  // 0x2C
    Blob1 mUnk2D;  // 0x2D
};

void Fn_7101023004(Props1023004* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101023004");

// 0x7101023004
[[gnu::cold]] void Fn_7101023004(Props1023004* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE23529B4:
            Fn_7101023140(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x2A185EB5:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x1D587825:
            Fn_ReadBool(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0x87369415:
            Fn_ReadBool(&p->mUnk2D, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
