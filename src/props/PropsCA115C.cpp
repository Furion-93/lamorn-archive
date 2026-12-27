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

struct PropsCA115C {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob1 mUnk08;  // 0x08
};

void Fn_7100CA115C(PropsCA115C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CA115C");

// 0x7100CA115C
[[gnu::cold]] void Fn_7100CA115C(PropsCA115C* p, CInputStream& in, const LooseDataScope& scope) {  // hot
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3000
        u16 size = in.ReadShort();  // count 3000
        switch (id) {  // count 3000
        case 0x8455D3E9:
            Fn_71003628D0(&p->mUnk00, in, scope);
            break;
        case 0x67B09686:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        case 0xF73970ED:
            Fn_71003628D0(&p->mUnk04, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
