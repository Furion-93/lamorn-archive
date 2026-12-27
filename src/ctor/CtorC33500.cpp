// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101946870[] __asm__("g_7101946870");
Pair2 FireConnection(void*, u64, u64, void*,
                     void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Pair2 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*, u64, u64) __asm__("__cxa_guard_release");
Floats4f RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC33500 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

void InitC33500(ObjC33500* self, u64 a1, u64 a2);

// 0x7100C33500
void InitC33500(ObjC33500* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x48];
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        u8 t1 = __atomic_load_n((u8*)(G_7101946870 + 0x78), __ATOMIC_ACQUIRE);
        u64 m12;
        if ((((u32)t1 >> 0) & 1) == 0) {
            Pair2 p0 = Fn___cxa_guard_acquire(G_7101946870 + 0x78);
            u64 y0 = p0.y;
            if ((u32)p0.x != 0) {
                At<u64>(G_7101946870, 0) = 0xDC46A3296D7300C6;
                At<u64>(G_7101946870, 0x8) = 0xBF1129AE869036F4;
                At<u64>(G_7101946870, 0x10) = 0x9B5A48AC04B56B42;
                At<u64>(G_7101946870, 0x18) = 0xABF6425EDE18DADC;
                At<u64>(G_7101946870, 0x20) = 0x5A69916A7138C717;
                At<u64>(G_7101946870, 0x28) = 0x60474CFCFA9F003F;
                At<u64>(G_7101946870, 0x30) = 0xA1721114279FD9E3;
                At<u64>(G_7101946870, 0x38) = 0x386F76FDED9D2ADF;
                At<u64>(G_7101946870, 0x40) = 0xB462491CCB1CD700;
                At<u64>(G_7101946870, 0x48) = 0xA1406691293CF1D8;
                At<u64>(G_7101946870, 0x50) = 0x2040224F22E3DF13;
                At<u64>(G_7101946870, 0x58) = 0xB3A9CDE2F080B9BF;
                At<u64>(G_7101946870, 0x60) = 0x893A776F40767735;
                At<u64>(G_7101946870, 0x68) = 0xE48C6CCC0B38BD5;
                At<u32>(G_7101946870, 0x70) = 0x44655F27;
                Fn___cxa_guard_release((G_7101946870 + 0x78), y0, (u64)(u32)a2);
            }
            m12 = (u64)(u32)a2;
        } else {
            m12 = a2;
        }
        u8* v1 = (u8*)self->mUnk20;
        At<u32>(loc8, 0) = self->mUnk18;
        u64 v3 = At<u64>(v1, 0x38);
        u8* t2 = (u8*)((u64)(G_7101946870) + ((u64)(s32)(u32)m12 << 2));
        u32 v4 = At<u32>(t2, 0);
        At<u8>(loc8, 0x34) = 1;
        Floats4f r2 = RawMemcpy(loc8 + 0x4, v3, 0x30);
        At<u64>(loc8, 0x38) = 0;
        At<void*>(loc8, 0x40) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u8* v5 = (u8*)self->mUnk10;
        u64 v6 = (u64)(s32)At<u32>(v5, 0x30);
        if ((u32)v6 != 0) {
            f32 l0 = r2.f0;
            f32 l1 = r2.f1;
            f32 l2 = r2.f2;
            f32 l3 = r2.f3;
            u64 l4 = 0;
            u64 l5 = At<u64>(v5, 0x38);
            u64 l6 = v6 << 6;
            for (;;) {
                u32 v8 = At<u32>(l5, 0);
                u64 m19;
                if (v8 == v4) {
                    Pair2 p3 = FireConnection(self, a1, l5, loc8 + 0x38, loc8);
                    u64 r3 = p3.x;
                    m19 = p3.y;
                } else {
                    m19 = l4;
                }
                u64 t8 = l6 - 0x40ull;
                if (l6 == 0x40ull) {
                    break;
                }
                l4 = m19;
                l5 = (u64)l5 + 0x40;
                l6 = t8;
            }
        }
        u8* v9 = At<u8*>(loc8, 0x40);
        u32 m33;
        for (;;) {
            u32 t9 = __atomic_load_n(&At<u32>(v9, 0x8), __ATOMIC_ACQUIRE);
            u32 t10 = t9 - 1;
            u32 t11 = t9;
            u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v9, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t12 == 0) {
                m33 = t10;
                break;
            }
        }
        if ((s32)m33 <= 0) {
            u64 v10 = At<u64>(loc8, 0x40);
            ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
        }
    }
}
