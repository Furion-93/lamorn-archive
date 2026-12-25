// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003F4FA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003F4FA0");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_71009EFFF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009EFFF0");
void Fn_ReadLongSkipBlock(void* out, CInputStream& in) __asm__("_Z17ReadLongSkipBlockPjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct Props9EFEB4 {
    Blob4 mUnk00;  // 0x00
    u8 mPadUnk04[0x4];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob1 mUnk48;  // 0x48
};

void Fn_71009EFEB4(Props9EFEB4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009EFEB4");

// 0x71009EFEB4
[[gnu::cold]] void Fn_71009EFEB4(Props9EFEB4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x15C468C9:
            {
                Blob4 tmp;
                Fn_ReadLongSkipBlock(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xD7D555B0:
            Fn_71009EFFF0(&p->mUnk28, in, scope);
            break;
        case 0x8FB5A6FB:
            Fn_71006F2860(&p->mUnk48, in, scope);
            break;
        case 0x9A7B18F3:
            Fn_71003F4FA0(&p->mUnk08, in, scope);  // count 123
            break;  // count 123
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
