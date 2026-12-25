// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsAAB5F8 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u32 mUnk1C;  // 0x1C
    Blob1 mUnk20;  // 0x20
};

void Fn_7100AAB5F8(PropsAAB5F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AAB5F8");

// 0x7100AAB5F8
[[gnu::cold]] void Fn_7100AAB5F8(PropsAAB5F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2008
        u16 size = in.ReadShort();  // count 2008
        switch (id) {  // count 2008
        case 0x6F3D4561:
            p->mUnk1C = Fn_ReadEnum5D5A50(in);
            break;
        case 0xE3889867:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x0E52219A:
            Fn_71003628D0(&p->mUnk20, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
