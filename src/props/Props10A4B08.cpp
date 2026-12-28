// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
u32 ReadEnum7BE590(CInputStream& in) __asm__("Fn_71007BE590");
void ReadArray10A4E00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A4E00");

struct Props10A4B08 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    u8 mUnk28[0x30];    // 0x28
    StreamVec3 mUnk58;  // 0x58
    u8 _64[0x4];
    u8 mProps68[0x80];  // 0x68
    u8 mPropsE8[0x80];  // 0xE8
    f32 mUnk168;        // 0x168
    f32 mUnk16C;        // 0x16C
    f32 mUnk170;        // 0x170
    f32 mUnk174;        // 0x174
    f32 mUnk178;        // 0x178
    f32 mUnk17C;        // 0x17C
    f32 mUnk180;        // 0x180
    f32 mUnk184;        // 0x184
    f32 mUnk188;        // 0x188
    u32 mEnum18C;       // 0x18C
};

void ReadProps10A4B08(Props10A4B08* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A4B08");

// 0x71010A4B08
void ReadProps10A4B08(Props10A4B08* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD71B0F5B:
            ReadFloat(&p->mUnk16C, in, scope);
            break;
        case 0xB073ADBB:
            ReadFloat(&p->mUnk17C, in, scope);
            break;
        case 0x51B478A2:
            ReadFloat(&p->mUnk168, in, scope);
            break;
        case 0x91DDE0BD:
            ReadFloat(&p->mUnk188, in, scope);
            break;
        case 0xC54B6349:
            ReadProps5BA474(&p->mProps68, in, scope);
            break;
        case 0x152651AE:
            ReadFloat(&p->mUnk170, in, scope);
            break;
        case 0x6FEE8C1A:
            ReadFloat(&p->mUnk174, in, scope);
            break;
        case 0xAF3D0767:
            ReadArray10A4E00(&p->mArray08, in, scope);
            break;
        case 0xBE42D772:
            p->mEnum18C = ReadEnum7BE590(in);
            break;
        case 0xC57B3D33:
            ReadProps5BA474(&p->mPropsE8, in, scope);
            break;
        case 0x4C916860:
            ReadFloat(&p->mUnk184, in, scope);
            break;
        case 0x8889041D:
            ReadFloat(&p->mUnk178, in, scope);
            break;
        case 0x8A810578:
            ReadFloat(&p->mUnk180, in, scope);
            break;
        case 0x0B7B47DC:
            Fn_71004C7AD8(&p->mUnk28, in, scope);
            break;
        case 0x6FB0B332:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
