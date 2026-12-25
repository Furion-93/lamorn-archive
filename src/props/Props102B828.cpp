// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71011DBA54(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DBA54");
void Fn_71011DBD58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DBD58");
void Fn_71011DCC9C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DCC9C");

struct Blob1 {
    u8 mData[1];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct Props102B828 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob12 mUnk28;  // 0x28
    Blob20 mUnk34;  // 0x34
    Blob24 mUnk48;  // 0x48
    Blob1 mUnk60;  // 0x60
};

void Fn_710102B828(Props102B828* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710102B828");

// 0x710102B828
void Fn_710102B828(Props102B828* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x30FBB790:
            Fn_71011DCC9C(&p->mUnk34, in, scope);
            break;
        case 0x736E5890:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xD1E9D29D:
            Fn_71011DBD58(&p->mUnk60, in, scope);
            break;
        case 0x0951BF3E:
            Fn_71011DCC9C(&p->mUnk48, in, scope);
            break;
        case 0x54F39685:
            Fn_71011DBA54(&p->mUnk28, in, scope);
            break;
        case 0x7470B292:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
