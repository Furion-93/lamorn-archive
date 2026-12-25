// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71009CD840(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009CD840");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob72 {
    u8 mData[72];
};

struct Props9CD784 {
    u8 mPadUnk00[0x8];
    Blob72 mUnk08;  // 0x08
    Blob1 mUnk50;  // 0x50
};

void Fn_71009CD784(Props9CD784* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009CD784");

// 0x71009CD784
[[gnu::cold]] void Fn_71009CD784(Props9CD784* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC33BA8AB:
            Fn_71009CD840(&p->mUnk08, in, scope);
            break;
        case 0xDE09700F:
            Fn_ReadBool(&p->mUnk50, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
