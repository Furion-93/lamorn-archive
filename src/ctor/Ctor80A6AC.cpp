// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013D6388[] __asm__("g_71013D6388");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71002A567C(void*, void*, void*) __asm__("Fn_71002A567C");
bool Fn_710080A928(u64) __asm__("Fn_710080A928");
u64 Fn_710080A938(void*, void*) __asm__("Fn_710080A938");
u64 Fn_710080A9AC(void*, void*) __asm__("Fn_710080A9AC");
void Fn_710083E438(u64, void*, u64) __asm__("Fn_710083E438");
u64 Fn_CastEntity351F24(u64) __asm__("_Z16CastEntity351F24P10EntityBase");
u64 Fn_FindEntityRecord556F30(void*, void*) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
u64 Fn_FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
bool Fn_Init78EF10(u64, u64, void*, u64, u64, u64, void*) __asm__("_Z10Init78EF10P9Obj78EF10Phmmmmm");
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");

struct Obj80A6AC {
    u8 mPad0[0x88];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x78];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u8 mPad118[0x5C];
    u32 mUnk174;  // 0x174
};

void Init80A6AC(Obj80A6AC* self, u8* a1, u8* a2, u64 a3);

// 0x710080A6AC
void Init80A6AC(Obj80A6AC* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0xC20];
    u32 v0 = At<u32>(a2, 0x1C0);
    u32 t0 = (u32)(v0 - 0x1u);
    if (t0 > 0x4u) {
        Fn_710080A938(a2, a1);
        return;
    } else {
        switch (t0) {
            case 0:
            case 1:
            {
                if ((u32)a3 == 0x1u) {
                    u64 v1 = self->mUnk108;
                    if (!(v1 == 0)) {
                        u32 v2 = self->mUnk174;
                        u64 m6;
                        u64 m3;
                        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
                        if (!ent0) {
                            m3 = 0x0;
                        } else {
                            u64 m1;
                            u64 m0;
                            u64 v3 = (u64)ent0;
                            m0 = v3;
                            m1 = m0;
                            m3 = m1;
                        }
                        m6 = m3;
                        u64 r1 = Fn_CastEntity351F24(m6);
                        bool r2 = Fn_710080A928(r1);
                        if (!r2) {
                            Fn_710083E438(r1, a1, 0x1);
                        }
                        u64 r4 = Fn_FindEntityRecord556F30(a2, a1);
                        if (!(r4 == 0)) {
                            At<u32>(frame, 0x40) = 0x0;
                            At<u8>(frame, 0x44) = 0x0;
                            At<u32>(frame, 0x48) = 0x0;
                            At<void*>(frame, 0x80) = (frame + 0x4C);
                            At<void*>(frame, 0x9A8) = (frame + 0x94);
                            At<u32>(frame, 0x88) = 0x0;
                            At<u32>(frame, 0xC18) = 0xFFFFFFFF;
                            u64 v6 = At<u64>(a1, 0x6F02B8);
                            At<u8>(frame, 0x8C) = 0x0;
                            At<u32>(frame, 0x90) = 0x0;
                            At<u32>(frame, 0x9B0) = 0x0;
                            At<u64>(frame, 0x998) = 0x0;
                            At<u64>(frame, 0x9A0) = 0x0;
                            At<u8>(frame, 0x9B4) = 0x0;
                            At<u32>(frame, 0x9B8) = 0x0;
                            At<u64>(frame, 0xC00) = 0x0;
                            At<void*>(frame, 0xC10) = (frame + 0x9BC);
                            At<u64>(frame, 0xC08) = 0x0;
                            At<u64>(frame, 0x70) = 0x0;
                            At<u64>(frame, 0x78) = 0x0;
                            u64 m17;
                            if (v6 == 0) {
                                Fn_710017316C(a1);
                                u64 v7 = At<u64>(a1, 0x6F02B8);
                                m17 = v7;
                            } else {
                                m17 = v6;
                            }
                            u64 v8 = self->mUnk108;
                            new ((frame + 0x10)) Result(Fn_Pose1B7C1C_GetMatrix(r4));
                            u64 v9 = At<u64>((void*)r4, 0x198);
                            u64 v10 = At<u64>((void*)r4, 0x1A8);
                            u32 v11 = At<u32>((void*)r4, 0x0);
                            bool r7 = Fn_Init78EF10(m17, v8, (frame + 0x10), v9, v10, (u64)v11, (frame + 0x40));
                            u64 v12 = self->mUnk88;
                            if (!(v12 == 0)) {
                                u64 v13 = At<u64>((void*)v12, 0x0);
                                u32 t5 = r7;
                                u64 v14 = At<u64>((void*)v13, 0x10);
                                ((void (*)(u64, void*, u64))v14)(v12, (u8*)self + 0x80, (u64)t5);
                            }
                            Fn_FreeThreeBuffers((frame + 0x40));
                            if (!(r7)) {
                                u64 v15 = self->mUnk108;  // warm 10
                                u64 v16 = self->mUnk110;  // warm 10
                                At<u64>(frame, 0x0) = v15;  // warm 10
                                At<u64>(frame, 0x8) = v16;  // warm 10
                                __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                                Fn_71002A567C(a2, a1, (frame + 0x0));  // warm 10
                                ReleaseRefAt((u8*)frame + 0x8);  // warm 10
                            }
                        }
                    }
                }
                return;
            }
            case 2:
            case 4:
            {
                return;
            }
            case 3:
            {
                Fn_710080A9AC(self, a1);
                return;
            }
        }
    }
}
