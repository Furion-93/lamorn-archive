// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct PropsA46484 {
    u8 _00[0x8];
    u8 mUnk08[0x30];      // 0x08
    u8 mUnk38[0x30];      // 0x38
    IdAndGuid mIdGuid68;  // 0x68
    IdAndGuid mIdGuid7C;  // 0x7C
    f32 mUnk90;           // 0x90
    f32 mUnk94;           // 0x94
    f32 mUnk98;           // 0x98
    f32 mUnk9C;           // 0x9C
    f32 mUnkA0;           // 0xA0
    f32 mUnkA4;           // 0xA4
    bool mUnkA8;          // 0xA8
    bool mUnkA9;          // 0xA9
    bool mUnkAA;          // 0xAA
    bool mUnkAB;          // 0xAB
    bool mUnkAC;          // 0xAC
    bool mUnkAD;          // 0xAD
};

void ReadPropsA46484(PropsA46484* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A46484");

// 0x7100A46484
void ReadPropsA46484(PropsA46484* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x303AFD10:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0x910BD80F:
            ReadBool(&p->mUnkA8, in, scope);
            break;
        case 0x5E148D89:
            Fn_71004C7AD8(&p->mUnk38, in, scope);
            break;
        case 0xE384D88B:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0x320DA9A6:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xDE1804F2:
            ReadBool(&p->mUnkAB, in, scope);
            break;
        case 0x2F1FA87C:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0xE2DDE249:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0x3F3419B5:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0xF14C7AF3:
            ReadBool(&p->mUnkAC, in, scope);
            break;
        case 0x9D5B46CD:
            ReadBool(&p->mUnkA9, in, scope);
            break;
        case 0xD1A7157C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid68 = tmp;
            }
            break;
        case 0x91945C87:
            ReadBool(&p->mUnkAA, in, scope);
            break;
        case 0xADD59565:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid7C = tmp;
            }
            break;
        case 0x39C04167:
            ReadBool(&p->mUnkAD, in, scope);
            break;
        case 0x69CBE189:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
