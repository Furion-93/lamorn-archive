// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Props11BDF24 {
    u8 _00[0x8];
    u8 mProps08[0x18];  // 0x08
    bool mUnk20;        // 0x20
    bool mUnk21;        // 0x21
};

void ReadProps11BDF24(Props11BDF24* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011BDF24");

// 0x71011BDF24
[[gnu::cold]] void ReadProps11BDF24(Props11BDF24* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xC0C46293:
                ReadProps57ADB8(&p->mProps08, in, scope);  // count 1
                break;
            case 0x79FD276B:
                ReadBool(&p->mUnk20, in, scope);  // count 1
                break;
            case 0x99F66F1B:
                ReadBool(&p->mUnk21, in, scope);  // count 1
                break;
            default:
                in.Skip(size);  // count 1
                break;
            }
        } while (--n != 0);
    }
}
