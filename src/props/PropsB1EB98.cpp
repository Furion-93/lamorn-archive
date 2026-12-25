// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsB1EB98 {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob1 mUnk88;  // 0x88
    Blob1 mUnk89;  // 0x89
};

void Fn_7100B1EB98(PropsB1EB98* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B1EB98");

// 0x7100B1EB98
[[gnu::cold]] void Fn_7100B1EB98(PropsB1EB98* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x6BE762BE:
            Fn_71005BA474(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x24795C9B:
            Fn_ReadBool(&p->mUnk88, in, scope);  // count 1000
            break;  // count 1000
        case 0x4DA287F1:
            Fn_ReadBool(&p->mUnk89, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
