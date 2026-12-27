// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C3DA0[] __asm__("g_71017C3DA0");
extern u8 G_71017DF6C8[] __asm__("g_71017DF6C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void SendStateArgs(void*, u64, u64,
                   void*) __asm__("_Z13SendStateArgsP16CEntityComponent7StateIdP12StateContextP14ConnectionArgs");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj68D72C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
};

void Init68D72C(Obj68D72C* self, u64 a1);

// 0x710068D72C
void Init68D72C(Obj68D72C* self, u64 a1) {
    alignas(8) u8 loc8[0xA8];
    u8* v0 = (u8*)self->mUnkC0;
    if (v0 != 0) {
        u8* v1 = At<u8*>(v0, 0);
        if (v1 != 0) {
            if (!((u32)(((u32)At<u16>(v1, 0x9A)) & 0x403u) != 0)) {
                u64 v3 = self->mUnk10;
                u32 v4 = At<u32>(v1, 0x164);
                u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x30);
                u64 m31;
                u64 v6 = At<u64>((void*)v3, 0x38);
                u8* e1 = (u8*)((u64)((u8*)v6 + (v5 << 6)));
                if ((u8*)v6 == e1) {
                    m31 = v3;
                } else {
                    u64 m24;
                    u8* l0 = (u8*)(v6);
                    for (;;) {
                        if (At<u32>(l0, 0) == 0x3CAFD22Cu) {
                            u64 r0 = AllocTagged(0x20, kAllocTag, 0);
                            At<u32>((void*)r0, 0x18) = v4;
                            At<u32>((void*)r0, 0x8) = 1;
                            At<void*>((void*)r0, 0) = Vtable_71017C3DA0;
                            At<void*>((void*)r0, 0x10) = G_71017DF6C8;
                            At<void*>(loc8, 0x30) = (u8*)r0 + 0x10;
                            At<u64>(loc8, 0x38) = r0;
                            ADD_REF_COUNT(kEmptyOwner);
                            SendStateArgs(self, 0x3CAFD22C, a1, (loc8 + 0x30));
                            ReleaseRefAtWarm1((u8*)loc8 + 0x38);
                            ReleaseRefWarm1(kEmptyOwner);
                            m24 = self->mUnk10;
                            break;
                        }
                        u8* nl0 = l0 + 0x40;
                        if ((u8*)nl0 != (u8*)e1) {
                            l0 = nl0;
                            continue;
                        }
                        m24 = v3;
                        break;
                    }
                    m31 = m24;
                }
                u8* v15 = (u8*)self->mUnk20;
                At<u32>(loc8, 0x30) = self->mUnk18;
                u64 v17 = At<u64>(v15, 0x38);
                At<u8>(loc8, 0x64) = 1;
                RawMemcpy((loc8 + 0x34), v17, 0x30);
                At<void*>(loc8, 0x20) = (u8*)m31 + 0x20;
                At<u64>(loc8, 0x28) = 0xCEAE5200D6B0830;
                Pair2 p5 = FindEntry50B01C((loc8 + 0x20));
                u64 y5 = p5.y;
                u8* v18 = At<u8*>(loc8, 0x20);
                At<u64>(loc8, 0x10) = p5.x;
                At<u64>(loc8, 0x18) = y5;
                u64 v19 = At<u64>(v18, 0x18);
                u64 v20 = (u64)(s32)At<u32>(v18, 0x10);
                u8* t14 = (u8*)((u64)(v19 + (v20 << 6)));
                if (t14 != (u8*)y5) {
                    u64 v21 = (u64)Got_7101822E08;
                    u64 l2 = y5;
                    for (;;) {
                        if (v4 == (At<u32>(At<u8*>((void*)l2, 0x20), 0x8))) {
                            At<u64>(loc8, 0) = 0;
                            At<u64>(loc8, 0x8) = v21;
                            ADD_REF_COUNT(v21);
                            FireConnection(self, a1, l2, (loc8 + 0), (loc8 + 0x30));
                            ReleaseRefAtWarm1((u8*)loc8 + 0x8);
                        }
                        FilteredIterator_Next((loc8 + 0x10));
                        u64 v28 = At<u64>(loc8, 0x18);
                        if ((u8*)v28 == t14) {
                            break;
                        }
                        l2 = v28;
                    }
                }
            }
        }
    }
}
