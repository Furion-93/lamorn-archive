// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob40 {
    u8 mData[40];
};
struct Blob72 {
    u8 mData[72];
};

struct Props118E664 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob72 mUnk30;  // 0x30
    Blob1 mUnk78;  // 0x78
};

void Fn_710118E664(Props118E664* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710118E664");

// 0x710118E664
void Fn_710118E664(Props118E664* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF71B0893:
            Fn_ReadProps6BD980(&p->mUnk08, in, scope);
            break;
        case 0x34242E60:
            Fn_ReadProps6BD6D0(&p->mUnk78, in, scope);
            break;
        case 0x45DBE277:
            Fn_ReadProps6BD6D0(&p->mUnk30, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
