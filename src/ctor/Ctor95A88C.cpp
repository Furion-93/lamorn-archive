// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, void* scope) __asm__("Fn_710034D318");
u32 Fn_710095AA40(CInputStream& in) __asm__("Fn_710095AA40");

struct Props95A88C {
    u8 mUnk00[0x8];  // 0x00
    u8 mUnk08[0x108];  // 0x08
    u32 mUnk110;  // 0x110
};

void ReadProps95A88C(Props95A88C* p, CInputStream& in, void* const* scope) __asm__("_Z10Init95A88CP9Obj95A88CPhS1_");

// 0x710095A88C
[[gnu::cold]] void ReadProps95A88C(Props95A88C* p, CInputStream& in, void* const* scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x696CCA7B:
            Fn_710034D318(p->mUnk08, in, *scope);  // count 1000000
            break;
        case 0x39E4F847:
            p->mUnk110 = Fn_710095AA40(in);  // count 3999
            break;
        default:
                in.Skip(size);  // count 3999
                break;
            }
    }
}
