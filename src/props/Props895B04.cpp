// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100895CE8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100895CE8");
void Fn_7100895FD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100895FD8");
void Fn_71008962C8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008962C8");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};

struct Props895B04 {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob1 mUnk20;  // 0x20
};

void ReadProps895B04(Props895B04* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100895B04
void ReadProps895B04(Props895B04* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x5E2E83FD:
            Fn_7100895CE8(&p->mUnk00, in, scope);
            break;
        case 0x7934DAEC:
            Fn_7100895FD8(&p->mUnk10, in, scope);
            break;
        case 0xD13E0665:
            Fn_71008962C8(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
