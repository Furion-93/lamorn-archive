// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsA5448C {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob1 mUnk18;  // 0x18
};

void Fn_7100A5448C(PropsA5448C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A5448C");

// 0x7100A5448C
void Fn_7100A5448C(PropsA5448C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7D7B39FB:
            Fn_ReadProperty(&p->mUnk14, in, scope);
            break;
        case 0xD76667A6:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0x0BE422AC:
            Fn_71003628D0(&p->mUnk18, in, scope);
            break;
        case 0xD618C99F:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        case 0xED33625F:
            Fn_ReadProperty(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
