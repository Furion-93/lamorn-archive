// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_ReadMappedEnum10329E0(CInputStream& in) __asm__("_Z21ReadMappedEnum10329E0R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsFE0690 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_7100FE0690(PropsFE0690* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE0690");

// 0x7100FE0690
void Fn_7100FE0690(PropsFE0690* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE234E333:
            Fn_71003628D0(&p->mUnk08, in, scope);
            break;
        case 0xE0F7A3F4:
            Fn_71003628D0(&p->mUnk10, in, scope);
            break;
        case 0xAF7B5282:
            p->mUnk0C = Fn_ReadMappedEnum10329E0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
