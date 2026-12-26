// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBC10[] __asm__("g_71017BBC10");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100EB67E4(u64, void*) __asm__("Fn_7100EB67E4");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB6590;

u64 InitEB6590(ObjEB6590* self, u64 a1);

// 0x7100EB6590
u64 InitEB6590(ObjEB6590* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0) = 0;
    Fn_7100EB67E4(a1, (loc8 + 0));
    u64 v0 = At<u64>(loc8, 0);
    At<u32>((void*)v0, 0x8) = 0xA1987308;
    At<u16>((void*)v0, 0x24) = 0;
    At<u8>((void*)v0, 0x2C) = 0;
    At<void*>((void*)v0, 0) = Vtable_71017BBC10;
    At<u64>((void*)v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x1C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)v0, 0x28) = 1;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0x1F086D09u) {
                if ((s32)r2 <= (s32)0x617A8689u) {
                    if (r2 == 0x1F086D0Au) {
                        u32 r4 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x28) = r4;
                    } else {
                        if (r2 != 0x527C1054u) {
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                        } else {
                            u32 r6 = CInputStream_ReadBool(self);
                            u32 t2 = (u32)(r6 & 1);
                            At<u8>((void*)v0, 0x24) = (u8)t2;
                        }
                    }
                } else {
                    if (r2 == 0x617A868Au) {
                        u32 r7 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x20) = r7;
                    } else {
                        if (r2 == 0x7EB4D3CDu) {
                            u32 r8 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x10) = r8;
                        } else {
                            if (r2 != 0x7742C230u) {
                                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                            } else {
                                u32 r10 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0xC) = r10;
                            }
                        }
                    }
                }
            } else {
                if ((s32)r2 <= (s32)0x8CAF7317u) {
                    if (r2 == 0x81521BD8u) {
                        u32 r11 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x18) = r11;
                    } else {
                        if (r2 != 0x88A40A25u) {
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                        } else {
                            u32 r13 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x1C) = r13;
                        }
                    }
                } else {
                    if (r2 == 0x8CAF7318u) {
                        u32 r14 = CInputStream_ReadBool(self);
                        u32 t5 = (u32)(r14 & 1);
                        At<u8>((void*)v0, 0x25) = (u8)t5;
                    } else {
                        if (r2 == 0xC885355Fu) {
                            u32 r15 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x14) = r15;
                        } else {
                            if (r2 != 0xBD8D35u) {
                                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                            } else {
                                u32 r17 = CInputStream_ReadBool(self);
                                u32 t7 = (u32)(r17 & 1);
                                At<u8>((void*)v0, 0x2C) = (u8)t7;
                            }
                        }
                    }
                }
            }
            u32 t8 = (u32)((u32)l0 - 1);
            if ((u32)l0 != 1) {
                l0 = (u64)t8;
                continue;
            }
            break;
        }
    }
    return v0;
}
