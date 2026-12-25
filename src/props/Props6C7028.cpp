// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005489CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005489CC");
void Fn_71006C7210(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006C7210");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob16 {
    u8 mData[16];
};

struct Props6C7028 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob16 mUnk10;  // 0x10
    Blob16 mUnk20;  // 0x20
    Blob1 mUnk30;  // 0x30
    Blob1 mUnk31;  // 0x31
};

void Fn_71006C7028(Props6C7028* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006C7028");

// 0x71006C7028
void Fn_71006C7028(Props6C7028* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x684E5F4B:
            Fn_ReadBool(&p->mUnk30, in, scope);
            break;
        case 0x0CB26039:
            Fn_71006C7210(&p->mUnk20, in, scope);
            break;
        case 0x4DE75955:
            Fn_71006C7210(&p->mUnk10, in, scope);
            break;
        case 0xF9CD174E:
            Fn_71005489CC(&p->mUnk08, in, scope);
            break;
        case 0x648DEFD7:
            Fn_ReadBool(&p->mUnk31, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
