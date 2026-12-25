// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob36 {
    u8 mData[36];
};

struct Props9C4B70 {
    u8 mPadUnk00[0x8];
    Blob36 mUnk08;  // 0x08
    Blob4 mUnk2C;  // 0x2C
    Blob1 mUnk30;  // 0x30
};

void Fn_71009C4B70(Props9C4B70* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009C4B70");

// 0x71009C4B70
[[gnu::cold]] void Fn_71009C4B70(Props9C4B70* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xA3B68008:
            Fn_ReadProps6BD980(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x43C78373:
            Fn_ReadProperty(&p->mUnk2C, in, scope);  // count 1000
            break;  // count 1000
        case 0xBBE5A4E5:
            Fn_ReadProperty(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
