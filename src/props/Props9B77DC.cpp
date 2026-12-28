// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005D836C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D836C");
void Fn_71009B78F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B78F0");

struct Props9B77DC {
    u8 _00[0x8];
    u8 mUnk08[0x10];  // 0x08
    u8 mUnk18[0x80];  // 0x18
    bool mUnk98;      // 0x98
    bool mUnk99;      // 0x99
};

void ReadProps9B77DC(Props9B77DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B77DC");

// 0x71009B77DC
[[gnu::cold]] void ReadProps9B77DC(Props9B77DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1499
        u16 size = in.ReadShort();  // count 1499
        switch (id) {  // count 1499
        case 0xD14147C4:
            ReadBool(&p->mUnk99, in, scope);  // count 499
            break;  // count 499
        case 0xE9EF38E0:
            Fn_71005D836C(&p->mUnk18, in, scope);  // count 250
            break;  // count 250
        case 0x195708DE:
            Fn_71009B78F0(&p->mUnk08, in, scope);  // count 500
            break;  // count 500
        case 0xCC4E6778:
            ReadBool(&p->mUnk98, in, scope);  // count 249
            break;  // count 249
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
