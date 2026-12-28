// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct Props8CFFF0 {
    u8 mUnk00[0x30];     // 0x00
    StreamCurve mUnk30;  // 0x30
    f32 mUnk60;          // 0x60
    bool mUnk64;         // 0x64
    bool mUnk65;         // 0x65
    bool mUnk66;         // 0x66
};

void ReadProps8CFFF0(Props8CFFF0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008CFFF0
void ReadProps8CFFF0(Props8CFFF0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x08377FEF:
            ReadBool(&p->mUnk65, in, scope);
            break;
        case 0x4DD28AB4:
            ReadCurveInto(&p->mUnk30, in, scope);
            break;
        case 0x0F2734AA:
            Fn_71004C7AD8(&p->mUnk00, in, scope);
            break;
        case 0xCEEE73BE:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0xF28D93BA:
            ReadBool(&p->mUnk66, in, scope);
            break;
        case 0x3F540741:
            ReadBool(&p->mUnk64, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
