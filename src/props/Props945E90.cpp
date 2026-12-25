// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob40 {
    u8 mData[40];
};
struct Blob72 {
    u8 mData[72];
};

struct Props945E90 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob72 mUnk30;  // 0x30
    Blob1 mUnk78;  // 0x78
    Blob1 mUnk79;  // 0x79
};

void Fn_7100945E90(Props945E90* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100945E90");

// 0x7100945E90
[[gnu::cold]] void Fn_7100945E90(Props945E90* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 6665
        u16 size = in.ReadShort();  // count 6665
        switch (id) {  // count 6665
        case 0x9240718C:
            Fn_ReadProps6BD980(&p->mUnk08, in, scope);  // count 3332
            break;  // count 3332
        case 0x3BC7D981:
            Fn_ReadProps6BD6D0(&p->mUnk30, in, scope);  // count 3333
            break;  // count 3333
        case 0x72C654D5:
            Fn_ReadBool(&p->mUnk79, in, scope);  // cold
            break;  // cold
        case 0x44B717D1:
            Fn_ReadBool(&p->mUnk78, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
