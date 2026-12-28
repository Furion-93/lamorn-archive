// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAFE860 {
    IdAndGuid mUnk00;   // 0x00
    IdAndGuid mUnk14;   // 0x14
    IdAndGuid mUnk28;   // 0x28
    IdAndGuid mUnk3C;   // 0x3C
    IdAndGuid mUnk50;   // 0x50
    IdAndGuid mUnk64;   // 0x64
    IdAndGuid mUnk78;   // 0x78
    IdAndGuid mUnk8C;   // 0x8C
    IdAndGuid mUnkA0;   // 0xA0
    IdAndGuid mUnkB4;   // 0xB4
    IdAndGuid mUnkC8;   // 0xC8
    IdAndGuid mUnkDC;   // 0xDC
    IdAndGuid mUnkF0;   // 0xF0
    IdAndGuid mUnk104;  // 0x104
    IdAndGuid mUnk118;  // 0x118
    IdAndGuid mUnk12C;  // 0x12C
    IdAndGuid mUnk140;  // 0x140
    IdAndGuid mUnk154;  // 0x154
    IdAndGuid mUnk168;  // 0x168
    IdAndGuid mUnk17C;  // 0x17C
};

void ReadPropsAFE860(PropsAFE860* p, CInputStream& in);

// 0x7100AFE860
void ReadPropsAFE860(PropsAFE860* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDDA53303:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnkA0 = tmp;
            }
            break;
        case 0x19DE5F76:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk12C = tmp;
            }
            break;
        case 0xFD6EE80F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x58EEA373:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk64 = tmp;
            }
            break;
        case 0xA229E0CA:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0x028277C1:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk154 = tmp;
            }
            break;
        case 0xE94A61C2:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk78 = tmp;
            }
            break;
        case 0x3886C54F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk8C = tmp;
            }
            break;
        case 0xBF7BFB4E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnkDC = tmp;
            }
            break;
        case 0xCAA0F625:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnkB4 = tmp;
            }
            break;
        case 0x0B664AB9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk17C = tmp;
            }
            break;
        case 0x19AF18D4:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0xF5A07D7D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0xF9761B6C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk168 = tmp;
            }
            break;
        case 0x406D90CE:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk140 = tmp;
            }
            break;
        case 0x4EBC9384:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk3C = tmp;
            }
            break;
        case 0x86599058:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk118 = tmp;
            }
            break;
        case 0x01CD0930:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk104 = tmp;
            }
            break;
        case 0xE1B931EC:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnkC8 = tmp;
            }
            break;
        case 0x348D019A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnkF0 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
