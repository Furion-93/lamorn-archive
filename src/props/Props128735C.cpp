// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7101287460(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101287460");

struct Props128735C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mUnk18[0x10];    // 0x18
    bool mUnk28;        // 0x28
};

void ReadProps128735C(Props128735C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710128735C");

// 0x710128735C
void ReadProps128735C(Props128735C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x80C3EE02:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x8FB2AF9A:
            Fn_7101287460(&p->mUnk18, in, scope);
            break;
        case 0x5844616F:
            ReadBool(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
