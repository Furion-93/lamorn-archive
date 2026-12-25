// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71005B55E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005B55E0");
void Fn_7100F38EF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F38EF0");
void Fn_7100F38F70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F38F70");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob80 {
    u8 mData[80];
};

struct PropsF38CDC {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob32 mUnk48;  // 0x48
    Blob32 mUnk68;  // 0x68
    Blob32 mUnk88;  // 0x88
    Blob80 mUnkA8;  // 0xA8
    Blob80 mUnkF8;  // 0xF8
    Blob80 mUnk148;  // 0x148
    Blob80 mUnk198;  // 0x198
    Blob1 mUnk1E8;  // 0x1E8
};

void Fn_7100F38CDC(PropsF38CDC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F38CDC");

// 0x7100F38CDC
[[gnu::cold]] void Fn_7100F38CDC(PropsF38CDC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250
        u16 size = in.ReadShort();  // count 250
        switch (id) {  // count 250
        case 0x9E801393:
            Fn_7100F38EF0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xC8564518:
            Fn_7100F38F70(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x20A004A8:
            Fn_7100F38F70(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0x3366E4F4:
            Fn_7100F38F70(&p->mUnk68, in, scope);  // count 10000
            break;  // count 10000
        case 0x15D2834B:
            Fn_7100F38F70(&p->mUnk88, in, scope);  // count 10000
            break;  // count 10000
        case 0xC0027C6C:
            Fn_71005B55E0(&p->mUnkA8, in, scope);  // count 10000
            break;  // count 10000
        case 0x62CD8B22:
            Fn_71005B55E0(&p->mUnkF8, in, scope);  // count 10000
            break;  // count 10000
        case 0xA3719997:
            Fn_71005B55E0(&p->mUnk148, in, scope);  // count 10000
            break;  // count 10000
        case 0x18B5F28F:
            Fn_71005B55E0(&p->mUnk198, in, scope);  // count 10000
            break;  // count 10000
        case 0x32597DCF:
            Fn_71003628D0(&p->mUnk1E8, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
}
