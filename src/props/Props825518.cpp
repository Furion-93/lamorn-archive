// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props825518 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_7100825518(Props825518* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825518");

// 0x7100825518
[[gnu::cold]] void Fn_7100825518(Props825518* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2856
        u16 size = in.ReadShort();  // count 2856
        switch (id) {  // count 2856
        case 0xCFA5CD61:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 900
            break;  // count 900
        case 0x6766D2D9:
            p->mUnk08 = Fn_ReadEnum5D5A50(in);
            break;
        case 0x649434DE:
            Fn_ReadBool(&p->mUnk10, in, scope);  // count 899
            break;  // count 899
        default:
            in.Skip(size);  // count 57
            break;  // count 57
        }
    }
}
