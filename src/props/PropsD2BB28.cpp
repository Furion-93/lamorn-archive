// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsD2BB28 {
    Blob4 mUnk00;  // 0x00
    Blob1 mUnk04;  // 0x04
};

void Fn_7100D2BB28(PropsD2BB28* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D2BB28");

// 0x7100D2BB28
[[gnu::cold]] void Fn_7100D2BB28(PropsD2BB28* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xFB57DBE2:
            Fn_71003628D0(&p->mUnk00, in, scope);  // count 500
            break;  // count 500
        case 0x5B874A49:
            Fn_ReadProperty(&p->mUnk04, in, scope);  // count 500
            break;  // count 500
        default:
            in.Skip(size);  // count 100
            break;  // count 100
        }
    }
}
