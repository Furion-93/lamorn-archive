// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005D7AB4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D7AB4");
void Fn_71005D80F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D80F0");
void Fn_71005D836C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D836C");

struct Props90DA30 {
    u8 _00[0x8];
    u8 mUnk08[0x80];  // 0x08
    u8 mUnk88[0x18];  // 0x88
    u8 mUnkA0[0x18];  // 0xA0
    bool mUnkB8;      // 0xB8
};

void ReadProps90DA30(Props90DA30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710090DA30");

// 0x710090DA30
[[gnu::cold]] void ReadProps90DA30(Props90DA30* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3123
        u16 size = in.ReadShort();  // count 3123
        switch (id) {  // count 3123
        case 0x86AB4B1C:
            Fn_71005D836C(&p->mUnk08, in, scope);
            break;
        case 0xAD688297:
            Fn_71005D7AB4(&p->mUnk88, in, scope);
            break;
        case 0xFF440E69:
            Fn_71005D80F0(&p->mUnkA0, in, scope);
            break;
        case 0x48752E1F:
            ReadBool(&p->mUnkB8, in, scope);  // count 123
            break;  // count 123
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
