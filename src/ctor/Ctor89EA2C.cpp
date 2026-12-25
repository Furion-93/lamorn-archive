// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u8 G_7100BEC5EC[] __asm__("g_7100BEC5EC");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u32 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
Result Fn_7100586944(void*, f32) __asm__("Fn_7100586944");
u64 Fn_71006878C0(void*, u64, u64, u64) __asm__("Fn_71006878C0");
u64 Fn_7100817DD8(void*, void*) __asm__("Fn_7100817DD8");
Result Fn_7100817EE0(u64, u64, u64) __asm__("Fn_7100817EE0");
u64 Fn_710089EF60(void*, void*, void*, void*, u64, void*) __asm__("Fn_710089EF60");
bool Fn_710089F17C(void*) __asm__("Fn_710089F17C");
Result Fn_710089F1E0(void*) __asm__("Fn_710089F1E0");
u64 Fn_710089F2D8(void*, u64) __asm__("Fn_710089F2D8");
Floats4f Fn_710089F45C(void*) __asm__("Fn_710089F45C");
void Fn_Init586410(void*, void*, f32) __asm__("_Z10Init586410P9Obj586410mf");
Result Fn_LinkOwner89F390_Append(u64, void*) __asm__("_ZN15LinkOwner89F3906AppendEPK8LinkItem");
void Fn_OptAssetPair61FA28_MoveFrom(void*, void*) __asm__("_ZN18OptAssetPair61FA288MoveFromEPS_");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
Result Fn_RequestAsset61FABC(u64, void*, u64) __asm__("_Z18RequestAsset61FABCP12Loader61FABCPK8Id61FABCS3_");
u64 Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct Obj89EA2C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x14];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x18];
    u8 mUnk108;  // 0x108
    u8 mPad109[0xC7];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u8 mPad1F0[0x80];
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
};

void Init89EA2C(Obj89EA2C* self, u8* a1);

// 0x710089EA2C
void Init89EA2C(Obj89EA2C* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    Fn_PruneEntries406FE8(self);
    bool r1 = Fn_710089F17C(self);
    if (!r1) {
        u32 v0 = self->mUnk18;  // cold
        Fn_71006878C0((u8*)a1 + 0x38, (u64)v0, 0x0, 0x0);
        return;  // cold
    } else {
        new ((frame + 0x40)) Result(Fn_7100586944(self, 0.0f));
        new ((frame + 0x0)) Result(Fn_710089F1E0((frame + 0x40)));
        u64 v1 = self->mUnk1D0;
        u64 v2 = At<u64>(frame, 0x0);
        u64 v3 = At<u64>(G_7101822E08, 0);
        if (!(v1 == v2)) {
            ReleaseRefAtWarm1((u8*)self + 0x1D8);
            u64 v8 = At<u64>(frame, 0x0);
            u64 v9 = At<u64>(frame, 0x8);
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = v3;
            self->mUnk1D0 = v8;
            self->mUnk1D8 = v9;
            __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAtWarm1((u8*)frame + 0x8);
        u32 r7 = Fn_7100321464(self, (u8*)a1 + 0x38, 0xA28047F, 0x3F069BE4);
        self->mUnkD0 = r7;
        if (!((u32)(r7 + 0x1u) == 0)) {
            u32 t12 = (u32)(r7 & 0x1FFFFu);
            u64 t13 = (u64)((u64)(u64)a1 + ((u64)(u32)t12 << 4));
            u64 t14 = (u64)((u8*)t13) + 0x570160ull;
            u64 v14 = At<u64>((void*)t14, 0x0);
            if (!(v14 == 0)) {
                u32 v15 = At<u32>((void*)v14, 0x18);
                if (!(v15 != r7)) {
                    u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                    u32 t15 = (u32)(v16 & 0x6u);
                    if (!(t15 != 0x2u)) {
                        u64 v17 = At<u64>((void*)v14, 0x0);  // count 400
                        u64 v18 = At<u64>((void*)v17, 0x10);  // count 400
                        u32 r8 = ((u32 (*)(u64))v18)(v14);  // count 400
                        if (!(r8 != 0x97E65DDDu)) {  // count 400
                            At<void*>(frame, 0x20) = self;
                            At<void*>(frame, 0x28) = G_7100BEC5EC;
                            At<u64>(frame, 0x30) = 0x0;
                            At<u64>(frame, 0x38) = 0x0;
                            new ((frame + 0x0)) Result(Fn_LinkOwner89F390_Append(v14, (frame + 0x20)));
                            u64 v19 = At<u64>(frame, 0x0);
                            At<u64>(frame, 0x0) = 0x0;
                            u64 v20 = self->mUnkC8;
                            if (v20 != v19) {
                                self->mUnkC8 = v19;  // cold
                                if (!(v20 == 0)) {  // cold
                                    u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                                    u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                                    ((void (*)(u64))v22)(v20);  // cold
                                    u64 v23 = At<u64>(frame, 0x0);  // cold
                                    if (!(v23 == 0)) {  // cold
                                        At<u64>(frame, 0x0) = 0x0;  // cold
                                        u64 v24 = At<u64>((void*)v23, 0x0);  // cold
                                        u64 v25 = At<u64>((void*)v24, 0x8);  // cold
                                        ((void (*)(u64))v25)(v23);  // cold
                                    }
                                }
                            }
                            new ((frame + 0x0)) Result(Fn_710089F1E0((frame + 0x40)));
                            u64 v26 = self->mUnk1E0;
                            u64 v27 = At<u64>(frame, 0x0);
                            if (!(v26 == v27)) {
                                ReleaseRefAtWarm1((u8*)self + 0x1E8);
                                u64 v32 = At<u64>(frame, 0x0);
                                u64 v33 = At<u64>(frame, 0x8);
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v3;
                                self->mUnk1E0 = v32;
                                self->mUnk1E8 = v33;
                                __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            }
                            ReleaseRefAtWarm1((u8*)frame + 0x8);
                        }
                    }
                }
            }
        }
        Floats4f r15 = Fn_710089F45C(self);
        Fn_Init586410(self, a1, 0.0f);
        u64 v38 = self->mUnkE8;
        if (v38 != 0) {
            u64 v39 = At<u64>((void*)v38, 0x0);  // cold
            u64 v40 = self->mUnk20;  // cold
            u64 v41 = At<u64>((void*)v39, 0x18);  // cold
            ((void (*)(u64, void*, u64))v41)(v38, a1, v40);  // cold
        }
        u64 v42 = self->mUnk20;
        u64 v43 = At<u64>(G_7101874E00, 0);
        u64 v44 = self->mUnk30;
        u64 r18 = Fn_710049BE64(v42);
        new ((frame + 0x0)) Result(Fn_RequestAsset61FABC(v43, (u8*)v44 + 0x48, r18));
        Fn_OptAssetPair61FA28_MoveFrom((u8*)self + 0x248, (frame + 0x0));
        u32 v45 = (u32)At<u8>(frame, 0x18);
        if (!(v45 == 0)) {
            Fn_7100019F00((frame + 0x0));
        }
        u64 v46 = self->mUnk30;
        u64 v47 = self->mUnk20;
        u64 v48 = At<u64>((void*)v46, 0x38);
        u64 v49 = At<u64>((void*)v46, 0x40);
        u64 r22 = Fn_710049BE64(v47);
        new ((frame + 0x0)) Result(Fn_7100817EE0(v48, v49, r22));
        Fn_7100817DD8((u8*)self + 0xF0, (frame + 0x0));
        u32 v50 = (u32)At<u8>(frame, 0x18);
        if (!(v50 == 0)) {
            Fn_7100019F00((frame + 0x0));
        }
        u32 v51 = (u32)self->mUnk108;
        u64 v52 = self->mUnk30;
        u64 m65;
        if (v51 == 0) {
            m65 = v52;
        } else {
            u64 v53 = At<u64>(a1, 0x6F0268);
            u64 v54 = self->mUnk20;
            u64 v55 = At<u64>((void*)v54, 0x90);
            u32 v56 = (u32)At<u8>((void*)v52, 0x137);
            u64 m61;
            if (v56 != 0) {
                u64 v57 = (u64)(s32)At<u32>((void*)v52, 0x124);  // cold
                Fn_710089F2D8((u8*)self + 0x110, v57);  // cold
                u64 v58 = self->mUnk30;  // cold
                u32 v59 = At<u32>((void*)v58, 0x124);  // cold
                u64 m53;  // cold
                if ((s32)v59 < (s32)0x1u) {  // cold
                    m53 = v58;  // cold
                } else {
                    u64 m45;  // cold
                    u64 l0 = 0x0;  // cold
                    for (;;) {  // cold
                        Fn_710089EF60(a1, self, (u8*)v53 + 0x820, (u8*)self + 0xF0, v55, (u8*)self + 0x110);  // cold
                        u64 v60 = self->mUnk30;  // cold
                        u32 t28 = (u32)((u32)l0 + 0x1u);  // cold
                        u32 v61 = At<u32>((void*)v60, 0x124);  // cold
                        if ((s32)t28 < (s32)v61) {  // cold
                            l0 = (u64)t28;  // cold
                            continue;
                        } else {
                            m45 = v60;  // cold
                            break;
                        }
                    }
                    m53 = m45;  // cold
                }
                m61 = m53;  // cold
            } else {
                Fn_710089F2D8((u8*)self + 0x110, 0x1);
                Fn_710089EF60(a1, self, (u8*)v53 + 0x820, (u8*)self + 0xF0, v55, (u8*)self + 0x110);
                u64 v62 = self->mUnk30;
                m61 = v62;
            }
            m65 = m61;
        }
        u32 v63 = (u32)At<u8>((void*)m65, 0x137);
        if (v63 != 0) {
            u64 v64 = At<u64>(a1, 0x6F0288);  // cold
            u64 v65 = At<u64>(a1, 0x6F0290);  // cold
            new ((frame + 0x0)) Result(Fn_71003B8780(v64, v65, (u8*)m65 + 0x68, self));  // cold
            u64 v66 = self->mUnk270;  // cold
            u64 v67 = At<u64>(frame, 0x0);  // cold
            if (v66 != v67) {  // cold
                u64 v68 = self->mUnk278;  // cold
                u32 m67;  // cold
                u32 t30 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m67 = t30;  // cold
                if ((s32)m67 <= (s32)0x0u) {  // cold
                    u64 v69 = self->mUnk278;  // cold
                    u64 v70 = At<u64>((void*)v69, 0x0);  // cold
                    u64 v71 = At<u64>((void*)v70, 0x8);  // cold
                    ((void (*)(u64))v71)(v69);  // cold
                }
                u64 v72 = At<u64>(frame, 0x0);  // cold
                u64 v73 = At<u64>(frame, 0x8);  // cold
                self->mUnk270 = v72;  // cold
                self->mUnk278 = v73;  // cold
                __atomic_add_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            }
            u64 v74 = self->mUnk280;  // cold
            u64 v75 = At<u64>(frame, 0x10);  // cold
            if (v74 != v75) {  // cold
                u64 v76 = self->mUnk288;  // cold
                u32 m73;  // cold
                u32 t38 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m73 = t38;  // cold
                if ((s32)m73 <= (s32)0x0u) {  // cold
                    u64 v77 = self->mUnk288;  // cold
                    u64 v78 = At<u64>((void*)v77, 0x0);  // cold
                    u64 v79 = At<u64>((void*)v78, 0x8);  // cold
                    ((void (*)(u64))v79)(v77);  // cold
                }
                u64 v80 = At<u64>(frame, 0x10);  // cold
                u64 v81 = At<u64>(frame, 0x18);  // cold
                self->mUnk280 = v80;  // cold
                self->mUnk288 = v81;  // cold
                __atomic_add_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            }
            Fn_TwoRefs5AD400_Release((frame + 0x0));  // warm 1
        }
        return;
    }
}
