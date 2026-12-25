// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005B55E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005B55E0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob80 {
    u8 mData[80];
};

struct Props818F70 {
    u8 mPadUnk00[0x8];
    Blob80 mUnk08;  // 0x08
    Blob4 mUnk58;  // 0x58
    Blob1 mUnk5C;  // 0x5C
};

void Fn_7100818F70(Props818F70* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100818F70");

// 0x7100818F70
void Fn_7100818F70(Props818F70* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xD13F6335:
            Fn_71005B55E0(&p->mUnk08, in, scope);
            break;
        case 0xCED81051:
            Fn_ReadProperty(&p->mUnk58, in, scope);  // count 100
            break;  // count 100
        case 0x082C551B:
            Fn_ReadProperty(&p->mUnk5C, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
