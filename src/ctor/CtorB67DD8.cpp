// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

u32 Fn_710027B95C(void*, u64, f32) __asm__("Fn_710027B95C");
u64 Fn_71005E4D14(u64) __asm__("Fn_71005E4D14");
void Fn_7100698D84(u64, u64, void*, u32) __asm__("Fn_7100698D84");
Pair2 Fn_71006BC090(u32) __asm__("Fn_71006BC090");
u64 Fn_710077CCC0(u64) __asm__("Fn_710077CCC0");
void Fn_7100781C5C(u64, u64, void*, void*, u32) __asm__("Fn_7100781C5C");
void Fn_71007E9150(u64, u64, void*, u32) __asm__("Fn_71007E9150");
u32 Fn_7100860700(u64) __asm__("Fn_7100860700");
u64 Fn_71008E5654(u64) __asm__("Fn_71008E5654");
u32 Fn_7100B681B4(u64, u32) __asm__("Fn_7100B681B4");
u32 Fn_7100E82718(u64, void*, u32) __asm__("Fn_7100E82718");
u32 Fn_7100E82828(u64, u32) __asm__("Fn_7100E82828");
u64 Fn_7100FFC9E0(u64, u64) __asm__("Fn_7100FFC9E0");
u32 Fn_7100FFD0F8() __asm__("Fn_7100FFD0F8");
void Fn_CEntityComponent_SendState(u64, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 Fn_FindLinkedTarget0A6F8C(u64, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_Free(u64) __asm__("_Z4FreePv");
u32 Fn_GetB68244(u64, u64, void*) __asm__("_Z9GetB68244P9ObjB68244mPh");
u32 Fn_LookupValue3ADE40(u64, u32) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");
Result Fn_Owner50B840_Find(u64, void*) __asm__("_ZNK11Owner50B8404FindERK9Key50B840");
Result Fn_SharedList43BB00_Find(u64, void*) __asm__("_ZNK16SharedList43BB004FindEPK11Id16_43BB00");

struct ObjB67DD8 {
    u8 mPad0[0xC4];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x50];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u8 mUnk120;  // 0x120
    u8 mUnk121;  // 0x121
};

void InitB67DD8(ObjB67DD8* self, u8* a1, f32 f0);

// 0x7100B67DD8
void InitB67DD8(ObjB67DD8* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x100];
    u32 v0 = self->mUnk118;
    u32 t0 = (u32)((v0 == 0x0u) ? 0x783u : 0x781u);
    At<u32>(frame, 0xEC) = t0;
    u32 v1 = (u32)self->mUnk120;
    if (v1 != 0) {
        At<u32>(frame, 0xEC) = 0x783;
    }
    u32 v2 = (u32)self->mUnk121;
    if (v2 == 0) {
        At<u32>(frame, 0xEC) = 0x0;
    }
    u32 v3 = self->mUnkC4;
    u32 t1 = (u32)(v3 - 0x1u);
    if (t1 <= 0x4u) {
        At<void*>(frame, 0x8) = a1;
        At<void*>(frame, 0x10) = self;
        switch (t1) {
        case 0:
            {
                u64 v4 = At<u64>(a1, 0x6F0260);
                u32 r0 = Fn_7100B681B4(v4, 0xFFFFFFFF);
                if (!(((r0 >> 0) & 1) != 0)) {
                    u32 r1 = Fn_7100E82828(v4, 0xFFFFFFFF);
                    u64 v5 = At<u64>(frame, 0x10);
                    if (!(((r1 >> 0) & 1) != 0)) {
                        u32 v6 = At<u32>((void*)v5, 0x118);
                        if (v6 == 0) {
                            u64 v7 = At<u64>(a1, 0x6F0268);
                            u64 v8 = At<u64>(frame, 0x10);
                            u64 v9 = At<u64>((void*)v7, 0xDC);
                            u64 v10 = At<u64>((void*)v7, 0xE4);
                            At<u64>((void*)v8, 0x108) = v9;
                            At<u64>((void*)v8, 0x110) = v10;
                            u64 v11 = At<u64>(a1, 0x6F0268);
                            u64 v12 = At<u64>((void*)v11, 0xCC);
                            u64 v13 = At<u64>((void*)v11, 0xD4);
                            At<u64>((void*)v8, 0xD8) = v12;
                            At<u64>((void*)v8, 0xE0) = v13;
                        } else {
                            u64 v14 = At<u64>(frame, 0x10);
                            At<u64>((void*)v14, 0xD8) = 0x0;
                            At<u64>((void*)v14, 0xE0) = 0x0;
                            u64 v15 = At<u64>((void*)v14, 0xF8);
                            u64 v16 = At<u64>((void*)v14, 0x100);
                            At<u64>((void*)v14, 0x108) = v15;
                            At<u64>((void*)v14, 0x110) = v16;
                        }
                        u64 v17 = At<u64>(frame, 0x10);
                        u64 v18 = At<u64>((void*)v17, 0x108);
                        u64 v19 = At<u64>((void*)v17, 0x110);
                        u64 t2 = (u64)(v18 | v19);
                        if (t2 == 0) {
                            u64 v20 = At<u64>(frame, 0x10);
                            u64 r2 = Fn_71005E4D14(v4);
                            u64 v21 = At<u64>((void*)r2, 0x0);
                            u64 v22 = At<u64>((void*)r2, 0x8);
                            At<u64>((void*)v20, 0x108) = v21;
                            At<u64>((void*)v20, 0x110) = v22;
                        }
                        u64 v23 = At<u64>(frame, 0x10);
                        u32 v24 = (u32)At<u8>((void*)v23, 0x121);
                        if (!(v24 == 0)) {
                            u64 v25 = At<u64>(frame, 0x8);
                            u32 v26 = At<u32>((void*)v25, 0x8);
                            Pair2 p3 = Fn_71006BC090((u64)v26);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            At<u64>(frame, 0xC0) = r3;
                            At<u64>(frame, 0xC8) = y3;
                            new ((frame + 0x18)) Result(Fn_SharedList43BB00_Find(v4, (frame + 0xC0)));
                            u64 v27 = At<u64>(frame, 0x18);
                            u32 v28 = At<u32>((void*)v27, 0xC);
                            At<u32>(frame, 0xE8) = v28;
                            Fn_7100698D84(v4, v25, (frame + 0xE8), 0x1);
                            u64 v29 = At<u64>(frame, 0x20);
                            u32 m13;
                            for (;;) {
                                u32 t3 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t4 = (u32)(t3 - 0x1u);
                                u32 t5 = t3;
                                u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t6 != 0) {
                                    continue;
                                } else {
                                    m13 = t4;
                                    break;
                                }
                            }
                            if ((s32)m13 <= (s32)0x0u) {
                                u64 v30 = At<u64>(frame, 0x20);
                                u64 v31 = At<u64>((void*)v30, 0x0);
                                u64 v32 = At<u64>((void*)v31, 0x8);
                                ((void (*)(u64))v32)(v30);
                            }
                        }
                        u64 v33 = At<u64>(frame, 0x8);
                        At<u32>(frame, 0x18) = 0x0;
                        At<u8>(frame, 0x1C) = 0x0;
                        At<u32>(frame, 0x20) = 0x0;
                        At<u64>(frame, 0xA8) = 0x0;
                        At<u64>(frame, 0xB0) = 0x0;
                        At<void*>(frame, 0xB8) = (frame + 0x24);
                        Fn_7100781C5C(v4, v33, (frame + 0xEC), (frame + 0x18), 0x0);
                        u64 v34 = At<u64>(frame, 0xB0);
                        Fn_Free(v34);
                        u64 v35 = At<u64>(frame, 0x10);
                        At<u32>((void*)v35, 0xC4) = 0x2;
                    }
                }
            }
            break;
        case 1:
            {
                u64 v36 = At<u64>(frame, 0x8);
                u32 r9 = Fn_710027B95C((u8*)v36 + 0x38, v36, f0);
                if (!(((r9 >> 0) & 1) != 0)) {
                    u64 v37 = At<u64>(a1, 0x6F0260);
                    u32 r10 = Fn_7100E82718(v37, (frame + 0xEC), 0x0);
                    u64 v38 = At<u64>(frame, 0x10);
                    if (!(((r10 >> 0) & 1) != 0)) {
                        At<u16>((void*)v38, 0x120) = 0x100;
                        At<u32>((void*)v38, 0xC4) = 0x3;
                    }
                }
            }
            break;
        case 2:
            {
                u64 v39 = At<u64>(frame, 0x10);
                u64 v40 = At<u64>(a1, 0x6F0260);
                new ((frame + 0x18)) Result(Fn_SharedList43BB00_Find(v40, (u8*)v39 + 0x108));
                u64 v41 = At<u64>(frame, 0x18);
                u64 v42 = At<u64>(frame, 0x20);
                u32 m49;
                for (;;) {
                    u32 t7 = __atomic_load_n((u32*)((u8*)v42 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t8 = (u32)(t7 - 0x1u);
                    u32 t9 = t7;
                    u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v42 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t10 != 0) {
                        continue;
                    } else {
                        m49 = t8;
                        break;
                    }
                }
                if ((s32)m49 <= (s32)0x0u) {
                    u64 v43 = At<u64>(frame, 0x20);
                    u64 v44 = At<u64>((void*)v43, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x8);
                    ((void (*)(u64))v45)(v43);
                }
                if (!(v41 != 0)) {
                    u64 v46 = At<u64>(frame, 0x8);
                    Fn_71007E9150(v40, v46, (u8*)v39 + 0x108, 0x1);
                }
                u64 v47 = At<u64>(frame, 0x10);
                At<u32>((void*)v47, 0xC4) = 0x4;
            }
            break;
        case 3:
            {
                u64 v48 = At<u64>(a1, 0x6F0260);
                u64 v49 = At<u64>(frame, 0x10);
                new ((frame + 0x18)) Result(Fn_Owner50B840_Find(v48, (u8*)v49 + 0x108));
                u64 v50 = At<u64>(frame, 0x18);
                if (!(v50 == 0)) {
                    u32 v51 = At<u32>((void*)v50, 0xC);
                    u64 v52 = At<u64>(frame, 0x8);
                    At<u32>(frame, 0xC0) = v51;
                    Fn_7100698D84(v48, v52, (frame + 0xC0), 0x1);
                    u64 v53 = At<u64>(frame, 0x10);
                    At<u32>((void*)v53, 0xC4) = 0x5;
                }
                u64 v54 = At<u64>(frame, 0x20);
                u32 m52;
                for (;;) {
                    u32 t11 = __atomic_load_n((u32*)((u8*)v54 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t12 = (u32)(t11 - 0x1u);
                    u32 t13 = t11;
                    u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v54 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t14 != 0) {
                        continue;
                    } else {
                        m52 = t12;
                        break;
                    }
                }
                if (!((s32)m52 > (s32)0x0u)) {
                    u64 v55 = At<u64>(frame, 0x20);
                    u64 v56 = At<u64>((void*)v55, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x8);
                    ((void (*)(u64))v57)(v55);
                }
            }
            break;
        case 4:
            {
                u64 v58 = At<u64>(a1, 0x6F0260);
                u32 r17 = Fn_7100860700(v58);
                u64 v59 = At<u64>(frame, 0x8);
                At<u32>(frame, 0x18) = r17;
                u32 r18 = Fn_GetB68244(v58, v59, (frame + 0x18));
                if (!(((r18 >> 0) & 1) == 0)) {
                    u64 v60 = At<u64>(frame, 0x8);
                    u64 v61 = At<u64>(frame, 0x10);
                    Fn_CEntityComponent_SendState(v61, 0x47FD09F3, v60);
                    At<u32>((void*)v61, 0xC4) = 0x0;
                }
                u64 v62 = At<u64>(frame, 0x8);
                u64 v63 = At<u64>(frame, 0x10);
                u32 v64 = At<u32>((void*)v63, 0x118);
                if (!(v64 != 0x2u)) {
                    u64 v65 = At<u64>(frame, 0x10);
                    u64 r20 = Fn_7100FFC9E0(v65, v62);
                    u32 r21 = Fn_7100FFD0F8();
                    u32 r22 = Fn_FindLinkedTarget0A6F8C(r20, (u8*)v62 + 0x38, (u64)r21);
                    if (!((u32)(r22 + 0x1u) == 0)) {
                        u64 r23 = Fn_FindAliveEntity31DF70((u8*)v62 + 0x38, (u64)r22);
                        u64 r24 = Fn_71008E5654(r23);
                        if (!(r24 == 0)) {
                            u32 r25 = Fn_LookupValue3ADE40(r24, 0xEA30E0B1);
                            u64 r26 = Fn_FindAliveEntity31DF70((u8*)v62 + 0x38, (u64)r25);
                            u64 r27 = Fn_710077CCC0(r26);
                            u64 v66 = At<u64>(frame, 0x10);
                            if (!(r27 == 0)) {
                                u64 v67 = At<u64>((void*)r27, 0x10);
                                u64 v68 = At<u64>((void*)v67, 0x10);
                                u64 v69 = At<u64>((void*)v67, 0x18);
                                At<u64>((void*)v66, 0xD8) = v68;
                                At<u64>((void*)v66, 0xE0) = v69;
                            }
                        }
                    }
                }
            }
            break;
        }
    }
}
