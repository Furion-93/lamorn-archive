// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71008AE130(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008AE130");

struct Props8ADF30 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mUnk18[0x10];    // 0x18
    f32 mUnk28;         // 0x28
    f32 mUnk2C;         // 0x2C
    f32 mUnk30;         // 0x30
    bool mUnk34;        // 0x34
    bool mUnk35;        // 0x35
    bool mUnk36;        // 0x36
    bool mUnk37;        // 0x37
    bool mUnk38;        // 0x38
    bool mUnk39;        // 0x39
};

void ReadProps8ADF30(Props8ADF30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008ADF30");

// 0x71008ADF30
void ReadProps8ADF30(Props8ADF30* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6C7B21BC:
            Fn_71008AE130(&p->mUnk18, in, scope);
            break;
        case 0xAA3ACA19:
            ReadFloat(&p->mUnk30, in, scope);
            break;
        case 0x59EE934E:
            ReadBool(&p->mUnk37, in, scope);
            break;
        case 0x1B6F41D6:
            ReadBool(&p->mUnk36, in, scope);
            break;
        case 0xF231D2B8:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x993799E8:
            ReadBool(&p->mUnk38, in, scope);
            break;
        case 0x56CD7A0B:
            ReadBool(&p->mUnk35, in, scope);
            break;
        case 0x93097B37:
            ReadFloat(&p->mUnk28, in, scope);
            break;
        case 0xD0B66AFF:
            ReadBool(&p->mUnk34, in, scope);
            break;
        case 0xF05753EE:
            ReadFloat(&p->mUnk2C, in, scope);
            break;
        case 0x72C3B408:
            ReadBool(&p->mUnk39, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
