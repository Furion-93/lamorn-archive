// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps660908(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100660908");
void ReadArray1110070(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101110070");

struct Props110FF08 {
    u8 _00[0x8];
    u8 mProps08[0x138];       // 0x08
    u8 mArray140[0x20];       // 0x140
    StreamString mString160;  // 0x160
    StreamString mString178;  // 0x178
    bool mUnk190;             // 0x190
};

void ReadProps110FF08(Props110FF08* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710110FF08");

// 0x710110FF08
[[gnu::cold]] void ReadProps110FF08(Props110FF08* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA930E67A:
            ReadProps660908(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0xD8055C3C:
            ReadArray1110070(&p->mArray140, in, scope);  // count 10000
            break;  // count 10000
        case 0x28F43B12:
            ReadString(&p->mString160, in, scope);  // count 10000
            break;  // count 10000
        case 0xDE0C0EB3:
            ReadString(&p->mString178, in, scope);  // count 10000
            break;  // count 10000
        case 0x362425A8:
            ReadBool(&p->mUnk190, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
