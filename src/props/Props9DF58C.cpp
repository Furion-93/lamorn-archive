// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710069AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
void Fn_71009DF720(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009DF720");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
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
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct Props9DF58C {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob16 mUnk28;  // 0x28
    Blob8 mUnk38;  // 0x38
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob1 mUnk4C;  // 0x4C
};

void Fn_71009DF58C(Props9DF58C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009DF58C");

// 0x71009DF58C
[[gnu::cold]] void Fn_71009DF58C(Props9DF58C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0x3CECF32D:
            Fn_71009DF720(&p->mUnk08, in, scope);
            break;
        case 0x1F7AE3D1:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 16
            break;  // count 16
        case 0x0198DF33:
            Fn_710069AFC0(&p->mUnk28, in, scope);
            break;
        case 0xE6F81C32:
            Fn_ReadProperty(&p->mUnk48, in, scope);  // count 8
            break;  // count 8
        case 0x71CF0031:
            Fn_ReadProperties450F94(&p->mUnk38, in, scope);
            break;
        case 0x8162F1D0:
            Fn_ReadBool(&p->mUnk4C, in, scope);  // count 8
            break;  // count 8
        case 0x75EC78C9:
            Fn_ReadProperty(&p->mUnk44, in, scope);  // count 16
            break;  // count 16
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
