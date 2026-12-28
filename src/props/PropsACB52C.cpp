// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsACB52C {
    StreamCurve mCurve00;  // 0x00
    StreamCurve mCurve30;  // 0x30
    f32 mUnk60;            // 0x60
    u32 mUnk64;            // 0x64
    f32 mUnk68;            // 0x68
    u32 mUnk6C;            // 0x6C
    f32 mUnk70;            // 0x70
    f32 mUnk74;            // 0x74
    f32 mUnk78;            // 0x78
    f32 mUnk7C;            // 0x7C
    f32 mUnk80;            // 0x80
    f32 mUnk84;            // 0x84
    f32 mUnk88;            // 0x88
    f32 mUnk8C;            // 0x8C
    f32 mUnk90;            // 0x90
    f32 mUnk94;            // 0x94
    f32 mUnk98;            // 0x98
    f32 mUnk9C;            // 0x9C
    f32 mUnkA0;            // 0xA0
    f32 mUnkA4;            // 0xA4
    f32 mUnkA8;            // 0xA8
    f32 mUnkAC;            // 0xAC
    f32 mUnkB0;            // 0xB0
    f32 mUnkB4;            // 0xB4
};

void ReadPropsACB52C(PropsACB52C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100ACB52C
void ReadPropsACB52C(PropsACB52C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0B8F36CF:
            ReadLongValue(&p->mUnk64, in, scope);
            break;
        case 0x40A17A1B:
            ReadCurveInto(&p->mCurve30, in, scope);
            break;
        case 0xAFC03D3B:
            ReadLongValue(&p->mUnk6C, in, scope);
            break;
        case 0x17682E36:
            ReadCurveInto(&p->mCurve00, in, scope);
            break;
        case 0xFADD4881:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0x480BD75A:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0x718AB9A8:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0x9D208492:
            ReadFloat(&p->mUnk78, in, scope);
            break;
        case 0xAE4B364D:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0xD79C1BDB:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0xEB67EF0B:
            ReadFloat(&p->mUnk74, in, scope);
            break;
        case 0x283D93FE:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0x3D26A7C3:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0x76AC5261:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0xF498665E:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0x102120E4:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x68587284:
            ReadFloat(&p->mUnk7C, in, scope);
            break;
        case 0x937BF4F3:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0xA0A69B75:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0xC8515592:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0xD9418500:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0x18FED8D0:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0x39210739:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0x71AE9C20:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
