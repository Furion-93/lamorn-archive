// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct Props11BDF24 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob1 mUnk20;  // 0x20
    Blob1 mUnk21;  // 0x21
};

void Fn_71011BDF24(Props11BDF24* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011BDF24");

// 0x71011BDF24
void Fn_71011BDF24(Props11BDF24* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC0C46293:
            Fn_ReadProps57ADB8(&p->mUnk08, in, scope);
            break;
        case 0x79FD276B:
            Fn_ReadBool(&p->mUnk20, in, scope);
            break;
        case 0x99F66F1B:
            Fn_ReadBool(&p->mUnk21, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
