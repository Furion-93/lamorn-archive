// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps8CB148(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CB148");

struct Props8CAF68 {
    u8 _00[0x8];
    u8 mProps08[0x100];  // 0x08
    f32 mUnk108;         // 0x108
    f32 mUnk10C;         // 0x10C
    f32 mUnk110;         // 0x110
    f32 mUnk114;         // 0x114
    bool mUnk118;        // 0x118
    bool mUnk119;        // 0x119
    bool mUnk11A;        // 0x11A
    bool mUnk11B;        // 0x11B
    bool mUnk11C;        // 0x11C
    bool mUnk11D;        // 0x11D
};

void ReadProps8CAF68(Props8CAF68* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CAF68");

// 0x71008CAF68
[[gnu::cold]] void ReadProps8CAF68(Props8CAF68* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 3879
        switch (id) {
        case 0xB3C40DFD:
            ReadFloat(&p->mUnk108, in, scope);  // count 1050000000
            break;
        case 0xBEA1A5DB:
            ReadBool(&p->mUnk11C, in, scope);  // count 131250000
            break;
        case 0xDCB64FB4:
            ReadFloat(&p->mUnk110, in, scope);  // count 675000000
            break;
        case 0xDE111BE5:
            ReadBool(&p->mUnk118, in, scope);
            break;
        case 0x06250583:
            ReadBool(&p->mUnk119, in, scope);  // count 600000000
            break;
        case 0x256D1C8B:
            ReadBool(&p->mUnk11D, in, scope);  // count 93750000
            break;
        case 0x5C9F1CC9:
            ReadFloat(&p->mUnk114, in, scope);  // count 225000000
            break;
        case 0x66F0725F:
            ReadFloat(&p->mUnk10C, in, scope);  // count 1050000000
            break;
        case 0x5CEDBC9A:
            ReadBool(&p->mUnk11B, in, scope);  // count 450000000
            break;
        case 0x6D16F8AB:
            ReadProps8CB148(&p->mProps08, in, scope);  // count 3000000000
            break;
        case 0x7C63BE51:
            ReadBool(&p->mUnk11A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
