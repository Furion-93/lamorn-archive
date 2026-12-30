// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps897984(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100897984");
void Fn_7100897C14(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100897C14");

struct Props89777C {
    u8 _00[0x8];
    u8 mUnk08[0x2B8];    // 0x08
    u8 mProps2C0[0x38];  // 0x2C0
    bool mUnk2F8;        // 0x2F8
    bool mUnk2F9;        // 0x2F9
};

void ReadProps89777C(Props89777C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710089777C
[[gnu::cold]] void ReadProps89777C(Props89777C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x6D15946E:
            Fn_7100897C14(&p->mUnk08, in, scope);  // count 100000
            break;
        case 0xDC73749C:
            ReadBool(&p->mUnk2F9, in, scope);  // count 2000
            break;
        case 0xCEF063C0:
            ReadBool(&p->mUnk2F8, in, scope);  // count 4000
            break;
        case 0xBF268605:
            ReadProps897984(&p->mProps2C0, in, scope);  // count 100000
            break;
        default:
            in.Skip(size);  // count 999
            break;
        }
    }
}
