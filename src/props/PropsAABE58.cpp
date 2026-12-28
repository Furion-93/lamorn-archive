// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void ReadSharedDirect69AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
u32 ReadEnumAAC170(CInputStream& in) __asm__("Fn_7100AAC170");

struct PropsAABE58 {
    u8 _00[0x8];
    u8 mRef08[0x10];    // 0x08
    u8 mProps18[0x80];  // 0x18
    u8 mProps98[0x80];  // 0x98
    f32 mUnk118;        // 0x118
    f32 mUnk11C;        // 0x11C
    f32 mUnk120;        // 0x120
    f32 mUnk124;        // 0x124
    u32 mEnum128;       // 0x128
    f32 mUnk12C;        // 0x12C
    f32 mUnk130;        // 0x130
    f32 mUnk134;        // 0x134
    f32 mUnk138;        // 0x138
    f32 mUnk13C;        // 0x13C
    bool mUnk140;       // 0x140
    bool mUnk141;       // 0x141
    bool mUnk142;       // 0x142
    bool mUnk143;       // 0x143
    bool mUnk144;       // 0x144
    bool mUnk145;       // 0x145
};

void ReadPropsAABE58(PropsAABE58* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AABE58");

// 0x7100AABE58
void ReadPropsAABE58(PropsAABE58* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x02C93DA6:
            ReadFloat(&p->mUnk130, in, scope);
            break;
        case 0xB5296EA6:
            ReadFloat(&p->mUnk134, in, scope);
            break;
        case 0x56E9AF60:
            ReadProps5BA474(&p->mProps18, in, scope);
            break;
        case 0xD954FE6C:
            ReadSharedDirect69AFC0(&p->mRef08, in, scope);
            break;
        case 0xB66DBE69:
            ReadProps5BA474(&p->mProps98, in, scope);
            break;
        case 0x4478E3E6:
            ReadFloat(&p->mUnk120, in, scope);
            break;
        case 0x6106E172:
            p->mEnum128 = ReadEnumAAC170(in);
            break;
        case 0xE6024A27:
            ReadBool(&p->mUnk144, in, scope);
            break;
        case 0x4A79070D:
            ReadFloat(&p->mUnk138, in, scope);
            break;
        case 0xF95587EE:
            ReadBool(&p->mUnk140, in, scope);
            break;
        case 0xD7118010:
            ReadBool(&p->mUnk143, in, scope);
            break;
        case 0xBB74535A:
            ReadFloat(&p->mUnk118, in, scope);
            break;
        case 0xA663E8B2:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        case 0x93953C7B:
            ReadFloat(&p->mUnk12C, in, scope);
            break;
        case 0x0AF7576C:
            ReadBool(&p->mUnk142, in, scope);
            break;
        case 0xFBE04004:
            ReadBool(&p->mUnk141, in, scope);
            break;
        case 0x34EFB4F9:
            ReadBool(&p->mUnk145, in, scope);
            break;
        case 0x7ECC4D9B:
            ReadFloat(&p->mUnk13C, in, scope);
            break;
        case 0xE2696F5A:
            ReadFloat(&p->mUnk124, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
