// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_SameEntityType10E71DC(void*, void*) __asm__("_Z21SameEntityType10E71DCP10EntityBaseS0_");

struct Obj10E64F8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Get10E64F8(Obj10E64F8* self, u8* a1);

// 0x71010E64F8
u32 Get10E64F8(Obj10E64F8* self, u8* a1) {
    u64 v0 = self->mUnk20;
    if (v0 == 0) {
        goto tail0;
    } else {
        u64 v1 = self->mUnk30;
        u64 m4;
        if (v1 == 0) {
            m4 = v0;
            goto tail1;
        } else {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x10);
            u64 r0 = ((u64 (*)(u64))v3)(v1);
            if ((u32)r0 != 0x32965CD5u) {
                goto tail0;
            } else {
                u64 v4 = self->mUnk20;
                m4 = v4;
                goto tail1;
            }
        }
        tail1:;
        {
            u64 v5 = At<u64>((void*)m4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x18);
            return ((u32 (*)(u64, void*, u64))v6)(m4, a1, v6);
        }
    }
    tail0:;
    {
        u64 v7 = self->mUnk30;
        if (v7 == 0) {
            goto tail5;
        } else {
            u64 v8 = self->mUnk20;
            u64 m17;
            if (v8 == 0) {
                m17 = v7;
                goto tail6;
            } else {
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x10);
                u64 r2 = ((u64 (*)(u64))v10)(v8);
                if ((u32)r2 != 0x32965CD5u) {
                    goto tail5;
                } else {
                    u64 v11 = self->mUnk30;
                    m17 = v11;
                    goto tail6;
                }
            }
            tail6:;
            {
                u64 v12 = At<u64>((void*)m17, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x18);
                return ((u32 (*)(u64, void*, u64))v13)(m17, a1, v13);
            }
        }
        tail5:;
        {
            bool r4 = Fn_SameEntityType10E71DC(self, a1);
            if (!r4) {
                goto tail10;
            } else {
                u64 v14 = self->mUnk20;
                u64 v15 = At<u64>(a1, 0x20);
                bool t0 = (v14 == 0x0ull);
                bool t1 = (v15 == 0x0ull);
                bool t2 = t0 ^ t1;
                u64 m36;
                if (!t2) {
                    if (v14 == 0) {
                        goto tail12;
                    } else {
                        u64 v16 = At<u64>((void*)v14, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x18);
                        bool r5 = ((bool (*)(u64, u64))v17)(v14, v15);
                        if (!r5) {
                            u64 v18 = self->mUnk20;
                            m36 = v18;
                            goto tail11;
                        } else {
                            goto tail12;
                        }
                    }
                    tail12:;
                    {
                        u64 v19 = self->mUnk30;
                        u64 v20 = At<u64>(a1, 0x30);
                        bool t3 = (v19 == 0x0ull);
                        bool t4 = (v20 == 0x0ull);
                        bool t5 = t3 ^ t4;
                        u32 t6 = !t5;
                        if (v19 == 0) {
                            goto tail15;
                        } else {
                            if (v20 == 0) {
                                goto tail15;
                            } else {
                                u64 v21 = At<u64>((void*)v19, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x18);
                                return ((u32 (*)(u64, u64, u64))v22)(v19, v20, v22);
                            }
                        }
                        tail15:;
                        {
                            return (u64)t6;
                        }
                    }
                } else {
                    m36 = v14;
                    goto tail11;
                }
                tail11:;
                {
                    u64 v23 = At<u64>(a1, 0x30);
                    bool t7 = (m36 == 0x0ull);
                    bool t8 = (v23 == 0x0ull);
                    bool t9 = t7 ^ t8;
                    u32 m48;
                    if (!t9) {
                        if (m36 == 0) {
                            goto tail19;
                        } else {
                            u64 v24 = At<u64>((void*)m36, 0x0);
                            u64 v25 = At<u64>((void*)v24, 0x18);
                            bool r7 = ((bool (*)(u64, u64))v25)(m36, v23);
                            if (!r7) {
                                goto tail10;
                            } else {
                                goto tail19;
                            }
                        }
                        tail19:;
                        {
                            u64 v26 = self->mUnk30;
                            u64 v27 = At<u64>(a1, 0x20);
                            bool t10 = (v26 == 0x0ull);
                            bool t11 = (v27 == 0x0ull);
                            bool t12 = t10 ^ t11;
                            u32 t13 = !t12;
                            if (v26 == 0) {
                                m48 = t13;
                                goto tail18;
                            } else {
                                if (v27 == 0) {
                                    m48 = t13;
                                    goto tail18;
                                } else {
                                    u64 v28 = At<u64>((void*)v26, 0x0);
                                    u64 v29 = At<u64>((void*)v28, 0x18);
                                    return ((u32 (*)(u64, u64, u64))v29)(v26, v27, v29);
                                }
                            }
                        }
                    } else {
                        goto tail10;
                    }
                    tail18:;
                    {
                        return (u64)m48;
                    }
                }
            }
            tail10:;
            {
                return 0x0;
            }
        }
    }
}
