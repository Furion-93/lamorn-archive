// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Props11C0838 {
    u8 _00[0x8];
    u8 mProps08[0x18];  // 0x08
    StreamVec3 mUnk20;  // 0x20
    StreamVec3 mUnk2C;  // 0x2C
    u8 mProps38[0x4];   // 0x38
    u8 mProps3C[0x4];   // 0x3C
    f32 mUnk40;         // 0x40
    bool mUnk44;        // 0x44
};

void ReadProps11C0838(Props11C0838* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011C0838");

// 0x71011C0838
void ReadProps11C0838(Props11C0838* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1C0FE467:
            ReadProps57ADB8(&p->mProps08, in, scope);
            break;
        case 0xC8F81452:
            ReadProperties34A6E4(&p->mProps38, in, scope);
            break;
        case 0x29B565A4:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x1B28C161:
            ReadProperties34A6E4(&p->mProps3C, in, scope);
            break;
        case 0x8833E91E:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk2C = tmp;
            }
            break;
        case 0x1F8B7B9A:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        case 0x901AA321:
            ReadBool(&p->mUnk44, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
