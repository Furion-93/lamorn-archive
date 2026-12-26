// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 Vtable_71017BC1F0[] __asm__("g_71017BC1F0");
void Fn_7100937B4C(u64, void*) __asm__("Fn_7100937B4C");
void CInputStream_ReadBuffered(void*, u32, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Obj937A00;

u64 Init937A00(Obj937A00* self, u64 a1);

// 0x7100937A00
u64 Init937A00(Obj937A00* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    At<u64>(frame, 0x18) = 0;
    Fn_7100937B4C(a1, (frame + 0x18));
    u64 v0 = At<u64>(frame, 0x18);
    At<u32>((void*)v0, 0x8) = 0x69A38E81;
    At<void*>((void*)v0, 0) = Vtable_71017BC1F0;
    u64 v1 = At<u64>(kNoRef, 0);
    u64 v2 = At<u64>(kNoRef, 0x8);
    u32 v3 = At<u32>(G_71013CB2A4, 0);
    At<u64>((void*)v0, 0xC) = v1;
    At<u32>((void*)v0, 0x1C) = v3;
    At<u64>((void*)v0, 0x14) = v2;
    u32 v5 = At<u32>(G_71013CB2A4, 0);
    At<u64>((void*)v0, 0x28) = At<u64>(kNoRef, 0x8);
    At<u32>((void*)v0, 0x30) = v5;
    At<u64>((void*)v0, 0x20) = v1;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if ((u32)r2 == 0x7CD3B30Cu) {
                ReadIdGuid16D604((frame + 0x4), self);
                u64 v6 = At<u64>(frame, 0x4);
                u64 v7 = At<u64>(frame, 0xC);
                At<u64>((void*)v0, 0x20) = v6;
                At<u64>((void*)v0, 0x28) = v7;
                At<u32>((void*)v0, 0x30) = At<u32>(frame, 0x14);
            } else {
                if ((u32)r2 != 0xF5CBBFCu) {
                    CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                } else {
                    ReadIdGuid16D604((frame + 0x4), self);
                    At<u32>((void*)v0, 0x1C) = At<u32>(frame, 0x14);
                    u64 v10 = At<u64>(frame, 0xC);
                    At<u64>((void*)v0, 0xC) = At<u64>(frame, 0x4);
                    At<u64>((void*)v0, 0x14) = v10;
                }
            }
            u32 t2 = (u32)((u32)l0 - 1);
            if ((u32)l0 != 1) {
                l0 = (u64)t2;
                continue;
            }
            break;
        }
    }
    return v0;
}
