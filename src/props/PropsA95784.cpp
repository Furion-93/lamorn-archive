// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProps635408(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps635408P11Props635408R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob40 {
    u8 mData[40];
};
struct Blob72 {
    u8 mData[72];
};
struct Blob80 {
    u8 mData[80];
};

struct PropsA95784 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob80 mUnk30;  // 0x30
    Blob72 mUnk80;  // 0x80
    Blob1 mUnkC8;  // 0xC8
};

void Fn_7100A95784(PropsA95784* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A95784");

// 0x7100A95784
[[gnu::cold]] void Fn_7100A95784(PropsA95784* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE54DFCB8:
            Fn_ReadProps6BD980(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x735C9C82:
            Fn_ReadProps635408(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x4B529D43:
            Fn_ReadProps6BD6D0(&p->mUnk80, in, scope);  // count 10000
            break;  // count 10000
        case 0x8C12A202:
            Fn_ReadProps6BD6D0(&p->mUnkC8, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
