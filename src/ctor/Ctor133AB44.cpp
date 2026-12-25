// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
bool Fn_71001E1B30(u64, void*, void*, u64, void*, u64, void*, void*) __asm__("Fn_71001E1B30");
u64 Fn_7100257270(u64) __asm__("Fn_7100257270");
Result Fn_71006065DC() __asm__("Fn_71006065DC");
void Fn_Derived7C6C34_C2ERKjRK(void*, void*, void*, void*, u32) __asm__("_ZN13Derived7C6C34C2ERKjRK5ObjIdRK9Key7C6C34j");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");

struct Obj133AB44 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x94];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x1CC];
    f32 mUnk29C;  // 0x29C
};

u32 Init133AB44(Obj133AB44* self, u8* a1, u8* a2);

// 0x710133AB44
u32 Init133AB44(Obj133AB44* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = self->mUnkCC;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_7100257270(r0);
    u64 r2 = Fn_FindEntityRecord2571E4(r1, a1);
    u32 m6;
    if (r2 == 0) {
        m6 = 0x1;
    } else {
        u64 v1 = self->mUnk20;
        f32 v2 = self->mUnk29C;
        u64 v3 = At<u64>((void*)v1, 0x38);
        f32 v4 = At<f32>((void*)v3, 0x4);
        f32 v5 = At<f32>((void*)v3, 0x24);
        f32 v6 = At<f32>((void*)v3, 0x3C);
        f32 v7 = At<f32>((void*)v3, 0x40);
        f32 v8 = At<f32>((void*)v3, 0x14);
        f32 t0 = v4 * v2;
        f32 t1 = v5 * v2;
        f32 t2 = v8 * v2;
        f32 t3 = v6 + t0;
        f32 v9 = At<f32>((void*)v3, 0x44);
        f32 t4 = t2 + v7;
        f32 t5 = t1 + v9;
        At<f32>(frame, 0x70) = t3;
        At<f32>(frame, 0x74) = t4;
        f32 v10 = At<f32>(a2, 0x0);
        f32 v11 = At<f32>(a2, 0x4);
        At<f32>(frame, 0x78) = t5;
        At<f32>(frame, 0x7C) = v2;
        f32 v12 = At<f32>(a2, 0x8);
        f32 t6 = v10 - t3;
        f32 t7 = v11 - t4;
        f32 t8 = v12 - t5;
        At<f32>(frame, 0x64) = t6;
        At<f32>(frame, 0x68) = t7;
        At<f32>(frame, 0x6C) = t8;
        f32 r3 = Fn_SafeNormalize73A394((frame + 0x64));
        f32 v13 = self->mUnk29C;
        u64 v14 = At<u64>(a1, 0x6F02B8);
        f32 t9 = r3 - v13;
        At<f32>(frame, 0x8C) = t9;
        u64 m3;
        if (v14 == 0) {
            Fn_710017316C(a1);
            u64 v15 = At<u64>(a1, 0x6F02B8);
            m3 = v15;
        } else {
            m3 = v14;
        }
        new ((frame + 0xC)) Result(Fn_71006065DC());
        Fn_Derived7C6C34_C2ERKjRK((frame + 0x20), G_71013CE3C0, (frame + 0xC), (frame + 0x70), 0x0);
        u64 v16 = At<u64>(frame, 0x64);
        u64 v17 = At<u64>((void*)r2, 0x198);
        u32 v18 = At<u32>((void*)r2, 0x0);
        At<u64>(frame, 0x0) = v16;
        u32 v19 = At<u32>(frame, 0x6C);
        At<u32>(frame, 0x8) = v19;
        bool r7 = Fn_71001E1B30(m3, (frame + 0x20), G_71013C0168, v17, (u8*)self + 0x268, (u64)v18, (frame + 0x0), (frame + 0x8C));
        u32 m5;
        if (!r7) {
            m5 = 0x1;
        } else {
            u64 v20 = self->mUnk30;
            f32 v21 = At<f32>(frame, 0x8C);
            f32 t10 = t9 - v21;
            f32 v22 = At<f32>((void*)v20, 0x24);
            f32 v23 = self->mUnk29C;
            f32 t11 = v22 * v23;
            u32 m4;
            if (t10 > t11) {
                m4 = 0x0;
            } else {
                m4 = 0x1;
            }
            m5 = m4;
        }
        m6 = m5;
    }
    return m6;
}
