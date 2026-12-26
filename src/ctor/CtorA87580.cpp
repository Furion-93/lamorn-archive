// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BB710[] __asm__("g_71017BB710");
void ReadGuid(void*, void*) __asm__("Fn_7100144F8C");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100A876BC(u64, void*) __asm__("Fn_7100A876BC");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjA87580;

u64 InitA87580(ObjA87580* self, u64 a1);

// 0x7100A87580
u64 InitA87580(ObjA87580* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x28) = 0;
    Fn_7100A876BC(a1, frame + 0x28);
    u64 v0 = At<u64>(frame, 0x28);
    At<u32>(v0, 0x8) = 0xC344D827;
    At<u64>(v0, 0x14) = 0;
    At<u32>(v0, 0x1C) = 0;
    At<void*>(v0, 0) = Vtable_71017BB710;
    At<u64>(v0, 0xC) = 0;
    At<u8>(v0, 0x20) = 1;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if (r2 == 0xEE9A2E3u) {
                u32 r4 = CInputStream_ReadBool(self);
                At<u8>(v0, 0x20) = (u8)(r4 & 1);
            } else {
                if (r2 == 0x583B381u) {
                    ReadGuid(frame, self);
                    u64 v1 = At<u64>(frame, 0);
                    u64 v2 = At<u64>(frame, 0x8);
                    At<u64>(v0, 0x10) = v1;
                    At<u64>(v0, 0x18) = v2;
                } else {
                    if (r2 != 0xA470C946u) {
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                    } else {
                        u32 r7 = Fn_71005523C4(self);
                        At<u32>(v0, 0xC) = r7;
                    }
                }
            }
            u32 t3 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t3;
                continue;
            }
            break;
        }
    }
    return v0;
}
