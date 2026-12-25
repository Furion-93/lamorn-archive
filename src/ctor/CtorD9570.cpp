// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD9570 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

u32 GetD9570(ObjD9570* self, u8* a1, u8* a2);

// 0x71000D9570
u32 GetD9570(ObjD9570* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a1, 0x0);
    if (v0 == 0) {
        u64 v1 = At<u64>(a1, 0x8);  // cold
        if (v1 != 0) {  // cold
            goto tail0;  // cold
        } else {
            goto tail1;  // warm 1
        }
        tail1:;
        {
            return 0x1;  // warm 2
        }
    } else {
        goto tail0;
    }
    tail0:;
    {
        u64 v2 = At<u64>(a2, 0x0);
        if (v0 == v2) {
            u64 v3 = At<u64>(a1, 0x8);  // warm 3
            u64 v4 = At<u64>(a2, 0x8);  // warm 3
            if (v3 != v4) {  // warm 3
                goto tail4;  // warm 3
            } else {
                goto tail5;  // warm 4
            }
            tail5:;
            {
                return 0x1;  // warm 5
            }
        } else {
            goto tail4;
        }
        tail4:;
        {
            if (v2 == 0) {
                u64 v5 = At<u64>(a2, 0x8);  // warm 6
                if (v5 != 0) {  // warm 6
                    goto tail8;  // warm 6
                } else {
                    goto tail9;  // warm 7
                }
                tail9:;
                {
                    return 0x0;  // warm 8
                }
            } else {
                goto tail8;
            }
            tail8:;
            {
                u64 v6 = (u64)(s32)self->mUnk38;
                if ((u32)v6 == 0) {
                    goto tail12;  // warm 9
                } else {
                    u64 v7 = self->mUnk40;
                    u64 t0 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x34u);
                    u64 l0 = (u64)(u64)a2;
                    u64 l1 = v2;
                    for (;;) {
                    cont0:;
                        u64 l2 = (u64)((u64)v7 + 0x28);
                        for (;;) {
                            u64 v8 = At<u64>((void*)l2, -0x28);
                            if (v8 == l1) {
                                u64 v9 = At<u64>((void*)l2, -0x20);
                                u64 v10 = At<u64>((void*)l0, 0x8);
                                if (v9 != v10) {
                                    goto tail13;
                                } else {
                                    u64 v11 = At<u64>((void*)l2, -0x8);
                                    u64 l3 = (u64)((u64)v7 + 0x18);
                                    for (;;) {
                                        u64 v12 = At<u64>((void*)l3, -0x18);
                                        if (v12 == v11) {
                                            u64 v13 = At<u64>((void*)l3, -0x10);
                                            u64 v14 = At<u64>((void*)l2, 0x0);
                                            if (v13 != v14) {
                                                goto tail14;
                                            } else {
                                                if (v11 == v0) {
                                                    u64 v15 = At<u64>((void*)l3, -0x10);
                                                    u64 v16 = At<u64>(a1, 0x8);
                                                    if (v15 != v16) {
                                                        goto tail15;
                                                    } else {
                                                        return 0x1;
                                                    }
                                                } else {
                                                    goto tail15;
                                                }
                                                tail15:;
                                                {
                                                    u64 v17 = At<u64>((void*)l3, -0x8);
                                                    if (v17 != v0) {
                                                        u64 nl0 = (u64)((u64)l2 - 0x8);
                                                        u64 nl1 = v11;
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        goto cont0;
                                                    } else {
                                                        u64 v18 = At<u64>((void*)l3, 0x0);
                                                        u64 v19 = At<u64>(a1, 0x8);
                                                        if (v18 != v19) {
                                                            u64 nl0 = (u64)((u64)l2 - 0x8);
                                                            u64 nl1 = v11;
                                                            l0 = nl0;
                                                            l1 = nl1;
                                                            goto cont0;
                                                        } else {
                                                            return 0x1;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            goto tail14;
                                        }
                                        tail14:;
                                        {
                                            u64 v20 = At<u64>((void*)l3, -0x8);
                                            if (v20 != v11) {
                                                goto tail18;
                                            } else {
                                                u64 v21 = At<u64>((void*)l3, 0x0);
                                                u64 v22 = At<u64>((void*)l2, 0x0);
                                                if (v21 != v22) {
                                                    goto tail18;
                                                } else {
                                                    if (v12 == v0) {
                                                        u64 v23 = At<u64>((void*)l3, -0x10);
                                                        u64 v24 = At<u64>(a1, 0x8);
                                                        if (v23 != v24) {
                                                            goto tail19;
                                                        } else {
                                                            return 0x1;
                                                        }
                                                    } else {
                                                        goto tail19;
                                                    }
                                                    tail19:;
                                                    {
                                                        u64 v25 = At<u64>((void*)l3, -0x8);
                                                        if (v25 != v0) {
                                                            u64 nl0 = (u64)((u64)l2 - 0x8);
                                                            u64 nl1 = v11;
                                                            l0 = nl0;
                                                            l1 = nl1;
                                                            goto cont0;
                                                        } else {
                                                            u64 v26 = At<u64>((void*)l3, 0x0);
                                                            u64 v27 = At<u64>(a1, 0x8);
                                                            if (v26 != v27) {
                                                                u64 nl0 = (u64)((u64)l2 - 0x8);
                                                                u64 nl1 = v11;
                                                                l0 = nl0;
                                                                l1 = nl1;
                                                                goto cont0;
                                                            } else {
                                                                return 0x1;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            tail18:;
                                            {
                                                if ((u64)((u64)l3 + 0x1C) == t0) {
                                                    goto tail12;  // warm 10
                                                } else {
                                                    l3 = (u64)((u64)l3 + 0x34);
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                goto tail13;
                            }
                            tail13:;
                            {
                                u64 v28 = At<u64>((void*)l2, -0x18);
                                if (v28 != l1) {
                                    goto tail23;
                                } else {
                                    u64 v29 = At<u64>((void*)l2, -0x10);
                                    u64 v30 = At<u64>((void*)l0, 0x8);
                                    if (v29 != v30) {
                                        goto tail23;
                                    } else {
                                        u64 v31 = At<u64>((void*)l2, -0x8);
                                        u64 l4 = (u64)((u64)v7 + 0x18);
                                        for (;;) {
                                            u64 v32 = At<u64>((void*)l4, -0x18);
                                            if (v32 == v31) {
                                                u64 v33 = At<u64>((void*)l4, -0x10);
                                                u64 v34 = At<u64>((void*)l2, 0x0);
                                                if (v33 != v34) {
                                                    goto tail24;
                                                } else {
                                                    if (v31 == v0) {
                                                        u64 v35 = At<u64>((void*)l4, -0x10);
                                                        u64 v36 = At<u64>(a1, 0x8);
                                                        if (v35 != v36) {
                                                            goto tail25;
                                                        } else {
                                                            return 0x1;
                                                        }
                                                    } else {
                                                        goto tail25;
                                                    }
                                                    tail25:;
                                                    {
                                                        u64 v37 = At<u64>((void*)l4, -0x8);
                                                        if (v37 != v0) {
                                                            u64 nl0 = (u64)((u64)l2 - 0x8);
                                                            u64 nl1 = v31;
                                                            l0 = nl0;
                                                            l1 = nl1;
                                                            goto cont0;
                                                        } else {
                                                            u64 v38 = At<u64>((void*)l4, 0x0);
                                                            u64 v39 = At<u64>(a1, 0x8);
                                                            if (v38 != v39) {
                                                                u64 nl0 = (u64)((u64)l2 - 0x8);
                                                                u64 nl1 = v31;
                                                                l0 = nl0;
                                                                l1 = nl1;
                                                                goto cont0;
                                                            } else {
                                                                return 0x1;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                goto tail24;
                                            }
                                            tail24:;
                                            {
                                                u64 v40 = At<u64>((void*)l4, -0x8);
                                                if (v40 != v31) {
                                                    goto tail28;
                                                } else {
                                                    u64 v41 = At<u64>((void*)l4, 0x0);
                                                    u64 v42 = At<u64>((void*)l2, 0x0);
                                                    if (v41 != v42) {
                                                        goto tail28;
                                                    } else {
                                                        if (v32 == v0) {
                                                            u64 v43 = At<u64>((void*)l4, -0x10);
                                                            u64 v44 = At<u64>(a1, 0x8);
                                                            if (v43 != v44) {
                                                                goto tail29;
                                                            } else {
                                                                return 0x1;
                                                            }
                                                        } else {
                                                            goto tail29;
                                                        }
                                                        tail29:;
                                                        {
                                                            u64 v45 = At<u64>((void*)l4, -0x8);
                                                            if (v45 != v0) {
                                                                u64 nl0 = (u64)((u64)l2 - 0x8);
                                                                u64 nl1 = v31;
                                                                l0 = nl0;
                                                                l1 = nl1;
                                                                goto cont0;
                                                            } else {
                                                                u64 v46 = At<u64>((void*)l4, 0x0);
                                                                u64 v47 = At<u64>(a1, 0x8);
                                                                if (v46 != v47) {
                                                                    u64 nl0 = (u64)((u64)l2 - 0x8);
                                                                    u64 nl1 = v31;
                                                                    l0 = nl0;
                                                                    l1 = nl1;
                                                                    goto cont0;
                                                                } else {
                                                                    return 0x1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                tail28:;
                                                {
                                                    if ((u64)((u64)l4 + 0x1C) == t0) {
                                                        goto tail12;  // warm 11
                                                    } else {
                                                        l4 = (u64)((u64)l4 + 0x34);
                                                        continue;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                tail23:;
                                {
                                    if ((u64)((u64)l2 + 0xC) == t0) {
                                        goto tail12;  // warm 12
                                    } else {
                                        l2 = (u64)((u64)l2 + 0x34);
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                }
                tail12:;
                {
                    return 0x0;
                }
            }
        }
    }
}
