// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100A57EE0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A57EE0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsA57DA0 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob8 mUnk28;  // 0x28
    Blob20 mUnk30;  // 0x30
    Blob1 mUnk44;  // 0x44
};

void Fn_7100A57DA0(PropsA57DA0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A57DA0");

// 0x7100A57DA0
[[gnu::cold]] void Fn_7100A57DA0(PropsA57DA0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4493
        u16 size = in.ReadShort();  // count 4493
        switch (id) {  // count 4493
        case 0xEDF0D4F3:
            Fn_7100A57EE0(&p->mUnk08, in, scope);  // count 2000
            break;  // count 2000
        case 0x4B38C2DC:
            Fn_ReadProperties450F94(&p->mUnk28, in, scope);  // count 2000
            break;  // count 2000
        case 0x47CF147A:
            Fn_71003628D0(&p->mUnk44, in, scope);  // count 370
            break;  // count 370
        case 0x4973C1F7:
            {
                Blob20 tmp;  // count 123
                Fn_ReadIdGuid16D604(&tmp, in);  // count 123
                p->mUnk30 = tmp;  // count 123
            }
            break;  // count 123
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
