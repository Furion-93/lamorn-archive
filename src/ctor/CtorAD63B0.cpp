// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 Vtable_71017BB8B0[] __asm__("g_71017BB8B0");
void DestroyHashedCStr(void*) __asm__("Fn_710041D920");
void Fn_7100499A5C(void*, void*) __asm__("Fn_7100499A5C");
void Fn_7100AD64D8(u64, void*) __asm__("Fn_7100AD64D8");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_Record86AC20_aSERKS_(void*, void*) __asm__("_ZN12Record86AC20aSERKS_");

struct ObjAD63B0;

u64 InitAD63B0(ObjAD63B0* self, u64 a1);

// 0x7100AD63B0
u64 InitAD63B0(ObjAD63B0* self, u64 a1) {
    alignas(16) u8 loc0[0x20];
    alignas(8) u8 loc38[8];
    At<u64>(loc38, 0) = 0;
    Fn_7100AD64D8(a1, (loc38 + 0));
    u64 v0 = At<u64>(loc38, 0);
    At<u32>((void*)v0, 0x8) = 0xF88B6A18;
    At<u8>((void*)v0, 0x30) = 0;
    At<u64>((void*)v0, 0x18) = 0;
    At<u64>((void*)v0, 0x20) = 0;
    At<void*>((void*)v0, 0) = Vtable_71017BB8B0;
    At<void*>((void*)v0, 0x10) = G_71013BF994;
    At<u32>((void*)v0, 0x28) = 0x811C9DC5;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if (r2 == 0x234988CFu) {
                u32 r4 = CInputStream_ReadBool(self);
                u32 t1 = (u32)(r4 & 1);
                At<u8>((void*)v0, 0x30) = (u8)t1;
            } else {
                if (r2 != 0xE6F25481u) {
                    CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // cold
                } else {
                    Fn_7100499A5C((loc0 + 0), self);
                    Fn_Record86AC20_aSERKS_((u8*)v0 + 0x10, (loc0 + 0));
                    DestroyHashedCStr((loc0 + 0));
                }
            }
            u32 t3 = (u32)((u32)l0 - 1);
            if ((u32)l0 != 1) {
                l0 = (u64)t3;
                continue;
            }
            break;
        }
    }
    return v0;
}
