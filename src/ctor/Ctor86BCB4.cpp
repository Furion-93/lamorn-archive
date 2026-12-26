// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710086BEE8(void*, u64) __asm__("Fn_710086BEE8");
void Fn_710086BF28(void*, u64) __asm__("Fn_710086BF28");
void Fn_710086C05C(void*, u64) __asm__("Fn_710086C05C");
void CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Free(u64) __asm__("_Z4FreePv");

struct Obj86BCB4 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void Fn_710086BCB4(Obj86BCB4* self, u64 a1, u64 a2) __asm__("Fn_710086BCB4");

// 0x710086BCB4
void Fn_710086BCB4(Obj86BCB4* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x428];
    u64 v0 = (u64)(s32)self->mUnk38;
    At<u32>(frame, 0) = 0;
    At<u8>(frame, 0x4) = 0;
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0x410) = 0;
    At<u64>(frame, 0x418) = 0;
    At<void*>(frame, 0x420) = (frame + 0x10);
    Fn_710086BEE8((frame + 0), v0);
    u64 v1 = (u64)(s32)self->mUnk38;
    if ((u32)v1 != 0) {
        u64 l1 = self->mUnk40;
        u8* t0 = (u8*)((u64)(l1 + (v1 << 5)));
        do {
            u32 t1 = (u32)(At<u32>(frame, 0) + 1);
            u32 v5 = (u32)At<u8>(frame, 0x4);
            if (t1 >= 0x21u && v5 == 0) {
                At<u8>(frame, 0x4) = 1;
                Fn_710086BF28((frame + 0x410), (u64)(s32)t1);
                u64 v6 = (u64)(s32)At<u32>(frame, 0x8);
                if ((u32)v6 != 0) {
                    u64 l4 = (u64)(frame + 0x10);  // cold
                    u64 l5 = (u64)(v6 << 5);  // cold
                    do {  // cold
                        Fn_710086C05C((frame + 0x410), l4);  // cold
                        l4 += 0x20;  // cold
                        l5 -= 0x20;  // cold
                    } while (l5 != 0);  // cold
                }
                At<u64>(frame, 0x420) = At<u64>(frame, 0x418);
                v5 = (u32)At<u8>(frame, 0x4);
            }
            if (v5 == 0) {
                u64 v9 = (u64)(s32)At<u32>(frame, 0x8);
                u64 t5 = (u64)((u64)((frame + 0x10)) + (v9 << 5));
                At<u64>((void*)t5, 0) = 0;
                At<u64>((void*)t5, 0x8) = 0;
                At<u64>((void*)t5, 0x10) = 0;
                At<u64>((void*)t5, 0x18) = 0;
                At<u64>((void*)t5, 0) = At<u64>((void*)l1, 0);
                u64 v11 = At<u64>((void*)l1, 0x8);
                u64 v12 = At<u64>((void*)l1, 0x10);
                At<u64>((void*)t5, 0x8) = v11;
                At<u64>((void*)t5, 0x10) = v12;
                u64 v13 = At<u64>((void*)l1, 0x18);
                At<u64>((void*)t5, 0x18) = v13;
                if (v13 != 0) {
                    At<u64>((void*)t5, 0) = t5;  // warm 1
                }
                At<u32>(frame, 0x8) = At<u32>(frame, 0x8) + 1;
            } else {
                u32 v15 = At<u32>(frame, 0x410);
                u32 v16 = At<u32>(frame, 0x414);
                if ((s32)v15 >= (s32)v16) {
                    u32 t8 = (u32)((v16 == 0) ? 4 : (u32)(v16 << 1));  // warm 1
                    Fn_710086BF28((frame + 0x410), (u64)(s32)t8);  // warm 1
                    v15 = At<u32>(frame, 0x410);  // warm 1
                }
                u64 v18 = At<u64>(frame, 0x418);
                At<u32>(frame, 0x410) = v15 + 1;
                u64 t12 = (u64)(v18 + ((u64)(s32)v15 << 5));
                At<u64>((void*)t12, 0x10) = 0;
                At<u64>((void*)t12, 0x18) = 0;
                At<u64>((void*)t12, 0) = 0;
                At<u64>((void*)t12, 0x8) = 0;
                At<u64>((void*)t12, 0) = At<u64>((void*)l1, 0);
                u64 v20 = At<u64>((void*)l1, 0x8);
                u64 v21 = At<u64>((void*)l1, 0x10);
                At<u64>((void*)t12, 0x8) = v20;
                At<u64>((void*)t12, 0x10) = v21;
                u64 v22 = At<u64>((void*)l1, 0x18);
                At<u64>((void*)t12, 0x18) = v22;
                if (v22 != 0) {
                    At<u64>((void*)t12, 0) = t12;  // warm 1
                }
                At<u64>(frame, 0x420) = At<u64>(frame, 0x418);
            }
            At<u32>(frame, 0) = At<u32>(frame, 0) + 1;
            l1 += 0x20;
        } while ((u8*)l1 != t0);
    }
    u32 m71 = At<u32>(frame, 0);
    if (m71 != 0) {
        u64 v25 = At<u64>(frame, 0x420);
        u8* t15 = (u8*)((u64)(v25 + ((u64)(s32)m71 << 5)));
        u64 l6 = v25;
        do {
            u64 v26 = At<u64>((void*)l6, 0);
            u64 v27 = At<u64>((void*)l6, 0x8);
            u64 v28 = At<u64>((void*)l6, 0x10);
            u64 t16 = (u64)(v26 + (u64)((s64)v28 >> 1));
            u64 m73 = v27;
            if ((((u32)v28 >> 0) & 1) != 0) {
                m73 = At<u64>((void*)(At<u64>((void*)t16, 0) + v27), 0x0);
            }
            ((void (*)(u64, u64, u64))m73)(t16, a1, a2);
            l6 += 0x20;
        } while ((u8*)l6 != t15);
    }
    CEntityComponent_SendState(self, 0x2DEE9742, a1);
    Free(At<u64>(frame, 0x418));
}
