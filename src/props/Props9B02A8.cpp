// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71009B03E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B03E0");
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

struct Props9B02A8 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob1 mUnk30;  // 0x30
    Blob1 mUnk31;  // 0x31
};

void Fn_71009B02A8(Props9B02A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B02A8");

// 0x71009B02A8
void Fn_71009B02A8(Props9B02A8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x9009E3FF:
            Fn_ReadProperty(&p->mUnk2C, in, scope);  // count 2
            break;  // count 2
        case 0x29425282:
            Fn_ReadBool(&p->mUnk31, in, scope);  // count 1
            break;  // count 1
        case 0x505F5C49:
            Fn_71009B03E0(&p->mUnk08, in, scope);  // count 4000
            break;  // count 4000
        case 0xC3AF14F5:
            Fn_ReadBool(&p->mUnk30, in, scope);  // count 2000
            break;  // count 2000
        case 0x45C70567:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 64
            break;  // count 64
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
