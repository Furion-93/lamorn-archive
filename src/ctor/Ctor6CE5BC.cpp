// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_7101A9C728[] __asm__("g_7101A9C728");
extern u8 G_7101A9C730[] __asm__("g_7101A9C730");
void Fn_710075E7B0(void*, void*) __asm__("Fn_710075E7B0");
u64 FindEntity6CE7B0(u64, u64) __asm__("_Z16FindEntity6CE7B0RK8ParamSetP11EntityWorld");
void Init6CE894(void*, u64, void*, f32, f32) __asm__("_Z10Init6CE894P9Obj6CE894PhS1_");
Floats3f RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6CE5BC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

void Init6CE5BC(Obj6CE5BC* self, u64 a1, u8* a2, u32 a3);

// 0x71006CE5BC
void Init6CE5BC(Obj6CE5BC* self, u64 a1, u8* a2, u32 a3) {
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 loc4[0xC];
    u32 m2;
    void* m1;
    void* m0;
    if ((((u32)a3 >> 31) & 1) != 0) {
        m2 = 0;
        m1 = self;
        m0 = self;
    } else {
        u32 t0 = (u32)(((s32)At<u32>((u8*)self->mUnk30, 0x38) > (s32)(u32)a3) ? 1 : 0);
        m2 = t0;
        m1 = self;
        m0 = self;
    }
    u8 t1 = __atomic_load_n((u8*)(G_7101A9C730), __ATOMIC_ACQUIRE);
    u64 m5;
    if ((((u32)t1 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101A9C730);  // cold
        u64 m3;  // cold
        if ((u32)r0 == 0) {  // cold
            m3 = r0;
        } else {  // cold
            At<u32>(G_7101A9C728, 0) = 0xBFC90FDB;
            u64 r1 = Fn___cxa_guard_release(G_7101A9C730);
            m3 = r1;
        }
        m5 = m3;  // cold
    } else {
        m5 = (u64)m0;
    }
    if (m2 != 0) {
        u32 v2 = At<u32>(a2, 0);
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v2);
        if (!ent0) {
        } else {
            u64 v6 = At<u64>((u8*)((u64)ent0), 0x20);
            if (v6 != 0) {
                u64 r2 = FindEntity6CE7B0(v6, a1);
                if (r2 != 0) {
                    RawMemcpy(loc10, At<u64>(v6, 0x38), 0x30);
                    u8* v8 = At<u8*>(m1, 0x30);
                    At<u64>(loc4, 0) = 0;
                    At<f32>(loc4, 0x8) = At<f32>(v8, 0x78);
                    Floats3f r4 = RotateVector(loc10, loc4);
                    f32 v10 = At<f32>(loc10, 0xC);
                    u64 t6 = (u64)(s32)(u32)a3;
                    f32 v11 = At<f32>(loc10, 0x1C);
                    f32 t7 = r4.f0 + v10;
                    u8* v12 = At<u8*>(m1, 0x30);
                    f32 t8 = r4.f1 + v11;
                    u8* t9 = (u8*)((u64)(At<u64>(v12, 0x40) + (t6 << 5)));
                    At<f32>(loc10, 0xC) = t7;
                    f32 v14 = At<f32>(loc10, 0x2C);
                    At<f32>(loc10, 0x1C) = t8;
                    At<f32>(loc10, 0x2C) = r4.f2 + v14;
                    f32 v15 = At<f32>(t9, 0x1C);
                    f32 v16 = At<f32>(t9, 0x14);
                    f32 v17 = At<f32>(t9, 0x18);
                    f32 t11 = -v15;
                    At<f32>(loc4, 0x8) = v16;
                    At<f32>(loc4, 0) = t11;
                    At<f32>(loc4, 0x4) = v17;
                    Floats3f r5 = RotateVector(loc10, loc4);
                    f32 v18 = At<f32>(loc10, 0xC);
                    f32 v19 = At<f32>(loc10, 0x1C);
                    f32 t12 = v18 - r5.f0;
                    f32 t13 = v19 - r5.f1;
                    At<f32>(loc10, 0xC) = t12;
                    f32 v20 = At<f32>(loc10, 0x2C);
                    At<f32>(loc10, 0x1C) = t13;
                    At<f32>(loc10, 0x2C) = v20 - r5.f2;
                    Fn_710075E7B0(loc10, G_7101A9C728);
                    f32 v21 = At<f32>(loc10, 0xC);
                    f32 v22 = At<f32>(loc10, 0x1C);
                    At<f32>(loc4, 0) = v21;
                    At<f32>(loc4, 0x4) = v22;
                    f32 v23 = At<f32>(loc10, 0x2C);
                    At<f32>(loc4, 0x8) = v23;
                    Init6CE894(m1, a1, loc4, v23, v22);
                    f32 v24 = At<f32>(loc4, 0);
                    At<f32>(loc10, 0x1C) = At<f32>(loc4, 0x4);
                    At<f32>(loc10, 0xC) = v24;
                    At<f32>(loc10, 0x2C) = At<f32>(loc4, 0x8);
                    u64 r8 = RawMemcpy((u8*)a2 + 0x4, (u64)loc10, 0x30);
                }
            }
        }
    }

}
