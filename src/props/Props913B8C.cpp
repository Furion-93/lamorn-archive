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

struct Props913B8C {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_7100913B8C(Props913B8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100913B8C");

// 0x7100913B8C
[[gnu::cold]] void Fn_7100913B8C(Props913B8C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort(); // hot
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x86589606:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        case 0x6F556F55:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0x64D6F399:
            Fn_ReadProperty(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
