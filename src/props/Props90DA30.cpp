// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005D7AB4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D7AB4");
void Fn_71005D80F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D80F0");
void Fn_71005D836C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D836C");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob128 {
    u8 mData[128];
};

struct Props90DA30 {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob24 mUnk88;  // 0x88
    Blob24 mUnkA0;  // 0xA0
    Blob1 mUnkB8;  // 0xB8
};

void Fn_710090DA30(Props90DA30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710090DA30");

// 0x710090DA30
[[gnu::cold]] void Fn_710090DA30(Props90DA30* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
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
            Fn_ReadBool(&p->mUnkB8, in, scope);  // count 123
            break;  // count 123
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
