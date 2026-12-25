// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71009D9F9C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D9F9C");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob96 {
    u8 mData[96];
};

struct Props9D9EDC {
    u8 mPadUnk00[0x8];
    Blob96 mUnk08;  // 0x08
    Blob1 mUnk68;  // 0x68
};

void Fn_71009D9EDC(Props9D9EDC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D9EDC");

// 0x71009D9EDC
void Fn_71009D9EDC(Props9D9EDC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0x40206EA9:
            Fn_71009D9F9C(&p->mUnk08, in, scope);
            break;
        case 0x5740B64B:
            Fn_ReadProperty(&p->mUnk68, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
