// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710004B274(void*, u32, u64, void*, void*) __asm__("Fn_710004B274");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjB8BC90;

void InitB8BC90(ObjB8BC90* self, u64 a1, u64 a2, u8* a3);

// 0x7100B8BC90
void InitB8BC90(ObjB8BC90* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 frame[0x200];
    At<u32>(frame, 0) = 0xFFFFFFFE;
    RawMemset((frame + 0x8), 0, 0x1F8);
    u64 v0 = At<u64>(a3, 0x18);
    if (v0 != 0) {
        u32 v1 = (u32)At<u16>((void*)v0, 0x1C);
        if ((u64)v1 == 0) {
            if (((u32)At<u16>((void*)v0, 0x1E)) != 0) {  // cold
                At<u32>(frame, 0) = At<u32>((void*)v0, 0);  // cold
                u32 v4 = At<u32>((void*)v0, 0x18);  // cold
                u64 v5 = At<u64>((void*)v0, 0x8);  // cold
                u64 v6 = At<u64>((void*)v0, 0x10);  // cold
                At<u32>(frame, 0x18) = v4;  // cold
                At<u64>(frame, 0x8) = v5;  // cold
                At<u64>(frame, 0x10) = v6;  // cold
                if (v1 != 0) {  // cold
                    u64 t0 = (u64)(-(u64)v1);  // cold
                    u64 l0 = 0x20;  // cold
                    u64 l1 = 0x2C;  // cold
                    for (;;) {  // cold
                        u8* t1 = (u8*)(v0 + l0);  // cold
                        u8* t2 = (u8*)((u64)((u64)((frame + 0)) + l0));  // cold
                        u64 v7 = At<u64>(t1, 0);  // cold
                        u64 v8 = At<u64>(t1, 0x8);  // cold
                        At<u64>(t2, 0) = v7;  // cold
                        At<u64>(t2, 0x8) = v8;  // cold
                        u8* t3 = (u8*)((u64)&((u64*)(v0))[l1]);  // cold
                        u64 v9 = At<u64>(t3, 0);  // cold
                        u8* t4 = (u8*)((u64)&((u64*)((frame + 0)))[l1]);  // cold
                        At<u64>(t4, 0) = v9;  // cold
                        u64 t5 = (u64)(t0 + (u64)((u64)l1 + 0x1));  // cold
                        if (t5 == 0x2Cull) {  // cold
                            break;
                        }
                        l0 = (u64)((u64)l0 + 0x10);  // cold
                        l1 = (u64)((u64)l1 + 0x1);  // cold
                    }
                    At<u16>(frame, 0x1C) = (u16)v1;  // cold
                }
                u32 v10 = (u32)At<u16>((void*)v0, 0x1E);  // warm
                if (v10 != 0) {  // warm
                    u32 t6 = (u32)(0x14u - v10);  // warm
                    u64 l2 = (u64)t6;  // warm
                    bool again;
#pragma nounroll
                    do {  // warm
                        u8* t7 = (u8*)((u64)((u64)((u64)v0 + 0x20) + ((u64)(u32)l2 << 4)));  // warm
                        u8* t8 = (u8*)((u64)&((u64*)(v0 + 0x160))[(u64)(u32)l2]);  // warm
                        u64 v11 = At<u64>(t8, 0);  // warm
                        u8* t9 = (u8*)((u64)((u64)((frame + 0x20)) + ((u64)(u32)l2 << 4)));  // warm
                        u64 v12 = At<u64>(t7, 0);  // warm
                        u64 v13 = At<u64>(t7, 0x8);  // warm
                        At<u64>(t9, 0) = v12;  // warm
                        At<u64>(t9, 0x8) = v13;  // warm
                        u8* t10 = (u8*)((u64)&((u64*)((frame + 0x160)))[(u64)(u32)l2]);  // warm
                        At<u64>(t10, 0) = v11;  // warm
                        u32 t11 = (u32)((u32)l2 + 1);  // warm
                        again = t11 != 0x14u;  // warm
                        l2 = (u64)t11;  // warm
                    } while (again);  // warm
                    At<u16>(frame, 0x1E) = (u16)v10;  // cold
                }
            }
        } else {
            At<u32>(frame, 0) = At<u32>((void*)v0, 0);
            u32 v15 = At<u32>((void*)v0, 0x18);
            u64 v16 = At<u64>((void*)v0, 0x8);
            u64 v17 = At<u64>((void*)v0, 0x10);
            At<u32>(frame, 0x18) = v15;
            At<u64>(frame, 0x8) = v16;
            At<u64>(frame, 0x10) = v17;
            if (v1 != 0) {
                u64 t12 = (u64)(-(u64)v1);
                u64 l3 = 0x20;
                u64 l4 = 0x2C;
                for (;;) {
                    u8* t13 = (u8*)(v0 + l3);
                    u8* t14 = (u8*)((u64)((u64)((frame + 0)) + l3));
                    u64 v18 = At<u64>(t13, 0);
                    u64 v19 = At<u64>(t13, 0x8);
                    At<u64>(t14, 0) = v18;
                    At<u64>(t14, 0x8) = v19;
                    u8* t15 = (u8*)((u64)&((u64*)(v0))[l4]);
                    u64 v20 = At<u64>(t15, 0);
                    u8* t16 = (u8*)((u64)&((u64*)((frame + 0)))[l4]);
                    At<u64>(t16, 0) = v20;
                    u64 t17 = (u64)(t12 + (u64)((u64)l4 + 0x1));
                    if (t17 == 0x2Cull) {
                        break;
                    }
                    l3 = (u64)((u64)l3 + 0x10);
                    l4 = (u64)((u64)l4 + 0x1);
                }
                At<u16>(frame, 0x1C) = (u16)v1;
            }
            u32 v21 = (u32)At<u16>((void*)v0, 0x1E);
            if (v21 != 0) {
                u32 t18 = (u32)(0x14u - v21);  // cold
                u64 l5 = (u64)t18;  // cold
                for (;;) {  // cold
                    u8* t19 = (u8*)((u64)((u64)((u64)v0 + 0x20) + ((u64)(u32)l5 << 4)));  // cold
                    u8* t20 = (u8*)((u64)&((u64*)(v0 + 0x160))[(u64)(u32)l5]);  // cold
                    u64 v22 = At<u64>(t20, 0);  // cold
                    u8* t21 = (u8*)((u64)((u64)((frame + 0x20)) + ((u64)(u32)l5 << 4)));  // cold
                    u64 v23 = At<u64>(t19, 0);  // cold
                    u64 v24 = At<u64>(t19, 0x8);  // cold
                    At<u64>(t21, 0) = v23;  // cold
                    At<u64>(t21, 0x8) = v24;  // cold
                    u8* t22 = (u8*)((u64)&((u64*)((frame + 0x160)))[(u64)(u32)l5]);  // cold
                    At<u64>(t22, 0) = v22;  // cold
                    u32 t23 = (u32)((u32)l5 + 1);  // cold
                    if (t23 == 0x14u) {  // cold
                        break;
                    }
                    l5 = (u64)t23;  // cold
                }
                At<u16>(frame, 0x1E) = (u16)v21;  // warm 1
            }
        }
    }
    Fn_710004B274(self, 0, a2, a3, (frame + 0));
}
