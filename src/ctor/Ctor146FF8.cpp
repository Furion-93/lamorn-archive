// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_7101833000[] __asm__("g_7101833000");
extern u8 gListenerPos[] __asm__("g_7101833080");
extern u8 G_7101850000[] __asm__("g_7101850000");
extern u8 gListenerMoved[] __asm__("g_7101850DDD");
void Fn_7100000980(u64, void*) __asm__("Fn_7100000980");
u64 Fn_7100147254(void*, void*) __asm__("Fn_7100147254");
void Fn_710014757C(void*, void*, f32) __asm__("Fn_710014757C");
void Fn_710014812C(u64, void*, f32) __asm__("Fn_710014812C");
void Init1473D8(void*, void*, f32) __asm__("_Z10Init1473D8P9Obj1473D8mmmmmmmffffffff");
void Init147764(void*, void*, f32) __asm__("_Z10Init147764P9Obj147764Phf");
u64 Init1493E4(u64, void*) __asm__("_Z10Init1493E4P9Obj1493E4m");

struct Obj146FF8 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x168];
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x18];
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x4];
    u64 mUnk1C8;  // 0x1C8
};

u64 Fn_7100146FF8(Obj146FF8* self, u8* a1, f32 f0) __asm__("Fn_7100146FF8");

// 0x7100146FF8
u64 Fn_7100146FF8(Obj146FF8* self, u8* a1, f32 f0) {
    Fn_7100000980(self->mUnk198, a1);
    u32 v1 = self->mUnk10;
    void* m8;
    if (v1 != 0) {
        u64 l0 = self->mUnk18;  // warm 10
        for (;;) {  // warm 10
            EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, At<u32>((void*)l0, 0), 0x7AA90231u);
            if (ent0) {
                u64 v4 = (u64)ent0;
                ((void (*)(u64, void*, f32))(At<u64>(At<u8*>((void*)v4, 0), 0x70)))(v4, a1, f0);
            }
            u64 v11 = self->mUnk18;
            u64 v12 = (u64)(s32)self->mUnk10;
            u64 t4 = (u64)(v11 + (v12 << 2));
            if ((u64)((u64)l0 + 0x4) == t4) {
                break;
            }
            l0 = (u64)((u64)l0 + 0x4);
        }
        m8 = a1;  // warm 10
    } else {
        m8 = a1;
    }
    Init147764(self, m8, f0);
    Fn_710014757C(self, m8, f0);
    u64 v13 = self->mUnk188;
    u64 m10;
    if (v13 != 0) {
        m10 = (u64)((u64)v13 + 0x18);
    } else {
        u64 v14 = self->mUnk190;
        u64 t5 = (u64)((v14 == 0) ? (u64)((u64)self + 0x8) : (u64)((u64)v14 + 0x18));
        m10 = t5;
    }
    if (At<u32>((void*)m8, 0x8) == 1) {
        u32 v16 = At<u32>((void*)m10, 0);
        f32 v17 = At<f32>(gListenerPos, 0);
        u64 t6 = (u64)((u64)v16 & 0x1FFFFull);
        u8* t7 = (u8*)((u64)((u64)(u64)m8 + (t6 << 4)));
        u8* t8 = (u8*)((u64)(t7) + 0x570160ull);
        u8* v19 = At<u8*>(At<u8*>(t8, 0), 0x38);
        f32 v20 = At<f32>(v19, 0x3C);
        u32 m22;
        if (v17 == v20) {
            f32 v21 = At<f32>(v19, 0x40);
            f32 v22 = At<f32>(gListenerPos, 0x4);
            u32 m17;
            if (!(v22 == v21)) {
                u64 v23 = At<u64>(v19, 0x3C);
                At<u32>(gListenerPos, 0x8) = At<u32>(v19, 0x44);
                At<u64>(gListenerPos, 0) = v23;
                m17 = 1;
            } else {
                f32 v25 = At<f32>(v19, 0x44);
                f32 v26 = At<f32>(gListenerPos, 0x8);
                u32 m12;
                if (!(v26 == v25)) {
                    u64 v27 = At<u64>(v19, 0x3C);
                    At<u32>(gListenerPos, 0x8) = At<u32>(v19, 0x44);
                    At<u64>(gListenerPos, 0) = v27;
                    m12 = 1;
                } else {
                    m12 = 0;
                }
                m17 = m12;
            }
            m22 = m17;
        } else {
            u64 v29 = At<u64>(v19, 0x3C);
            At<u32>(gListenerPos, 0x8) = At<u32>(v19, 0x44);
            At<u64>(gListenerPos, 0) = v29;
            m22 = 1;
        }
        At<u8>(gListenerMoved, 0) = (u8)m22;
    }
    Fn_710014812C(self->mUnk1A0, m8, f0);
    u64 v32 = self->mUnk1C8;
    ((void (*)(u64, void*, f32))(At<u64>(At<u8*>((void*)v32, 0), 0x10)))(v32, m8, f0);
    Init1473D8(self, m8, f0);
    u64 r8 = Fn_7100147254(self, m8);
    u8* v35 = (u8*)self->mUnk188;
    void* m29;
    if (v35 != 0) {
        m29 = v35 + 0x18;
    } else {
        u8* v36 = (u8*)self->mUnk190;
        void* m28 = v36 != 0 ? v36 + 0x18 : (u8*)self + 0x8;
        m29 = m28;
    }
    u32 v37 = At<u32>((void*)m29, 0);
    u32 v38 = self->mUnk1C0;
    if (v37 != v38) {
        self->mUnk1C0 = v37;
        u8* t9 = (u8*)((u64)((u8*)m8) + 0x6F0260ull);
        return Init1493E4(At<u64>(t9, 0), m8);
    }
    return r8;
}
