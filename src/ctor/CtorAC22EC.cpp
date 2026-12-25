// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71018C7274[] __asm__("g_71018C7274") __attribute__((aligned(4)));
extern u8 G_71018C7298[] __asm__("g_71018C7298") __attribute__((aligned(8)));
extern u8 G_71018C8F70[] __asm__("g_71018C8F70") __attribute__((aligned(8)));
void Fn_71001C2C70(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70") NOCAPTURE;
void Fn_710041D920(void*) __asm__("Fn_710041D920") NOCAPTURE;
void Fn_71004EA474(u64, void*, f32, f32) __asm__("Fn_71004EA474") NOCAPTURE;
void Fn_7100571878(void*, void*) __asm__("Fn_7100571878") NOCAPTURE;
u64 Fn_7100AC2574(u64) __asm__("Fn_7100AC2574");
u64 Fn_7100AC258C(u64) __asm__("Fn_7100AC258C");
u64 Fn_7100AC25D0(u64, u64) __asm__("Fn_7100AC25D0");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_MakeMsg5718A0(u32, u32, u32, void*, u32) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj") NOCAPTURE;
void Fn_ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0") NOCAPTURE;

struct ObjAC22EC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
};

void InitAC22EC(ObjAC22EC* self, u8* a1, u8* a2);

// 0x7100AC22EC
void InitAC22EC(ObjAC22EC* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xC0];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x11B);
    if (v1 != 0) {
        u32 v2 = At<u32>(G_71018C8F70, 0);
        At<u64>(frame, 0xA8) = 0x0;
        At<u64>(frame, 0xB0) = 0x0;
        Fn_71001C2C70(self, (u8*)a1 + 0x38, (u64)v2, 0xDF31EC16, (frame + 0xA8));
        u64 v3 = At<u64>(frame, 0xB0);
        u64 v4 = (u64)(s32)At<u32>(frame, 0xA8);
        u64 m42;
        if ((u32)v4 == 0) {
            m42 = v3;
        } else {
            u64 t0 = (u64)(v3 + (v4 << 2));
            At<void*>(frame, 0x8) = (u8*)a2 + 0x8;
            u64 v5 = (u64)Got_7101822E08;
            u64 l0 = v3;
            for (;;) {
                u32 v6 = At<u32>((void*)l0, 0x0);
                u64 m6;
                u64 m3;
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v6);
                if (!ent0) {
                    m3 = 0x0;
                } else {
                    u64 m1;
                    u64 m0;
                    u64 v7 = (u64)ent0;
                    m0 = v7;
                    m1 = m0;
                    m3 = m1;
                }
                m6 = m3;
                u64 r1 = Fn_7100AC258C(m6);
                if (!(r1 == 0)) {
                    u64 r2 = Fn_7100AC2574(r1);
                    if (!(r2 == 0)) {
                        u32 v10 = (u32)At<u8>(a2, 0x20);
                        u64 m20;
                        if (v10 == 0) {
                            u64 v11 = At<u64>(a2, 0x8);  // warm 1
                            u64 v12 = At<u64>(a2, 0x10);  // warm 1
                            At<u64>(frame, 0x20) = v11;  // warm 1
                            At<u64>(frame, 0x28) = v12;  // warm 1
                            u64 v13 = At<u64>(a2, 0x18);  // warm 1
                            At<u64>(frame, 0x30) = v13;  // warm 1
                            u64 m10;  // warm 1
                            if (v12 != 0) {  // warm 1
                                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                u64 v14 = At<u64>(a2, 0x18);  // warm 1
                                m10 = v14;  // warm 1
                            } else {
                                m10 = v13;  // warm 1
                            }
                            At<u32>(frame, 0x38) = 0x0;  // warm 1
                            u32 m15;  // warm 1
                            if ((s32)(u32)m10 < (s32)0x1u) {  // warm 1
                                m15 = 0x811C9DC5;  // warm 1
                            } else {
                                u64 v15 = At<u64>(frame, 0x8);  // cold
                                u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                                u32 m12;  // cold
                                u64 l1 = 0x811C9DC5;  // cold
                                u64 l2 = m10;  // cold
                                u64 l3 = v16;  // cold
                                for (;;) {  // cold
                                    u32 v17 = (u32)At<u8>((void*)l3, 0x0);  // warm 1
                                    u32 t9 = (u32)((u32)l2 - 0x1u);  // warm 1
                                    u32 t10 = (u32)((u32)l1 ^ v17);  // warm 1
                                    u32 t11 = (u32)(t10 * 0x1000193u);  // warm 1
                                    if ((u32)l2 != 0x1u) {  // warm 1
                                        u64 nl1 = (u64)t11;  // warm 1
                                        u64 nl2 = (u64)t9;  // warm 1
                                        u64 nl3 = (u64)((u64)l3 + 0x1);  // warm 1
                                        l1 = nl1;  // warm 1
                                        l2 = nl2;  // warm 1
                                        l3 = nl3;  // warm 1
                                        continue;  // warm 1
                                    } else {
                                        m12 = t11;  // warm 1
                                        break;  // warm 1
                                    }
                                }
                                m15 = m12;  // cold
                            }
                            At<u32>(frame, 0x38) = m15;  // warm 1
                            u64 v18 = At<u64>((void*)r2, 0x8);  // warm 1
                            u64 r3 = Fn_FindIdInSlot(v18, (u64)m15);  // warm 1
                            Fn_710041D920((frame + 0x20));  // warm 1
                            m20 = r3;  // warm 1
                        } else {
                            u64 v19 = At<u64>((void*)r2, 0x8);
                            u64 v20 = At<u64>(frame, 0x8);
                            u64 r5 = Fn_7100AC25D0(v19, v20);
                            m20 = r5;
                        }
                        if (!((u64)(m20 & 0xFF00000000ull) == 0)) {
                            At<u64>(frame, 0x90) = 0x0;
                            At<u64>(frame, 0x98) = 0x0;
                            At<u64>(frame, 0x80) = 0x3F8000003F800000;
                            At<u32>(frame, 0xA4) = 0xFFFFFFFF;
                            At<u32>(frame, 0xA0) = 0x0;
                            At<u8>(frame, 0x90) = 0x1;
                            u32 v21 = (u32)At<u8>(a2, 0x22);
                            At<u32>(frame, 0x7C) = (u32)m20;
                            At<u64>(frame, 0x88) = 0x0;
                            At<u8>(frame, 0x91) = (u8)v21;
                            u32 v22 = (u32)At<u8>(a2, 0x21);
                            At<u8>(frame, 0x94) = (u8)v22;
                            Fn_71004EA474(r2, (frame + 0x7C), 0.0f, 0.0f);
                            u32 v23 = At<u32>((void*)l0, 0x0);
                            u32 v24 = self->mUnk18;
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = v5;
                            u32 v25 = At<u32>(G_71018C7298, 0);
                            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 v26 = At<u32>(G_71018C7274, 0);
                            new ((frame + 0x20)) Result(Fn_MakeMsg5718A0((u64)v25, (u64)v24, (u64)v23, (frame + 0x10), (u64)v26));
                            Fn_7100571878(self, (frame + 0x20));
                            Fn_ReleaseRef5718E0((frame + 0x20));
                            ReleaseRefAt((u8*)frame + 0x18);
                        }
                    }
                }
                if ((u64)((u64)l0 + 0x4) != t0) {
                    l0 = (u64)((u64)l0 + 0x4);
                    continue;
                } else {
                    break;
                }
            }
            u64 v31 = At<u64>(frame, 0xB0);
            m42 = v31;
        }
        Fn_Free(m42);
    }

}
