// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps4509A8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004509A8");
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");

struct Props99B2C0 {
    u8 _00[0x8];
    u8 mUnk08[0x80];   // 0x08
    u8 mProps88[0x1];  // 0x88
};

void ReadProps99B2C0(Props99B2C0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099B2C0");

// 0x710099B2C0
[[gnu::cold]] void ReadProps99B2C0(Props99B2C0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x1745C038:
            Fn_71007071B0(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x3B1CEB0A:
            ReadProps4509A8(&p->mProps88, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
