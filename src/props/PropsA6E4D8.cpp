// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");
void ReadArrayA6E7D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6E7D0");

struct PropsA6E4D8 {
    u8 mUnk00[0x20];    // 0x00
    u8 mArray20[0x20];  // 0x20
    u8 mUnk40[0x20];    // 0x40
    f32 mUnk60;         // 0x60
    f32 mUnk64;         // 0x64
    f32 mUnk68;         // 0x68
    f32 mUnk6C;         // 0x6C
    f32 mUnk70;         // 0x70
    f32 mUnk74;         // 0x74
    f32 mUnk78;         // 0x78
    f32 mUnk7C;         // 0x7C
    f32 mUnk80;         // 0x80
    f32 mUnk84;         // 0x84
    f32 mUnk88;         // 0x88
    f32 mUnk8C;         // 0x8C
    f32 mUnk90;         // 0x90
    u32 mUnk94;         // 0x94
    u32 mUnk98;         // 0x98
};

void ReadPropsA6E4D8(PropsA6E4D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6E4D8");

// 0x7100A6E4D8
void ReadPropsA6E4D8(PropsA6E4D8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x81CA5E98:
            ReadLongValue(&p->mUnk94, in, scope);
            break;
        case 0x18E450BF:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0xFF4738D0:
            ReadLongValue(&p->mUnk98, in, scope);
            break;
        case 0x0B6C3A5C:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0x32D3B3A4:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0xC2BCAD6B:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0xF669B2F0:
            Fn_710053A930(&p->mUnk00, in, scope);
            break;
        case 0xA71E9A19:
            Fn_710053A930(&p->mUnk40, in, scope);
            break;
        case 0x31D0D03F:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0x09A35842:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0x159A28FD:
            ReadFloat(&p->mUnk74, in, scope);
            break;
        case 0x39B97CC8:
            ReadArrayA6E7D0(&p->mArray20, in, scope);
            break;
        case 0x8CF32374:
            ReadFloat(&p->mUnk7C, in, scope);
            break;
        case 0xA518961B:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0x260D088E:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0x0D94DEB4:
            ReadFloat(&p->mUnk78, in, scope);
            break;
        case 0x3720C357:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0x04DC8F5E:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
