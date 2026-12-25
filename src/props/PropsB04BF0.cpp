// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};

struct PropsB04BF0 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_7100B04BF0(PropsB04BF0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B04BF0");

// 0x7100B04BF0
void Fn_7100B04BF0(PropsB04BF0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x887B9E77:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 2
            break;  // count 2
        default:
            in.Skip(size);
            break;
        }
    }
}
