// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100622B30(CInputStream& in) __asm__("Fn_7100622B30");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props622A50 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_7100622A50(Props622A50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100622A50");

// 0x7100622A50
void Fn_7100622A50(Props622A50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD61B3C8E:
            p->mUnk08 = Fn_7100622B30(in);  // count 333
            break;  // count 333
        case 0x9850725F:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 111
            break;  // count 111
        case 0x25315220:
            Fn_ReadBool(&p->mUnk10, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
