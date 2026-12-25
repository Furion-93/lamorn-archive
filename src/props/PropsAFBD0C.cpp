// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsAFBD0C {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
};

void Fn_7100AFBD0C(PropsAFBD0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AFBD0C");

// 0x7100AFBD0C
void Fn_7100AFBD0C(PropsAFBD0C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x89FFB577:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        case 0x87B775D2:
            Fn_ReadProperty(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
