// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");

struct Props1248AD4 {
    u8 _00[0x8];
    u8 mUnk08[0x20];    // 0x08
    u8 mUnk28[0x370];   // 0x28
    IdAndGuid mUnk398;  // 0x398
    IdAndGuid mUnk3AC;  // 0x3AC
    IdAndGuid mUnk3C0;  // 0x3C0
    IdAndGuid mUnk3D4;  // 0x3D4
    f32 mUnk3E8;        // 0x3E8
    u32 mUnk3EC;        // 0x3EC
    f32 mUnk3F0;        // 0x3F0
    f32 mUnk3F4;        // 0x3F4
    f32 mUnk3F8;        // 0x3F8
    f32 mUnk3FC;        // 0x3FC
    bool mUnk400;       // 0x400
    bool mUnk401;       // 0x401
};

void ReadProps1248AD4(Props1248AD4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101248AD4");

// 0x7101248AD4
void ReadProps1248AD4(Props1248AD4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD5DEC952:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk398 = tmp;
            }
            break;
        case 0x52DD61B5:
            ReadLongValue(&p->mUnk3EC, in, scope);
            break;
        case 0xA5D63055:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk3AC = tmp;
            }
            break;
        case 0x18A91AC9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk3C0 = tmp;
            }
            break;
        case 0xEDE15FC8:
            ReadBool(&p->mUnk400, in, scope);
            break;
        case 0x6B537798:
            ReadFloat(&p->mUnk3E8, in, scope);
            break;
        case 0xB7B5AFFC:
            ReadFloat(&p->mUnk3F4, in, scope);
            break;
        case 0x415B8B18:
            ReadFloat(&p->mUnk3FC, in, scope);
            break;
        case 0x904CCA86:
            Fn_71006F2860(&p->mUnk08, in, scope);
            break;
        case 0x9D4D43BC:
            ReadFloat(&p->mUnk3F0, in, scope);
            break;
        case 0x0F9D041F:
            ReadBool(&p->mUnk401, in, scope);
            break;
        case 0x13044DDB:
            Fn_710053AAFC(&p->mUnk28, in, scope);
            break;
        case 0xD9C10146:
            ReadFloat(&p->mUnk3F8, in, scope);
            break;
        case 0x61056036:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk3D4 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
