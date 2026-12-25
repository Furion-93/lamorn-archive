// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001CEF90(void*, void*, void*) __asm__("Fn_71001CEF90");
u64 Fn_IndexWordArrays_Reserve(void*, u64) __asm__("_ZN15IndexWordArrays7ReserveEm");
u64 Fn_Init1CD5C0(void*, void*, void*, void*, f32) __asm__("_Z10Init1CD5C0P9Obj1CD5C0PhmS1_f");
u64 Fn_Init1CDB60(void*, void*, void*, u64, f32) __asm__("_Z10Init1CDB60P9Obj1CDB60PhS1_mmmmmffffffff");
u64 Fn_Init1CF060(void*, void*, void*, u64, f32) __asm__("_Z10Init1CF060P9Obj1CF060PhS1_mmmmmffffffff");
u64 Fn_InsertHeapU64(void*, u64, void*, u64) __asm__("_Z13InsertHeapU64P16HeapRecordVectorImEPmPKm");
void Fn_InsertU32Copies(void*, u64, u64, void*, u64) __asm__("_Z15InsertU32CopiesP16HeapRecordVectorIjEPjlPKj");
u64 Fn_SortedU32Map_FindOrInsert(void*, void*, void*) __asm__("_ZN12SortedU32Map12FindOrInsertEPKjPKm");

struct Obj1CD0F8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xEC];
    u32 mUnk124;  // 0x124
    u8 mPad128[0x260];
    u64 mUnk388;  // 0x388
    u8 mPad390[0x128];
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0x4];
    u64 mUnk4C0;  // 0x4C0
    u8 mPad4C8[0xA8];
    u32 mUnk570;  // 0x570
    u8 mPad574[0x3C];
    u64 mUnk5B0;  // 0x5B0
};

u64 Fn_71001CD0F8(Obj1CD0F8* self, u8* a1, u8* a2) __asm__("Fn_71001CD0F8");

// 0x71001CD0F8
u64 Fn_71001CD0F8(Obj1CD0F8* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk30;
    u64 v2 = At<u64>((void*)v0, 0x38);
    f32 v3 = At<f32>((void*)v1, 0x1B8);
    At<u32>(a2, 0x0) = 0x0;
    u64 t0 = (u64)((u64)(u64)self + 0x4DF6ull);
    At<u32>(a2, 0x10) = 0x0;
    u64 r0 = Fn_IndexWordArrays_Reserve(a2, 0x14);
    u32 v4 = (u32)At<u8>((void*)t0, 0x0);
    void* m18;
    u64 m16;
    if (v4 == 0) {
        m18 = a1;
        m16 = r0;
    } else {
        u64 t1 = (u64)(a1) + 0x6F0268ull;
        u64 v5 = At<u64>((void*)t1, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x20);
        u64 m10;
        if (v6 == 0) {
            m10 = r0;
        } else {
            u32 v7 = At<u32>(a2, 0x0);
            u32 v8 = At<u32>(a2, 0x4);
            u64 m4;
            if (v7 >= v8) {
                m4 = r0;
            } else {
                u32 v9 = At<u32>((void*)v6, 0x18);
                At<u32>(loc4, 0x0) = v9;
                At<u32>(loc4, 0x4) = 0x0;
                At<u32>(loc4, 0x8) = v9;
                u64 r1 = Fn_SortedU32Map_FindOrInsert(a2, (loc4 + 0x8), (loc4 + 0x0));
                m4 = r1;
            }
            m10 = m4;
        }
        m18 = a1;
        m16 = m10;
    }
    f32 t2 = v3 * v3;
    u32 v10 = (u32)At<u8>((void*)t0, 0x1);
    u64 m23;
    if (v10 == 0) {
        m23 = m16;
    } else {
        u64 v11 = self->mUnk20;
        u64 t3 = (u64)((v11 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v11 + 0x18));
        u32 v12 = At<u32>((void*)t3, 0x0);
        u64 r2 = Fn_Init1CDB60(m18, a2, (u8*)v2 + 0x3C, (u64)v12, t2);
        m23 = r2;
    }
    u32 v13 = (u32)At<u8>((void*)t0, 0x2);
    u64 m29;
    if (v13 != 0) {
        u64 v14 = self->mUnk20;  // warm 1
        u64 t4 = (u64)((v14 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v14 + 0x18));  // warm 1
        u32 v15 = At<u32>((void*)t4, 0x0);  // warm 1
        u64 r3 = Fn_Init1CF060(m18, a2, (u8*)v2 + 0x3C, (u64)v15, t2);  // warm 1
        m29 = r3;  // warm 1
    } else {
        m29 = m23;
    }
    u64 v16 = (u64)(s32)self->mUnk4B8;
    u64 m40;
    if ((u32)v16 != 0) {
        u64 v17 = self->mUnk4C0;
        u64 t5 = (u64)(v16 << 2);
        u64 m38;
        u64 l0 = m29;
        u64 l1 = v17;
        u64 l2 = t5;
        for (;;) {
            u32 v18 = At<u32>((void*)l1, 0x0);
            u64 m37;
            u64 m36;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)m18, v18);
            if (!ent0) {
                m36 = l0;
            } else {
                u64 m35;
                u64 m34;
                u64 v19 = (u64)ent0;
                u64 v22 = At<u64>((void*)v19, 0x20);
                u64 m33;
                if (v22 == 0) {
                    m33 = l0;
                } else {
                    u32 v23 = (u32)At<u8>((void*)v22, 0x1C);
                    u32 t10 = (u32)(v23 & 0xF8u);
                    u64 m32;
                    if (t10 != 0xD8u) {
                        m32 = l0;
                    } else {
                        u32 v24 = At<u32>(a2, 0x0);
                        u32 v25 = At<u32>(a2, 0x4);
                        u64 m31;
                        if (v24 >= v25) {
                            m31 = l0;
                        } else {
                            u32 v26 = At<u32>((void*)v22, 0x18);
                            At<u32>(loc4, 0x0) = v26;
                            At<u32>(loc4, 0x4) = 0x0;
                            At<u32>(loc4, 0x8) = v26;
                            u64 r4 = Fn_SortedU32Map_FindOrInsert(a2, (loc4 + 0x8), (loc4 + 0x0));
                            m31 = r4;
                        }
                        m32 = m31;
                    }
                    m33 = m32;
                }
                m34 = m33;
                m35 = m34;
                m36 = m35;
            }
            m37 = m36;
            u64 t11 = (u64)(l2 - 0x4ull);
            if (l2 != 0x4ull) {
                u64 nl0 = m37;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                u64 nl2 = t11;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m38 = m37;
                break;
            }
        }
        m40 = m38;
    } else {
        m40 = m29;
    }
    u32 v27 = self->mUnk124;
    u64 m52;
    u64 m91;
    if ((u32)(v27 + 0x1u) == 0) {
        m52 = m40;
        goto tail0;
    }
    {
        EntityBase* ent1 = FindAliveEntity((EntityWorld*)m18, v27);
        if (!ent1) {
            m52 = m40;
            goto tail0;
        } else {
            u64 v28 = (u64)ent1;
            u64 v31 = At<u64>((void*)v28, 0x20);
            if (!(v31 != 0)) {
                m52 = m40;
                goto tail0;
            }
            u64 v32 = At<u64>((void*)v31, 0xD0);
            u64 v33 = (u64)(s32)At<u32>((void*)v31, 0xC8);
            u64 m44;
            u64 m50;
            if ((u32)v33 == 0) {
                m44 = v32;
                goto tail5;
            }
            {
                u64 t16 = (u64)(v33 << 2);
                u64 l3 = v32;
                u64 l4 = t16;
                for (;;) {
                    u32 v34 = At<u32>((void*)l3, 0x0);
                    if (v34 == 0xCEAFD99Cu) {
                        m44 = l3;
                        goto tail5;
                    } else {
                        u64 t17 = (u64)(l4 - 0x4ull);
                        if (l4 != 0x4ull) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            u64 nl4 = t17;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m50 = (u64)(u64)G_71013CE3C0;
                goto tail6;
            }
            tail5:;
            {
                u64 t18 = (u64)&((f32*)(v32))[v33];
                u64 m47;
                if (m44 != t18) {
                    u64 v35 = At<u64>((void*)v31, 0xB0);
                    u64 t19 = (u64)(m44 - v32);
                    u64 t20 = (u64)(v35 + t19);
                    m47 = t20;
                } else {
                    m47 = (u64)(u64)G_71013CE3C0;
                }
                m50 = m47;
            }
            tail6:;
            u32 v36 = At<u32>((void*)m50, 0x0);
            if ((u32)(v36 + 0x1u) == 0) {
                m52 = m40;
                goto tail0;
            }
            EntityBase* ent2 = FindAliveEntity((EntityWorld*)m18, v36);
            if (!ent2) {
                m52 = m40;
                goto tail0;
            } else {
                u64 v37 = (u64)ent2;
                u32 v40 = At<u32>((void*)v31, 0x18);
                At<u32>(loc4, 0x4) = 0x0;
                At<u32>(loc4, 0x8) = v40;
                At<u32>(loc4, 0x0) = v40;
                u32 v41 = At<u32>(a2, 0x0);
                u32 v42 = At<u32>(a2, 0x4);
                if (!(v41 >= v42)) {
                    u64 r5 = Fn_71001CEF90(a2, (loc4 + 0x8), (loc4 + 0x0));
                    m52 = r5;
                    goto tail0;
                }
                m91 = m40;
                goto tail11;
            }
        }
    }
    tail0:;
    {
        u64 v43 = (u64)(s32)self->mUnk570;
        u64 m54;
        if ((u32)v43 == 0) {
            m54 = m52;
        } else {
            u64 v44 = self->mUnk5B0;
            u64 m53;
            u64 l5 = v43;
            u64 l6 = v44;
            for (;;) {
                u32 v45 = (u32)At<u8>((void*)l6, 0x0);
                if (v45 != 0) {
                    u64 r6 = Fn_Init1CD5C0(m18, a2, (u8*)self + 0x4C8, (u8*)v2 + 0x3C, t2);
                    m53 = r6;
                    break;
                } else {
                    u64 t25 = (u64)(l5 - 0x1ull);
                    if (l5 != 0x1ull) {
                        u64 nl5 = t25;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m53 = m52;
                        break;
                    }
                }
            }
            m54 = m53;
        }
        u64 v46 = self->mUnk388;
        u64 m87;
        if (v46 != 0) {
            u64 m83;
            u64 l7 = m54;
            u64 l8 = v46;
            for (;;) {
                u32 v47 = At<u32>((void*)l8, 0x1C);
                At<u32>(loc4, 0x8) = v47;
                u32 m69;
                if ((u32)(v47 + 0x1u) == 0) {
                    m69 = 0xFFFFFFFF;
                } else {
                    u32 m67;
                    EntityBase* ent3 = FindAliveEntity((EntityWorld*)m18, v47);
                    if (!ent3) {
                        m67 = v47;
                    } else {
                        u32 m65;
                        u32 m62;
                        u64 v48 = (u64)ent3;
                        u64 v51 = At<u64>((void*)v48, 0x20);
                        u32 m59;
                        if (v51 == 0) {
                            m59 = v47;
                        } else {
                            u32 v52 = (u32)At<u16>((void*)v51, 0x8C);
                            u32 m56;
                            if (((v52 >> 7) & 1) == 0) {
                                m56 = v47;
                            } else {
                                u64 v53 = At<u64>((void*)v51, 0x20);
                                void* m55;
                                if (v53 != 0) {
                                    m55 = (u8*)v53 + 0x18;
                                } else {
                                    m55 = G_71013CE3C0;
                                }
                                u32 v54 = At<u32>((void*)m55, 0x0);
                                At<u32>(loc4, 0x8) = v54;
                                m56 = v54;
                            }
                            m59 = m56;
                        }
                        m62 = m59;
                        m65 = m62;
                        m67 = m65;
                    }
                    m69 = m67;
                }
                u64 v55 = (u64)(s32)At<u32>(a2, 0x0);
                At<u32>(loc4, 0x0) = m69;
                At<u32>(loc4, 0x4) = 0x0;
                u64 v56 = At<u64>(a2, 0x8);
                u64 m76;
                if ((s32)(u32)v55 < (s32)0x1u) {
                    m76 = v56;
                } else {
                    u64 t30 = (u64)(v55 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m70;
                    u64 l9 = v56;
                    u64 l10 = t30;
                    for (;;) {
                        u64 t31 = (u64)(l10 >> 1);
                        u64 t32 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                        u64 t33 = (u64)(l10 + t32);
                        u64 t34 = (u64)&((f32*)(l9))[t31];
                        u32 v57 = At<u32>((void*)t34, 0x0);
                        u64 t35 = (u64)((v57 < m69) ? t33 : t31);
                        u64 t36 = (u64)((v57 < m69) ? (u64)(u64)((u8*)t34 + 0x4) : l9);
                        if ((s64)t35 > (s64)0x0ull) {
                            u64 nl9 = t36;
                            u64 nl10 = t35;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m70 = t36;
                            break;
                        }
                    }
                    m76 = m70;
                }
                u64 t37 = (u64)&((f32*)(v56))[v55];
                u64 v58 = At<u64>(a2, 0x18);
                u64 m78;
                if ((u8*)t37 == (u8*)m76) {
                    goto tail12;
                }
                {
                    u32 v59 = At<u32>((void*)m76, 0x0);
                    if (m69 < v59) {
                        goto tail12;
                    }
                    m78 = l7;
                    goto tail13;
                }
                tail12:;
                {
                    u64 t38 = (u64)(m76 - v56);
                    u64 t39 = (u64)&((u16*)(v58))[t38];
                    Fn_InsertU32Copies(a2, m76, 0x1, (loc4 + 0x8), 0x0);
                    u64 r8 = Fn_InsertHeapU64((u8*)a2 + 0x10, t39, (loc4 + 0x0), 0x0);
                    m78 = r8;
                }
                tail13:;
                u64 m82;
                if (l8 == 0) {
                    u64 v60 = self->mUnk388;
                    m82 = v60;
                    goto tail14;
                } else {
                    u64 v61 = At<u64>((void*)l8, 0x8);
                    if (v61 != 0) {
                        u64 l11 = v61;
                        for (;;) {
                            u64 v62 = At<u64>((void*)l11, 0x0);
                            if (v62 != 0) {
                                l11 = v62;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m82 = l11;
                        goto tail14;
                    } else {
                        u64 v63 = At<u64>((void*)l8, 0x10);
                        if (v63 == 0) {
                            m83 = m78;
                            break;
                        } else {
                            u64 v64 = At<u64>((void*)v63, 0x0);
                            if (v64 == l8) {
                                m82 = v63;
                                goto tail14;
                            } else {
                                u64 l12 = l8;
                                for (;;) {
                                    u64 v65 = At<u64>((void*)l12, 0x10);
                                    if (v65 == 0) {
                                        m83 = m78;
                                        goto brk3;
                                    } else {
                                        u64 v66 = At<u64>((void*)v65, 0x8);
                                        if (v66 == l12) {
                                            l12 = v65;
                                            continue;
                                        } else {
                                            m82 = v65;
                                            goto tail14;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail14:;
                {
                    if (m82 == 0) {
                        m83 = m78;
                        break;
                    } else {
                        u64 nl7 = m78;
                        u64 nl8 = m82;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
            }
            brk3:;
            m87 = m83;
        } else {
            m87 = m54;
        }
        m91 = m87;
    }
    tail11:;
    return m91;
}
