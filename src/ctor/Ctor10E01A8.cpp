// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

bool SameEntityType10E71DC(void*, void*) __asm__("_Z21SameEntityType10E71DCP10EntityBaseS0_");

struct Obj10E01A8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Get10E01A8(Obj10E01A8* self, u8* a1);

// 0x71010E01A8
u32 Get10E01A8(Obj10E01A8* self, u8* a1) {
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
            u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
            if ((u32)r0 != 0x3F85FEE0u) {
                goto tail0;
            } else {
                m4 = self->mUnk20;
                goto tail1;
            }
        }
        tail1:;
        {
            u64 v6 = (u64)VtableEntry(m4, 0x18);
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
                u64 r2 = ((u64 (*)(u64))VtableEntry(v8, 0x10))(v8);
                if ((u32)r2 != 0x3F85FEE0u) {
                    goto tail5;
                } else {
                    m17 = self->mUnk30;
                    goto tail6;
                }
            }
            tail6:;
            {
                u64 v13 = (u64)VtableEntry(m17, 0x18);
                return ((u32 (*)(u64, void*, u64))v13)(m17, a1, v13);
            }
        }
        tail5:;
        {
            bool r4 = SameEntityType10E71DC(self, a1);
            if (!r4) {
                goto tail10;
            } else {
                u64 v14 = self->mUnk20;
                u64 v15 = At<u64>(a1, 0x20);
                u64 m36;
                if (!((v14 == 0) ^ (v15 == 0))) {
                    if (v14 == 0) {
                        goto tail12;
                    } else {
                        bool r5 = ((bool (*)(u64, u64))VtableEntry(v14, 0x18))(v14, v15);
                        if (!r5) {
                            m36 = self->mUnk20;
                            goto tail11;
                        } else {
                            goto tail12;
                        }
                    }
                    tail12:;
                    {
                        u64 v19 = self->mUnk30;
                        u64 v20 = At<u64>(a1, 0x30);
                        u32 t6 = !((v19 == 0) ^ (v20 == 0));
                        if (v19 == 0) {
                            goto tail15;
                        } else {
                            if (v20 == 0) {
                                goto tail15;
                            } else {
                                u64 v22 = (u64)VtableEntry(v19, 0x18);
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
                    u32 m48;
                    if (!((m36 == 0) ^ (v23 == 0))) {
                        if (m36 == 0) {
                            goto tail19;
                        } else {
                            bool r7 = ((bool (*)(u64, u64))VtableEntry(m36, 0x18))(m36, v23);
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
                            u32 t13 = !((v26 == 0) ^ (v27 == 0));
                            if (v26 == 0) {
                                m48 = t13;
                                goto tail18;
                            } else {
                                if (v27 == 0) {
                                    m48 = t13;
                                    goto tail18;
                                } else {
                                    u64 v29 = (u64)VtableEntry(v26, 0x18);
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
                return 0;
            }
        }
    }
}
