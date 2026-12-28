// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps9991FC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009991FC");
void ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");

struct Props998FFC {
    u8 _00[0x8];
    u8 mProps08[0x80];   // 0x08
    u8 mProps88[0x78];   // 0x88
    u8 mProps100[0x78];  // 0x100
    u8 mProps178[0x78];  // 0x178
    f32 mUnk1F0;         // 0x1F0
    bool mUnk1F4;        // 0x1F4
    bool mUnk1F5;        // 0x1F5
    bool mUnk1F6;        // 0x1F6
    bool mUnk1F7;        // 0x1F7
    bool mUnk1F8;        // 0x1F8
};

void ReadProps998FFC(Props998FFC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100998FFC");

// 0x7100998FFC
[[gnu::cold]] void ReadProps998FFC(Props998FFC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDAA50E07:
            ReadProps7FBC18(&p->mProps08, in, scope);  // count 250
            break;  // count 250
        case 0x6B2E85F8:
            ReadBool(&p->mUnk1F8, in, scope);  // count 1
            break;  // count 1
        case 0x3E8D48D5:
            ReadProps9991FC(&p->mProps88, in, scope);  // count 250
            break;  // count 250
        case 0xC26117E7:
            ReadProps9991FC(&p->mProps100, in, scope);  // count 250
            break;  // count 250
        case 0x6FFFF953:
            ReadBool(&p->mUnk1F7, in, scope);  // count 1
            break;  // count 1
        case 0x72BCDF92:
            ReadBool(&p->mUnk1F5, in, scope);  // count 64
            break;  // count 64
        case 0x61C48CE4:
            ReadProps9991FC(&p->mProps178, in, scope);  // count 250
            break;  // count 250
        case 0xF7EBBFA0:
            ReadBool(&p->mUnk1F4, in, scope);  // count 1
            break;  // count 1
        case 0x39915A31:
            ReadFloat(&p->mUnk1F0, in, scope);  // count 250
            break;  // count 250
        case 0x6DC3886B:
            ReadBool(&p->mUnk1F6, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
