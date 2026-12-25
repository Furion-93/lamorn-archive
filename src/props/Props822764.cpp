// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100822820(CInputStream& in) __asm__("Fn_7100822820");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};

struct Props822764 {
    Blob4 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void ReadProps822764(Props822764* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100822764
[[gnu::cold]] void ReadProps822764(Props822764* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 999
        u16 size = in.ReadShort();  // count 999
        switch (id) {  // count 999
        case 0x98E20B52:
            p->mUnk04 = Fn_7100822820(in);  // count 500
            break;  // count 500
        case 0x6A6ED9DF:
            Fn_ReadProperty(&p->mUnk00, in, scope);  // count 498
            break;  // count 498
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
