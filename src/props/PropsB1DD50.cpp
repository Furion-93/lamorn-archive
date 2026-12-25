// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsB1DD50 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_7100B1DD50(PropsB1DD50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B1DD50");

// 0x7100B1DD50
void Fn_7100B1DD50(PropsB1DD50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 19
        u16 size = in.ReadShort();  // count 19
        switch (id) {  // count 19
        case 0x43639F25:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 8
            break;  // count 8
        case 0xDF1E9A21:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 10
            break;  // count 10
        case 0xAB9D730A:
            Fn_ReadBool(&p->mUnk10, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
