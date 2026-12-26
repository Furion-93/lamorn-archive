// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BC250[] __asm__("g_71017BC250");
void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
void Fn_7100964194(u64, void*) __asm__("Fn_7100964194");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj964030;

u64 Init964030(Obj964030* self, u64 a1);

// 0x7100964030
u64 Init964030(Obj964030* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    At<u64>(frame, 0x48) = 0;
    Fn_7100964194(a1, (frame + 0x48));
    u64 v0 = At<u64>(frame, 0x48);
    At<u32>((void*)v0, 0x8) = 0xBFFE69B2;
    At<void*>((void*)v0, 0) = Vtable_71017BC250;
    At<u64>((void*)v0, 0xC) = 0x8FFFFFFFF;
    At<u64>((void*)v0, 0x1C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x24) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x34) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x3C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x44) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x4C) = 0xFFFFFFFFFFFFFFFF;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = 0;
        for (;;) {
            u32 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if (r2 != 0x141E8A29u) {
                u64 t1 = (u64)(r3 & 0xFFFFull);  // cold
                CInputStream_ReadBuffered(self, 0, t1);  // cold
            } else {
                Fn_71004C6670((frame + 0), self);
                At<u32>((void*)v0, 0xC) = At<u32>(frame, 0);
                if (!((u64)((u64)v0 + 0xC) == (u64)((frame + 0)))) {
                    u64 v2 = (u64)(s32)At<u32>(frame, 0x4);
                    At<u32>((void*)v0, 0x10) = (u32)v2;
                    if (!((u32)v2 == 0)) {
                        u8* t2 = (u8*)((u64)((u64)((frame + 0x8)) + (v2 << 3)));
                        u64 l1 = (u64)((u64)v0 + 0x14);
                        u64 l2 = (u64)(frame + 0x8);
                        for (;;) {
                            u32 v3 = At<u32>((void*)l2, 0);
                            At<u32>((void*)l1, 0) = v3;
                            At<u32>((void*)l1, 0x4) = At<u32>((void*)l2, 0x4);
                            if ((u8*)((u64)l2 + 0x8) != t2) {
                                l1 = (u64)((u64)l1 + 0x8);
                                l2 = (u64)((u64)l2 + 0x8);
                                continue;
                            }
                            break;
                        }
                    }
                }
            }
            u32 t3 = (u32)((u32)l0 + 1);
            if (t3 == t0) {
                break;
            }
            l0 = (u64)t3;
        }
    }
    return v0;
}
