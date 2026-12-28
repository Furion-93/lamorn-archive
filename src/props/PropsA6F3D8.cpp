// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");

struct PropsA6F3D8 {
    u8 _00[0x8];
    u32 mFlags08;         // 0x08
    StreamGuid mGuid0C;   // 0x0C
    IdAndGuid mIdGuid1C;  // 0x1C
    u32 mFlags30;         // 0x30
    u8 _34[0x4];
    u8 mUnk38[0x108];     // 0x38
    u8 mUnk140[0x1];      // 0x140
};

void ReadPropsA6F3D8(PropsA6F3D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6F3D8");

// 0x7100A6F3D8
void ReadPropsA6F3D8(PropsA6F3D8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x4EC08696:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags08 = tmp;
            }
            break;
        case 0x7D700F17:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid0C = tmp;
            }
            break;
        case 0x8F3E8DE6:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags30 = tmp;
            }
            break;
        case 0x4F708A90:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0xA6D90D8D:
            Fn_710034D318(&p->mUnk38, in, *(void* const*)&scope);
            break;
        case 0x69614667:
            Fn_710034D318(&p->mUnk140, in, *(void* const*)&scope);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
