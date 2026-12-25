// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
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

void Fn_710035521C(void*, u64, void*, void*, u32, f32) __asm__("Fn_710035521C");
Floats3f Fn_7100355B64(void*, u64, u64, f32) __asm__("Fn_7100355B64");
Result Fn_71003574E0(u64, u64, f32) __asm__("Fn_71003574E0");

struct Obj355898 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x18];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x2AC];
    u64 mUnk3B0;  // 0x3B0
    u32 mUnk3B8;  // 0x3B8
    u8 mUnk3BC;  // 0x3BC
    u8 mPad3BD[0x11B];
    u32 mUnk4D8;  // 0x4D8
    u32 mUnk4DC;  // 0x4DC
    u32 mUnk4E0;  // 0x4E0
    u8 mPad4E4[0x6F];
    u8 mUnk553;  // 0x553
};

struct Ret355898 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret355898 Fn_7100355898(Obj355898* self, u64 a1, f32 f0) __asm__("Fn_7100355898");

// 0x7100355898
Ret355898 Fn_7100355898(Obj355898* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    Ret355898 ret;
    u32 v0 = (u32)self->mUnk553;
    u64 m10;
    if (v0 == 0) {
        m10 = (u64)(u64)self;  // warm 300
        goto tail0;  // warm 300
    } else {
        u64 v1 = (u64)(s32)self->mUnk100;
        u64 v2 = self->mUnkF8;
        u64 t1 = (u64)&((Elem10*)((u8*)v2))[v1];
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x70);
        u64 r0 = ((u64 (*)(u64))v5)(v3);
        if ((((u32)r0 >> 0) & 1) != 0) {
            goto tail1;
        } else {
            u32 v6 = (u32)self->mUnk553;
            if (v6 == 0) {
                m10 = r0;
                goto tail0;
            } else {
                u64 v7 = (u64)(s32)self->mUnk100;
                u64 v8 = self->mUnkF8;
                u64 t3 = (u64)&((Elem10*)((u8*)v8))[v7];
                u64 v9 = At<u64>((void*)t3, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x78);
                u64 r1 = ((u64 (*)(u64))v11)(v9);
                if ((((u32)r1 >> 0) & 1) != 0) {
                    goto tail1;
                } else {
                    m10 = r1;
                    goto tail0;
                }
            }
        }
        tail1:;
        {
            u32 v12 = self->mUnkDC;
            u64 t4 = (u64)((u64)v12 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v13 = At<u64>((void*)t6, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x10);
            ((void (*)(u64))v15)(v13);
            u64 v16 = self->mUnk20;
            At<u32>(frame, 0x8) = 0x0;
            At<u64>(frame, 0x0) = 0x0;
            u64 v17 = At<u64>((void*)v16, 0x38);
            Fn_710035521C((u8*)self + 0x170, v13, (frame + 0x0), (u8*)v17 + 0x3C, 0x0, f0);
            ret.mUnk0C = 0x1;
            u64 v18 = At<u64>(frame, 0x0);
            At<u64>(&ret, 0x0) = v18;
            u32 v19 = At<u32>(frame, 0x8);
            At<u32>(&ret, 0x8) = v19;
            return ret;
        }
    }
    tail0:;
    {
        u32 v20 = self->mUnk4D8;
        u64 m16;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v20, 0xF3133CDFu);
        if (!ent0) {
            m16 = m10;
            goto tail6;
        } else {
            u64 v21 = (u64)ent0;
            u64 r4 = 0xF3133CDFu;
            u32 v26 = (u32)At<u8>((void*)v21, 0x1A8);
            if (v26 != 0) {
                new (&ret) Result(Fn_71003574E0(v21, a1, f0));  // cold
                return ret;  // cold
            } else {
                m16 = r4;
                goto tail6;
            }
        }
        tail6:;
        {
            u32 v27 = self->mUnk4DC;
            u64 m31;
            u64 m60;
            if ((u32)(v27 + 0x1u) == 0) {
                m31 = m16;
                goto tail12;
            }
            {
                EntityBase* ent1 = FindAliveTypedEntity((EntityWorld*)a1, v27, 0xFC76D74Cu);
                if (!ent1) {
                    m31 = m16;
                    goto tail12;
                } else {
                    u64 v28 = (u64)ent1;
                    u64 r6 = 0xFC76D74Cu;
                    u32 v33 = (u32)At<u8>((void*)v28, 0x1C0);
                    u64 m24;
                    if (v33 == 0) {
                        m31 = r6;
                        goto tail12;
                    }
                    {
                        u32 v34 = At<u32>((void*)v28, 0x40);
                        if (!((u32)(v34 + 0x1u) == 0)) {
                            goto tail17;
                        }
                        ret.mUnk0C = 0x0;
                        m24 = r6;
                        goto tail18;
                    }
                    tail17:;
                    {
                        u64 v35 = At<u64>((void*)v28, 0x20);
                        u64 v36 = At<u64>((void*)v35, 0x38);
                        Floats3f r7 = Fn_7100355B64((u8*)v28 + 0x38, a1, v36, f0);
                        At<f32>(&ret, 0x0) = r7.f0;
                        At<f32>(&ret, 0x4) = r7.f1;
                        At<f32>(&ret, 0x8) = r7.f2;
                        ret.mUnk0C = 0x1;
                        m24 = 0x0;
                    }
                    tail18:;
                    m60 = m24;
                    goto tail19;
                }
            }
            tail12:;
            {
                u32 v37 = self->mUnk4E0;
                u64 m45;
                u64 m53;
                if ((u32)(v37 + 0x1u) == 0) {
                    m45 = m31;
                    goto tail20;
                }
                {
                    EntityBase* ent2 = FindAliveTypedEntity((EntityWorld*)a1, v37, 0x5FF35B9Cu);
                    if (!ent2) {
                        m45 = m31;
                        goto tail20;
                    } else {
                        u64 v38 = (u64)ent2;
                        u64 r8 = 0x5FF35B9Cu;
                        u32 v43 = (u32)At<u8>((void*)v38, 0x197);
                        if (v43 == 0) {
                            m45 = r8;
                            goto tail20;
                        }
                        u32 v44 = At<u32>((void*)v38, 0x48);
                        u32 m40;
                        u64 m38;
                        if ((u32)(v44 + 0x1u) == 0) {
                            m40 = 0x0;
                            m38 = r8;
                        } else {
                            u64 v45 = At<u64>((void*)v38, 0x20);
                            u64 v46 = At<u64>((void*)v45, 0x38);
                            Floats3f r9 = Fn_7100355B64((u8*)v38 + 0x40, a1, v46, f0);
                            At<f32>(&ret, 0x0) = r9.f0;
                            At<f32>(&ret, 0x4) = r9.f1;
                            At<f32>(&ret, 0x8) = r9.f2;
                            m40 = 0x1;
                            m38 = 0x0;
                        }
                        ret.mUnk0C = (u8)m40;
                        m53 = m38;
                        goto tail25;
                    }
                }
                tail20:;
                {
                    u32 v47 = (u32)self->mUnk3BC;
                    ret.mUnk0C = (u8)v47;
                    if (!(v47 == 0)) {
                        u64 v48 = self->mUnk3B0;
                        At<u64>(&ret, 0x0) = v48;
                        u32 v49 = self->mUnk3B8;
                        At<u32>(&ret, 0x8) = v49;
                    }
                    m53 = m45;
                }
                tail25:;
                m60 = m53;
            }
            tail19:;
            return ret;
        }
    }
}
