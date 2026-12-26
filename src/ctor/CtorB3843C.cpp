// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 Vtable_7101809EB8[] __asm__("g_7101809EB8");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101A8F054[] __asm__("g_7101A8F054") __attribute__((aligned(4)));
extern u8 G_7101A8F058[] __asm__("g_7101A8F058") __attribute__((aligned(8)));
extern u8 G_7101A90E0C[] __asm__("g_7101A90E0C") __attribute__((aligned(4)));
extern u8 G_7101A90E10[] __asm__("g_7101A90E10") __attribute__((aligned(8)));
void Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558") NOCAPTURE;
void Fn_71001276C0(void*, void*, u64, void*) __asm__("Fn_71001276C0") NOCAPTURE;
void Fn_7100B38670(void*, void*) __asm__("Fn_7100B38670");
void Fn_EventPoster_Post(u64, u64, void*) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE") NOCAPTURE;
void Free(u64) __asm__("_Z4FreePv");

struct ObjB3843C;

void Fn_7100B3843C(ObjB3843C* self, u8* a1) __asm__("Fn_7100B3843C");

// 0x7100B3843C
void Fn_7100B3843C(ObjB3843C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(G_7101A90E0C, 0);
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    At<void*>(frame, 0) = Vtable_7101809EB8;
    Fn_7100083558(self, (u8*)a1 + 0x38, (u64)v0, frame, frame + 0x10);
    u64 v1 = (u64)(s32)At<u32>(frame, 0x10);
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>(frame, 0x18);
        u64 v3 = At<u64>(gNullOwner, 0);
        u64 t0 = v2 + (v1 << 2);
        u64 l0 = v2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (!((u32)(v4 + 1) == 0)) {
                u8* t3 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v4 & 0x1FFFFull)]);
                u8* v5 = At<u8*>(t3, 0);
                if (v5 != 0) {
                    if (At<u32>(v5, 0x18) == v4) {
                        if ((At<u8>(v5, 0x1C) & 6) == 2) {
                            u64 v8 = At<u64>(v5, 0x20);
                            if (v8 != 0) {
                                u32 v9 = At<u32>(G_7101A8F058, 0);
                                At<u64>(frame, 0) = 0;
                                At<u64>(frame, 0x8) = v3;
                                ADD_REF_COUNT(v3);
                                Fn_EventPoster_Post(v8, (u64)v9, frame);
                                if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                                    u64 v11 = At<u64>(frame, 0x8);
                                    ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
                                }
                            }
                        }
                    }
                }
            }
            if ((u64)((u64)l0 + 0x4) == t0) {
                break;
            }
            l0 = (u64)((u64)l0 + 0x4);
        }
    }
    At<u32>(frame, 0x10) = 0;
    Fn_71001276C0(self, (u8*)a1 + 0x38, (u64)At<u32>(G_7101A90E10, 0), frame + 0x10);
    u64 v15 = (u64)(s32)At<u32>(frame, 0x10);
    if ((u32)v15 != 0) {
        u64 v16 = At<u64>(frame, 0x18);
        u64 v17 = At<u64>(gNullOwner, 0);
        u64 t13 = v16 + (v15 << 2);
        u64 l1 = v16;
        for (;;) {
            u32 v18 = At<u32>(l1, 0);
            if (!((u32)(v18 + 1) == 0)) {
                u8* t16 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v18 & 0x1FFFFull)]);
                u8* v19 = At<u8*>(t16, 0);
                if (v19 != 0) {
                    if (At<u32>(v19, 0x18) == v18) {
                        if ((At<u8>(v19, 0x1C) & 6) == 2) {
                            u64 v22 = At<u64>(v19, 0x20);
                            if (v22 != 0) {
                                u32 v23 = At<u32>(G_7101A8F054, 0);
                                At<u64>(frame, 0) = 0;
                                At<u64>(frame, 0x8) = v17;
                                ADD_REF_COUNT(v17);
                                Fn_EventPoster_Post(v22, (u64)v23, frame);
                                if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                                    u64 v25 = At<u64>(frame, 0x8);
                                    ((void (*)(u64))VtableEntry(v25, 0x8))(v25);
                                }
                            }
                        }
                    }
                }
            }
            if ((u64)((u64)l1 + 0x4) == t13) {
                break;
            }
            l1 = (u64)((u64)l1 + 0x4);
        }
    }
    Fn_7100B38670(self, a1);
    Free(At<u64>(frame, 0x18));
}
