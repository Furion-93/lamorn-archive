// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsA6F218(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsA6F218P11PropsA6F218R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsA6F0E4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
};

void Fn_7100A6F0E4(PropsA6F0E4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6F0E4");

// 0x7100A6F0E4
[[gnu::cold]] void Fn_7100A6F0E4(PropsA6F0E4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 16
        u16 size = in.ReadShort();  // count 16
        switch (id) {  // count 16
        case 0x793C970D:
            Fn_ReadPropsA6F218(&p->mUnk08, in, scope);  // count 99
            break;  // count 99
        case 0x29D454B0:
            Fn_ReadProperty(&p->mUnk24, in, scope);  // count 100
            break;  // count 100
        case 0x9D450208:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 1
            break;  // count 1
        case 0xC87A5FDF:
            Fn_ReadBool(&p->mUnk28, in, scope);  // count 1
            break;  // count 1
        case 0xEE2DF8A2:
            Fn_ReadProperty(&p->mUnk20, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);
            break;
        }
    }
}
