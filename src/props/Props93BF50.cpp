// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void ReadProps6F26F4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6F26F4P11Props6F26F4R12CInputStreamRK14LooseDataScope");

struct Props93BF50 {
    u8 _00[0x8];
    u8 mProps08[0x28];  // 0x08
    u8 mProps30[0x4];   // 0x30
    f32 mUnk34;         // 0x34
    f32 mUnk38;         // 0x38
    bool mUnk3C;        // 0x3C
};

void ReadProps93BF50(Props93BF50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710093BF50");

// 0x710093BF50
[[gnu::cold]] void ReadProps93BF50(Props93BF50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x5EC43DCB:
            ReadBool(&p->mUnk3C, in, scope);  // count 500
            break;  // count 500
        case 0x627F2BBF:
            ReadProps6F26F4(&p->mProps08, in, scope);
            break;
        case 0xF08EA57C:
            ReadFloat(&p->mUnk34, in, scope);  // count 125
            break;  // count 125
        case 0x9CAAA92D:
            ReadFloat(&p->mUnk38, in, scope);  // count 250
            break;  // count 250
        case 0xFF66F9EA:
            ReadProperties45CF6C(&p->mProps30, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
