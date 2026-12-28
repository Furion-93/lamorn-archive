// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");

struct Props71D188 {
    u8 _00[0x8];
    u8 mActions[0x108];  // 0x08
    bool mUnk110;        // 0x110
    bool mUnk111;        // 0x111
};

void ReadProps71D188(Props71D188* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710071D188");

// 0x710071D188
void ReadProps71D188(Props71D188* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE239573D:  // InputActionScope.Actions
            Fn_710034D318(&p->mActions, in, *(void* const*)&scope);
            break;
        case 0xA236C2CB:
            ReadBool(&p->mUnk110, in, scope);  // count 100
            break;  // count 100
        case 0xCADA4187:
            ReadBool(&p->mUnk111, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
