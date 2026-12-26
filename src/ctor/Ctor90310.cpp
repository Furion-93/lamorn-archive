// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C3B60[] __asm__("g_71013C3B60");
extern u8 Vtable_71017831E0[] __asm__("g_71017831E0");
extern u8 gNullControl[] __asm__("g_710182C840");
Result Fn_7100091460() __asm__("Fn_7100091460");
void Fn_71000914A0(void*) __asm__("Fn_71000914A0");
Result Fn_7100108A60(void*) __asm__("Fn_7100108A60");
void Fn_7100109570(u64, u64) __asm__("Fn_7100109570");
void Fn_71001097F0(void*) __asm__("Fn_71001097F0");
void Register(u64, void*) __asm__("Fn_7100109920");
void ReleaseSharedHandle(void*) __asm__("Fn_7100109984");
void Fn_7100109A9C(u64, void*, void*) __asm__("Fn_7100109A9C");
void DestroyJobHandle(void*) __asm__("_ZN9JobHandleD1Ev");
u64 SharedControl_Ref(u64) __asm__("_ZN13SharedControl3RefEv");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj90310 {
    u8 mPad00[0x60];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

u64 Init90310(Obj90310* self, u64 a1, u64 a2, u64 a3);

// 0x7100090310
u64 Init90310(Obj90310* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk68;
    u64 m8;
    u64 m6;
    u64 m9;
    u64 m10;
    u64 m7;
    if (v0 != 0) {
        m8 = v0;
        m6 = (u64)self;
        m9 = a2;
        m10 = a3;
        m7 = a1;
    } else {
        u8* v1 = (u8*)self->mUnk60;
        u64 v2 = At<u64>(v1, 0x18);
        u64 m1;
        u64 m3;
        u64 m4;
        u64 m5;
        u64 m2;
        if (v2 == 0) {
            self->mUnk68 = 0;
            At<void*>(frame, 0x58) = self;
            At<u64>(frame, 0x8) = a3;
            At<u64>(frame, 0x10) = a2;
            At<u64>(frame, 0x18) = a1;
            u64 r0 = AllocTagged(0x40, kAllocTag, 0);
            Fn_7100109570(r0, 3);
            At<void*>((void*)r0, 0) = Vtable_71017831E0;
            At<u64>((void*)r0, 0x30) = 0;
            At<u64>((void*)r0, 0x38) = 0;
            new ((frame + 0x30)) Result(Fn_7100108A60(G_71013C3B60));
            u64 r3 = SharedControl_Ref(At<u64>(frame, 0x30));
            u64 v4 = At<u64>(frame, 0x38);
            At<u64>(frame, 0x20) = r3;
            At<u64>(frame, 0x28) = v4;
            Register(r0, (frame + 0x20));
            ReleaseSharedHandle((frame + 0x20));
            Fn_71001097F0((frame + 0x30));
            new ((frame + 0x20)) Result(Fn_7100091460());
            u64 v5 = At<u64>(frame, 0x20);
            u64 v6 = At<u64>(frame, 0x28);
            At<u64>(frame, 0x30) = v5;
            At<u64>(frame, 0x38) = v6;
            u64 r8 = SharedControl_Ref((u64)gNullControl);
            At<u64>(frame, 0x20) = r8;
            At<u64>(frame, 0x28) = 0;
            Fn_71000914A0((frame + 0x20));
            Fn_7100109A9C(r0, (u8*)r0 + 0x8, (frame + 0x30));
            DestroyJobHandle((frame + 0x30));
            new ((frame + 0x20)) Result(Fn_7100091460());
            u64 v7 = At<u64>(frame, 0x20);
            u64 v8 = At<u64>(frame, 0x28);
            At<u64>(frame, 0x30) = v7;
            At<u64>(frame, 0x38) = v8;
            u64 r13 = SharedControl_Ref((u64)gNullControl);
            At<u64>(frame, 0x20) = r13;
            At<u64>(frame, 0x28) = 0;
            Fn_71000914A0((frame + 0x20));
            Fn_7100109A9C(r0, (u8*)r0 + 0x8, (frame + 0x30));
            DestroyJobHandle((frame + 0x30));
            u64 v9 = At<u64>(frame, 0x10);
            u64 v10 = At<u64>(frame, 0x18);
            u64 v11 = At<u64>(frame, 0x58);
            u64 v12 = At<u64>(frame, 0x8);
            m1 = v11;
            m3 = r0;
            m4 = v9;
            m5 = v12;
            m2 = v10;
        } else {
            At<u64>(v1, 0x18) = At<u64>((void*)v2, 0x38);
            if (At<u64>(v1, 0x20) == v2) {
                At<u64>(v1, 0x20) = At<u64>((void*)v2, 0x30);
            }
            At<void*>(v1, 0x28) = At<u8*>(v1, 0x28) - 1;
            u8* v17 = At<u8*>((void*)v2, 0x30);
            if (v17 != 0) {
                At<u64>(v17, 0x38) = At<u64>((void*)v2, 0x38);
            }
            u8* v19 = At<u8*>((void*)v2, 0x38);
            if (v19 != 0) {
                At<u64>(v19, 0x30) = At<u64>((void*)v2, 0x30);
            }
            At<u64>((void*)v2, 0x30) = 0;
            At<u64>((void*)v2, 0x38) = 0;
            m1 = (u64)self;
            m3 = v2;
            m4 = a2;
            m5 = a3;
            m2 = a1;
        }
        At<u64>((void*)m1, 0x68) = m3;
        m8 = m3;
        m6 = m1;
        m9 = m4;
        m10 = m5;
        m7 = m2;
    }
    u32 v21 = At<u32>((void*)m8, 0x28);
    u32 v22 = At<u32>((void*)m8, 0x18);
    u32 t0 = (u32)(v22 - v21);
    if (v22 != v21) {
        u64 v23 = At<u64>((void*)m8, 0x20);
        u64 t1 = (u64)((u64)t0 << 4);
        u64 t2 = (u64)(v23 + ((u64)v21 << 4));
        u64 l0 = t1;
        u64 l1 = t2 + 8;
        for (;;) {
            u8* v24 = At<u8*>((void*)l1, 0);
            u64 t4 = l0 - 0x10ull;
            At<u64>(v24, 0x40) = m6;
            At<u64>(v24, 0x48) = m9;
            At<u64>(v24, 0x50) = m10;
            At<u64>(v24, 0x58) = m7;
            if (l0 == 0x10ull) {
                break;
            }
            l0 = t4;
            l1 = (u64)(u8*)l1 + 0x10;
        }
    }
    u32 t5 = (__atomic_store_n((u32*)((u8*)m6 + 0x40), 0, __ATOMIC_RELEASE), 0u);
    return m6;
}
