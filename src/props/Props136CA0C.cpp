// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");

struct Props136CA0C {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08
    f32 mUnk28;       // 0x28
    f32 mUnk2C;       // 0x2C
};

void ReadProps136CA0C(Props136CA0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710136CA0C");

// 0x710136CA0C
void ReadProps136CA0C(Props136CA0C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE6C594DB:
            Fn_71006F2860(&p->mUnk08, in, scope);
            break;
        case 0x218839CD:
            ReadFloat(&p->mUnk2C, in, scope);
            break;
        case 0x248E3177:
            ReadFloat(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
