// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};

struct Props8522CC {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob8 mUnk10;  // 0x10
    Blob1 mUnk18;  // 0x18
};

void Fn_71008522CC(Props8522CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008522CC");

// 0x71008522CC
[[gnu::cold]] void Fn_71008522CC(Props8522CC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x99CA6357:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);
            break;
        case 0x66CA994E:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        case 0x2C528AD3:
            Fn_ReadProperties450F94(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
