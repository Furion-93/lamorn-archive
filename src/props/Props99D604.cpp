// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710072B720(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072B720");
u32 Fn_71007852F0(CInputStream& in) __asm__("Fn_71007852F0");
void ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void ReadProps6F26F4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6F26F4P11Props6F26F4R12CInputStreamRK14LooseDataScope");

struct Props99D604 {
    u8 _00[0x8];
    u8 mProps08[0x28];  // 0x08
    u8 mProps30[0x8];   // 0x30
    u8 mUnk38[0x10];    // 0x38
    f32 mUnk48;         // 0x48
    u32 mUnk4C;         // 0x4C
    bool mUnk50;        // 0x50
    bool mUnk51;        // 0x51
    bool mUnk52;        // 0x52
};

void ReadProps99D604(Props99D604* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099D604");

// 0x710099D604
[[gnu::cold]] void ReadProps99D604(Props99D604* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 6183
        u16 size = in.ReadShort();  // count 6183
        switch (id) {  // count 6183
        case 0xC76350A3:
            ReadFloat(&p->mUnk48, in, scope);  // count 1
            break;  // count 1
        case 0xE1CAB31C:
            ReadBool(&p->mUnk50, in, scope);  // count 112
            break;  // count 112
        case 0xE8A96A27:
            p->mUnk4C = Fn_71007852F0(in);  // count 1
            break;  // count 1
        case 0xE7A1F7FA:
            ReadProps6F26F4(&p->mProps08, in, scope);  // count 2001
            break;  // count 2001
        case 0xC504E4FB:
            ReadProperties45CF6C(&p->mProps30, in, scope);  // count 2000
            break;  // count 2000
        case 0xEF5E499A:
            Fn_710072B720(&p->mUnk38, in, scope);  // count 1999
            break;  // count 1999
        case 0xD62AD21B:
            ReadBool(&p->mUnk51, in, scope);  // count 64
            break;  // count 64
        case 0xFB1C0553:
            ReadBool(&p->mUnk52, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
