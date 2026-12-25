// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_7100996040(CInputStream& in) __asm__("Fn_7100996040");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props995F4C {
    u32 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob1 mUnk08;  // 0x08
};

void ReadProps995F4C(Props995F4C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100995F4C
[[gnu::cold]] void ReadProps995F4C(Props995F4C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2008
        u16 size = in.ReadShort();  // count 2008
        switch (id) {  // count 2008
        case 0x69E1BE0B:
            p->mUnk00 = Fn_7100996040(in);
            break;
        case 0xABBFFA9C:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        case 0xF6892EEB:
            Fn_71003628D0(&p->mUnk04, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
