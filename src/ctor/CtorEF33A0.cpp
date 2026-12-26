// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710189B360[] __asm__("g_710189B360");
extern u8 G_710189B370[] __asm__("g_710189B370") __attribute__((aligned(8)));
void EnsureRecords(void*, u64, u64, u64, u64, u64) __asm__("Fn_710017316C");
u32 Fn_710050777C(u64, u64, u64, u64, u64, u64) __asm__("Fn_710050777C");
void Fn_71005077D4(void*, void*) __asm__("Fn_71005077D4");
u32 Fn_71005E8110(u64, u64, u64, void*, u64, u64, void*) __asm__("Fn_71005E8110");
void FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
u32 Fn___cxa_guard_acquire(void*, u64, u64, u64, u64, u64) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjEF33A0 {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u32 Fn_7100EF33A0(ObjEF33A0* self, u64 a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_7100EF33A0");

// 0x7100EF33A0
u32 Fn_7100EF33A0(ObjEF33A0* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0xC30];
    u64 v0 = self->mUnk6F02B8;
    u64 m4;
    u64 m8;
    u64 m5;
    u64 m6;
    u64 m7;
    if (v0 == 0) {
        At<u64>(frame, 0xC18) = a4;  // cold
        At<u64>(frame, 0x8) = a2;  // cold
        At<u64>(frame, 0x10) = a3;  // cold
        At<u64>(frame, 0) = a1;  // cold
        EnsureRecords(self, a1, a2, a3, a3, a4);  // cold
        u64 v1 = At<u64>(frame, 0);  // cold
        u64 v2 = At<u64>(frame, 0x8);  // cold
        u64 v3 = At<u64>(frame, 0x10);  // cold
        u64 v4 = At<u64>(frame, 0xC18);  // cold
        m4 = self->mUnk6F02B8;  // cold
        m8 = v4;  // cold
        m5 = v1;  // cold
        m6 = v2;  // cold
        m7 = v3;  // cold
    } else {
        m4 = v0;
        m8 = a4;
        m5 = a1;
        m6 = a2;
        m7 = a3;
    }
    At<u32>(frame, 0x20) = 0;
    At<void*>(frame, 0x60) = (frame + 0x2C);
    At<void*>(frame, 0x988) = (frame + 0x74);
    At<u8>(frame, 0x24) = 0;
    At<u32>(frame, 0x990) = 0;
    At<void*>(frame, 0xBF0) = (frame + 0x99C);
    At<u32>(frame, 0x28) = 0;
    At<u32>(frame, 0x68) = 0;
    At<u8>(frame, 0x6C) = 0;
    At<u32>(frame, 0x70) = 0;
    At<u64>(frame, 0x978) = 0;
    At<u64>(frame, 0x980) = 0;
    At<u8>(frame, 0x994) = 0;
    At<u64>(frame, 0xBE0) = 0;
    At<u64>(frame, 0xBE8) = 0;
    At<u32>(frame, 0x998) = 0;
    At<u32>(frame, 0xBF8) = 0xFFFFFFFF;
    At<u64>(frame, 0x50) = 0;
    At<u64>(frame, 0x58) = 0;
    u8 t0 = __atomic_load_n((u8*)(G_710189B370), __ATOMIC_ACQUIRE);
    u64 m21;
    u64 m22;
    u64 m23;
    u64 m24;
    u64 m25;
    if ((((u32)t0 >> 0) & 1) == 0) {
        At<u64>(frame, 0) = m4;  // warm 1
        At<u64>(frame, 0xC18) = m8;  // warm 1
        At<u64>(frame, 0x8) = m6;  // warm 1
        At<u64>(frame, 0x10) = m7;  // warm 1
        u32 r1 = Fn___cxa_guard_acquire(G_710189B370, m5, m6, 0, m7, m8);  // warm 1
        u64 v6 = At<u64>(frame, 0x8);  // warm 1
        u64 v7 = At<u64>(frame, 0x10);  // warm 1
        u64 v8 = At<u64>(frame, 0xC18);  // warm 1
        u64 v9 = At<u64>(frame, 0);  // warm 1
        u64 m13;  // warm 1
        u64 m14;  // warm 1
        u64 m15;  // warm 1
        u64 m16;  // warm 1
        if (r1 == 0) {  // warm 1
            m13 = v9;  // warm 1
            m14 = v6;  // warm 1
            m15 = v7;  // warm 1
            m16 = v8;  // warm 1
        } else {
            u32 r2 = Fn_710050777C(v9, m5, v6, 0, v7, v8);  // warm 1
            At<u32>(frame, 0x1C) = r2;  // warm 1
            Fn_71005077D4(G_710189B360, frame + 0x1C);  // warm 1
            Fn___cxa_guard_release(G_710189B370);  // warm 1
            u64 v10 = At<u64>(frame, 0);  // warm 1
            u64 v11 = At<u64>(frame, 0x8);  // warm 1
            u64 v12 = At<u64>(frame, 0x10);  // warm 1
            u64 v13 = At<u64>(frame, 0xC18);  // warm 1
            m13 = v10;  // warm 1
            m14 = v11;  // warm 1
            m15 = v12;  // warm 1
            m16 = v13;  // warm 1
        }
        m21 = m13;  // warm 1
        m22 = m5;  // warm 1
        m23 = m14;  // warm 1
        m24 = m15;  // warm 1
        m25 = m16;  // warm 1
    } else {
        m21 = m4;
        m22 = m5;
        m23 = m6;
        m24 = m7;
        m25 = m8;
    }
    u32 r5 = Fn_71005E8110(m21, m22, m23, G_710189B360, m24, m25, frame + 0x20);
    u32 t1 = r5 == 2;
    FreeThreeBuffers(frame + 0x20);
    return t1;
}
