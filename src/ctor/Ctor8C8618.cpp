// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C3DA0[] __asm__("g_71017C3DA0");
extern u8 G_71017DF6C8[] __asm__("g_71017DF6C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100681EC4(void*) __asm__("Fn_7100681EC4");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_FireTypedConnectionsDAF90(void*, void*, u64, void*, void*, void*) __asm__("_Z25FireTypedConnectionsDAF90P16CEntityComponentP12StateContext7StateIdPKjP14ConnectionArgsP10SenderInfo");
u64 Fn_Table68211C_Find(u64, void*) __asm__("_ZN11Table68211C4FindEPKj");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj8C8618 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Init8C8618(Obj8C8618* self, u8* a1, u8* a2);

// 0x71008C8618
void Init8C8618(Obj8C8618* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        Fn_7100681EC4((frame + 0x70));
        u64 v1 = At<u64>(a1, 0x10);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 t1 = (u64)((u8*)v2) + 0x81C08ull;
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 r1 = Fn_Table68211C_Find(v3, (u8*)a2 + 0x8);
        At<u32>(frame, 0x78) = (u32)r1;
        u64 r2 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
        At<void*>((void*)r2, 0x0) = G_71017C3DA0;
        At<u32>((void*)r2, 0x8) = 0x1;
        u32 v4 = At<u32>(frame, 0x78);
        At<void*>((void*)r2, 0x10) = G_71017DF6C8;
        At<void*>(frame, 0x60) = (u8*)r2 + 0x10;
        At<u64>(frame, 0x68) = r2;
        At<u32>((void*)r2, 0x18) = v4;
        u64 v5 = (u64)Got_7101822E08;
        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        ReleaseRefWarm1((void*)v5);
        u64 v8 = self->mUnk20;
        u32 v9 = self->mUnk18;
        At<u32>(frame, 0x28) = v9;
        u64 v10 = At<u64>((void*)v8, 0x38);
        At<u8>(frame, 0x5C) = 0x1;
        Fn_memcpy((frame + 0x2C), v10, 0x30);
        u64 v11 = self->mUnk10;
        At<void*>(frame, 0x18) = (u8*)v11 + 0x20;
        At<u64>(frame, 0x20) = 0xA62A133DB70DB311;
        Pair2 p5 = Fn_FindEntry50B01C((frame + 0x18));
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        u64 v12 = At<u64>(frame, 0x18);
        At<u64>(frame, 0x8) = r5;
        At<u64>(frame, 0x10) = y5;
        u64 v13 = At<u64>((void*)v12, 0x18);
        u64 v14 = (u64)(s32)At<u32>((void*)v12, 0x10);
        u64 t10 = (u64)(v13 + (v14 << 6));
        if (!(t10 == y5)) {
            u8* l0 = (u8*)(y5);
            for (;;) {
                u64 v15 = At<u64>(l0, 0x20);
                u32 v16 = At<u32>(a2, 0x8);
                u32 v17 = At<u32>((void*)v15, 0x8);
                if (v16 == v17) {
                    Fn_FireConnection(self, a1, (u64)l0, (frame + 0x60), (frame + 0x28));  // warm 300
                } else {
                    if (v17 == 0x1344B4AAu) {
                        u64 v18 = self->mUnk30;  // cold
                        u32 v19 = At<u32>((void*)v18, 0x8);  // cold
                        if (!(v16 != v19)) {  // cold
                            Fn_FireConnection(self, a1, (u64)l0, (frame + 0x60), (frame + 0x28));  // cold
                        }
                    }
                }
                Fn_FilteredIterator_Next((frame + 0x8));
                u8* v20 = (u8*)(At<u64>(frame, 0x10));
                if ((u64)v20 != t10) {
                    l0 = v20;
                    continue;
                } else {
                    break;
                }
            }
        }
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x20) = v5;
        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        Fn_FireTypedConnectionsDAF90(self, a1, 0xC7C46BE, (frame + 0x78), (frame + 0x18), (frame + 0x28));
        ReleaseRefAtWarm1((u8*)frame + 0x20);
        ReleaseRefAtWarm1((u8*)frame + 0x68);
    }
}
