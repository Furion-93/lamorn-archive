// Property block loader (u16 count, then id, size, value; unknown ids are skipped) for an object with
// two id+GUID pairs, two curves (read into a temporary, then moved), an enum mapped through a
// sorted table and a few flags. Names are guesses.
#include "game/EnumMap.h"
#include "stream/PropertyCurve.h"

u8 ReadEnum4959B0(CInputStream& in) __asm__("Fn_71004959B0");  // 0x71004959B0

extern const EnumMapEntry kModes[3] __asm__("g_71013D51F0");  // 0x71013D51F0

struct Props494D34 {
    IdAndGuid mUnk00;    // 0x00
    IdAndGuid mUnk14;    // 0x14
    StreamCurve mUnk28;  // 0x28
    StreamCurve mUnk58;  // 0x58
    u32 mMode;           // 0x88
    u8 mUnk8C;           // 0x8C
    u32 mUnk90;          // 0x90
    u8 mUnk94;           // 0x94
    u8 mUnk95;           // 0x95
    bool mUnk96;         // 0x96
    bool mUnk97;         // 0x97
    bool mUnk98;         // 0x98
};

void ReadProps494D34(Props494D34* p, CInputStream& in);  // 0x7100494D34

[[gnu::always_inline]] inline void ReadCurve(StreamCurve* dst, CInputStream& in) {
    StreamCurve tmp;
    ReadCurve(&tmp, &in, nullptr);
    MoveCurve(dst, &tmp);
}

// M: compiler output differs (case order, register use); behaviour checked with equiv.py
// 0x7100494D34
void ReadProps494D34(Props494D34* p, CInputStream& in) {
    for (u32 i = 0, n = in.ReadShortInline(); i != n; i++) {
        u32 id = in.ReadLongInline();
        u16 size = in.ReadShortInline();
        switch (id) {
        case 0x379BD81A:
            ReadCurve(&p->mUnk58, in);
            break;
        case 0x9B478086: {
            IdAndGuid v;
            ReadIdAndGuid(&v, in);
            p->mUnk14 = v;
            break;
        }
        case 0x06F195AD:
            p->mUnk98 = in.ReadBoolInline();
            break;
        case 0x4CAC0877: {
            IdAndGuid v;
            ReadIdAndGuid(&v, in);
            p->mUnk00 = v;
            break;
        }
        case 0x10D41F80:
            p->mMode = LookupEnum(kModes, in.ReadLongInline(), 0);
            break;
        case 0xB1B9FF36:
            p->mUnk97 = in.ReadBoolInline();
            break;
        case 0xC5D9FB64:
            ReadCurve(&p->mUnk28, in);
            break;
        case 0x0A9F2B37:
            p->mUnk96 = in.ReadBoolInline();
            break;
        case 0x6F81C40F:
            p->mUnk90 = in.ReadLongInline();
            break;
        case 0xCC3740A1:
            p->mUnk94 = ReadEnum4959B0(in);
            break;
        case 0x454F2FB2:
            p->mUnk95 = ReadEnum4959B0(in);
            break;
        case 0xC3CCE53C:
            p->mUnk8C = ReadEnum4959B0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
