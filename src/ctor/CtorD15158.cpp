// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u32 G_7101A9E444 __asm__("g_7101A9E444");
extern u32 G_7101A9E44C __asm__("g_7101A9E44C");
extern u32 G_7101A9E454 __asm__("g_7101A9E454");
extern u32 G_7101A9E45C __asm__("g_7101A9E45C");
u64 CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjD15158 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x6E90];
    u64 mUnk6F58;  // 0x6F58
    u64 mUnk6F60;  // 0x6F60
    u8 mPad6F68[0x360];
    void* mUnk72C8;  // 0x72C8
    u64 mUnk72D0;  // 0x72D0
    u64 mUnk72D8;  // 0x72D8
};

void InitD15158(ObjD15158* self, u64 a1);

// 0x7100D15158
void InitD15158(ObjD15158* self, u64 a1) {  // hot 100000
    u32 v0 = (u32)self->mUnk1C;
    u64 v1 = self->mUnk48;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(v1 == 0)) {
        u8* v2 = At<u8*>(v1, 0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v3 = At<u64>(v2, 0x10);
        ((void (*)(u64, void*, u64))v3)(v1, (u8*)self + 0x40, (u64)t1);
    }
    u64 v4 = self->mUnk88;
    u8* t2 = (u8*)((u64)((u64)self + 0x6F98ull));
    if (!(v4 == 0)) {
        u8* v5 = At<u8*>(v4, 0);
        u32 t3 = (u32)((t0 == 0xD8u) ? 1 : 0);
        ((u64 (*)(u64, void*, u64))At<u64>(v5, 0x10))(v4, (u8*)self + 0x80, (u64)t3);
    }
    u8* v7 = (u8*)self->mUnkC0;
    if (!(v7 == 0)) {
        u32 v8 = At<u32>(t2, 0);
        u32 t4 = (u32)(((t0 == 0xD8u) ? v8 == 4 : 0) ? 1 : 0);
        At<u8>(v7, 0x78) = (u8)t4;
    }
    if (t0 != 0xD8u) {
        if (((u32)At<u8>(t2, 0x389)) != 0) {
            CEntityComponent_SendState(self, (u64)G_7101A9E444, a1);  // cold
            At<u8>(t2, 0x389) = 0;  // cold
        }
        u32 v11 = (u32)At<u8>(t2, 0x38A);
        if (v11 != 0) {
            CEntityComponent_SendState(self, (u64)G_7101A9E44C, a1);  // cold
            At<u8>(t2, 0x38A) = 0;  // cold
        }
        if (((u32)At<u8>(t2, 0x38B)) != 0) {
            CEntityComponent_SendState(self, (u64)G_7101A9E454, a1);  // cold
            At<u8>(t2, 0x38B) = 0;  // cold
        }
        u32 v15 = (u32)At<u8>(t2, 0x38C);
        if (v15 != 0) {
            CEntityComponent_SendState(self, (u64)G_7101A9E45C, a1);  // cold
            At<u8>(t2, 0x38C) = 0;  // cold
        }
    } else {
        u8* v17 = (u8*)self->mUnk72D0;
        self->mUnk6F60 = 0;
        self->mUnk6F58 = 0;
        At<u8>(t2, 0x388) = 1;
        At<u8>(t2, 0x386) = 1;
        if (v17 != 0) {
            u32 m38;  // cold
            u32 t5 = __atomic_fetch_sub((u32*)(v17 + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
            m38 = (u32)(t5 != 1);  // cold
            if (!(m38 != 0)) {
                Free(self->mUnk72D0);  // cold
            }
        }
        self->mUnk72D8 = 0;
        self->mUnk72C8 = G_71013BF994;
        self->mUnk72D0 = 0;
    }
}
