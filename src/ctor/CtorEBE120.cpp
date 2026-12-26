// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 Vtable_71017BBFF0[] __asm__("g_71017BBFF0");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100EBE23C(u64, void*) __asm__("Fn_7100EBE23C");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct ObjEBE120;

u64 InitEBE120(ObjEBE120* self, u64 a1);

// 0x7100EBE120
u64 InitEBE120(ObjEBE120* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x38) = 0;
    Fn_7100EBE23C(a1, (frame + 0x38));
    u64 v0 = At<u64>(frame, 0x38);
    At<void*>((void*)v0, 0) = Vtable_71017BBFF0;
    At<u64>((void*)v0, 0x8) = 0xFA644C6B;
    u32 v1 = At<u32>(kNoRef, 0x10);
    u64 v2 = At<u64>(kNoRef, 0);
    At<u64>((void*)v0, 0x18) = At<u64>(G_71013CB29C, 0);
    At<u64>((void*)v0, 0x10) = v2;
    At<u32>((void*)v0, 0x20) = v1;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        bool again;
#pragma nounroll
        do {  // warm
            u32 t2 = (u32)((u32)l0 - 1);  // warm
            u64 r2 = CInputStream_ReadLong(self);  // warm
            u64 r3 = CInputStream_ReadShort(self);  // warm
            if ((u32)r2 == 0xF5CBBFCu) {  // warm
                ReadIdGuid16D604((frame + 0xC), self);  // warm
                At<u32>((void*)v0, 0x20) = At<u32>(frame, 0x1C);  // warm
                u64 v5 = At<u64>(frame, 0xC);  // warm
                u64 v6 = At<u64>(frame, 0x14);  // warm
                At<u64>((void*)v0, 0x10) = v5;  // warm
                At<u64>((void*)v0, 0x18) = v6;  // warm
            } else {
                if ((u32)r2 != 0xC6C34430u) {  // warm
                    CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // warm
                } else {
                    u64 r6 = Fn_71005523C4(self);  // warm
                    At<u32>((void*)v0, 0xC) = (u32)r6;  // warm
                }
            }
            again = (u32)l0 != 1;  // warm
            l0 = (u64)t2;  // warm
        } while (again);  // warm
    }
    return v0;
}
