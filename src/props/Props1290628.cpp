// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71012919F0(CInputStream& in) __asm__("Fn_71012919F0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props1290628 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    Blob1 mUnk18;  // 0x18
    Blob1 mUnk19;  // 0x19
    Blob1 mUnk1A;  // 0x1A
    Blob1 mUnk1B;  // 0x1B
    Blob1 mUnk1C;  // 0x1C
};

void Fn_7101290628(Props1290628* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101290628");

// 0x7101290628
[[gnu::cold]] void Fn_7101290628(Props1290628* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x8926E265:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x4ABAF9C3:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0x30E2F1FA:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0x8C2A208D:
            Fn_ReadBool(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0x8D7A3112:
            Fn_ReadBool(&p->mUnk19, in, scope);  // count 1000
            break;  // count 1000
        case 0xC1AC6A84:
            Fn_ReadBool(&p->mUnk1A, in, scope);  // count 1000
            break;  // count 1000
        case 0x3047C07A:
            Fn_ReadBool(&p->mUnk1B, in, scope);  // count 1000
            break;  // count 1000
        case 0x4C4148DF:
            Fn_ReadBool(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        case 0xFF1FF434:
            p->mUnk14 = Fn_71012919F0(in);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
