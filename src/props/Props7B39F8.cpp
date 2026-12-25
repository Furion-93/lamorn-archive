// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007B3BA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B3BA0");
void Fn_71007B3E28(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B3E28");
void Fn_Props7B3C08_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props7B3C084LoadER12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob32 {
    u8 mData[32];
};

struct Props7B39F8 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob8 mUnk28;  // 0x28
    Blob1 mUnk30;  // 0x30
};

void Fn_71007B39F8(Props7B39F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B39F8");

// 0x71007B39F8
void Fn_71007B39F8(Props7B39F8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x0D434F68:
            Fn_Props7B3C08_Load(&p->mUnk28, in, scope);
            break;
        case 0x97B6E32C:
            Fn_71007B3E28(&p->mUnk30, in, scope);
            break;
        case 0x7A077C88:
            Fn_71007B3BA0(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
