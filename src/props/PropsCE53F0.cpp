// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsCE53F0 {
    Blob4 mUnk00;  // 0x00
    Blob1 mUnk04;  // 0x04
};

void ReadPropsCE53F0(PropsCE53F0* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CE53F0
void ReadPropsCE53F0(PropsCE53F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE4FF5E80:
            Fn_71003628D0(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0xAC35EBDC:
            Fn_71003628D0(&p->mUnk04, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
