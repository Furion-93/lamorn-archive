// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props11DB410 {
    Blob4 mUnk00;  // 0x00
    Blob1 mUnk04;  // 0x04
};

void Fn_71011DB410(Props11DB410* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DB410");

// 0x71011DB410
void Fn_71011DB410(Props11DB410* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x17BE11DF:
            Fn_ReadProperty(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0xFD047726:
            Fn_ReadProperty(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
