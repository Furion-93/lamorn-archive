// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u32 G_7101A06AC0 __asm__("g_7101A06AC0");
extern u32 G_7101A06AC4 __asm__("g_7101A06AC4");
extern u32 G_7101A06AC8 __asm__("g_7101A06AC8");
extern u32 G_7101A06ACC __asm__("g_7101A06ACC");
u64 FindNamed(void*, void*, u64, u64) __asm__("Fn_7100065570");
void Fn_71005C36D0(void*, void*) __asm__("Fn_71005C36D0");
u64 ActiveList43F518_SetActive(void*, void*, u64,
                               u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");

struct ObjCCC29C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitCCC29C(ObjCCC29C* self, u8* a1);

// 0x7100CCC29C
u64 InitCCC29C(ObjCCC29C* self, u8* a1) {
    u8* v1 = At<u8*>((u8*)self->mUnk20, 0x90);
    u64 v2 = At<u64>(v1, 0x4038);
    u8* v3 = At<u8*>(v1, 0x4030);
    ADD_REF_COUNT(v2);
    void* m8;
    if (v3 == 0) {
        m8 = a1;
    } else {
        u64 v7 = At<u64>(At<u8*>(At<u8*>(At<u8*>(v3, 0x8), 0x88), 0x38), 0x310);
        ((void (*)(u64, void*, void*, u32))VtableEntry(v7, 0x30))(v7, (u8*)a1 + 0x38, self, 0);
        m8 = a1;
    }
    Fn_71005C36D0(self, m8);
    u64 r2 = FindNamed(self, (u8*)m8 + 0x38, (u64)G_7101A06AC0, 0x25D40AC3);
    if (!((u32)((u32)r2 + 1) == 0)) {
        u8* t5 = (u8*)((u64)((u64)m8 + ((u64)(u32)((u32)r2 & 0x1FFFFu) << 4)));
        u8* t6 = (u8*)((u64)(t5) + 0x570160ull);
        u64 v11 = At<u64>(t6, 0);
        if (v11 != 0) {
            if (!(At<u32>(v11, 0x18) != (u32)r2)) {
                if ((At<u8>(v11, 0x1C) & 6) == 2) {
                    u32 r3 = ((u32 (*)(u64))VtableEntry(v11, 0x10))(v11);
                    if (r3 == 0xC04D4753u) {
                        u32 v16 = At<u8>(v11, 0x38);
                        At<u8>(v11, 0x38) = 1;
                        if (v16 == 0) {
                            if ((At<u8>(v11, 0x1C) & 0xF8u) == 0xD8u) {
                                ActiveList43F518_SetActive((u8*)v11 + 0x40, m8, v11, 1);
                            }
                        }
                    }
                }
            }
        }
    }
    u64 r5 = FindNamed(self, (u8*)m8 + 0x38, (u64)G_7101A06AC4, 0x25D40AC3);
    if (!((u32)((u32)r5 + 1) == 0)) {
        u8* t10 = (u8*)((u64)((u64)m8 + ((u64)(u32)((u32)r5 & 0x1FFFFu) << 4)));
        u8* t11 = (u8*)((u64)(t10) + 0x570160ull);
        u64 v19 = At<u64>(t11, 0);
        if (v19 != 0) {
            if (!(At<u32>(v19, 0x18) != (u32)r5)) {
                if ((At<u8>(v19, 0x1C) & 6) == 2) {
                    u32 r6 = ((u32 (*)(u64))VtableEntry(v19, 0x10))(v19);
                    if (r6 == 0xC04D4753u) {
                        u32 v24 = At<u8>(v19, 0x38);
                        At<u8>(v19, 0x38) = 1;
                        if (v24 == 0) {
                            if ((At<u8>(v19, 0x1C) & 0xF8u) == 0xD8u) {
                                ActiveList43F518_SetActive((u8*)v19 + 0x40, m8, v19, 1);
                            }
                        }
                    }
                }
            }
        }
    }
    u64 r8 = FindNamed(self, (u8*)m8 + 0x38, (u64)G_7101A06AC8, 0x25D40AC3);
    if (!((u32)((u32)r8 + 1) == 0)) {
        u8* t15 = (u8*)((u64)((u64)m8 + ((u64)(u32)((u32)r8 & 0x1FFFFu) << 4)));
        u8* t16 = (u8*)((u64)(t15) + 0x570160ull);
        u64 v27 = At<u64>(t16, 0);
        if (v27 != 0) {
            if (!(At<u32>(v27, 0x18) != (u32)r8)) {
                if ((At<u8>(v27, 0x1C) & 6) == 2) {
                    u32 r9 = ((u32 (*)(u64))VtableEntry(v27, 0x10))(v27);
                    if (r9 == 0xC04D4753u) {
                        u32 v32 = At<u8>(v27, 0x38);
                        At<u8>(v27, 0x38) = 1;
                        if (v32 == 0) {
                            if ((At<u8>(v27, 0x1C) & 0xF8u) == 0xD8u) {
                                ActiveList43F518_SetActive((u8*)v27 + 0x40, m8, v27, 1);
                            }
                        }
                    }
                }
            }
        }
    }
    u64 r11 = FindNamed(self, (u8*)m8 + 0x38, (u64)G_7101A06ACC, 0x25D40AC3);
    u64 m111;
    if ((u32)((u32)r11 + 1) == 0) {
        m111 = r11;
    } else {
        u8* t20 = (u8*)((u64)((u64)m8 + ((u64)(u32)((u32)r11 & 0x1FFFFu) << 4)));
        u8* t21 = (u8*)((u64)(t20) + 0x570160ull);
        u64 v35 = At<u64>(t21, 0);
        u64 m109;
        if (v35 == 0) {
            m109 = r11;
        } else {
            u32 v36 = At<u32>(v35, 0x18);
            u64 m107;
            if (v36 != (u32)r11) {
                m107 = r11;
            } else {
                u32 t22 = At<u8>(v35, 0x1C) & 6;
                u64 m105;
                if (t22 != 2) {
                    m105 = r11;
                } else {
                    u64 r12 = ((u64 (*)(u64))VtableEntry(v35, 0x10))(v35);
                    u64 m103;
                    if ((u32)r12 != 0xC04D4753u) {
                        m103 = r12;
                    } else {
                        u32 v40 = At<u8>(v35, 0x38);
                        At<u8>(v35, 0x38) = 1;
                        u64 m97;
                        if (v40 != 0) {
                            m97 = r12;
                        } else {
                            u32 t23 = At<u8>(v35, 0x1C) & 0xF8u;
                            u64 m91;
                            if (t23 != 0xD8u) {
                                m91 = r12;
                            } else {
                                u64 r13 = ActiveList43F518_SetActive((u8*)v35 + 0x40, m8, v35, 1);
                                m91 = r13;
                            }
                            m97 = m91;
                        }
                        m103 = m97;
                    }
                    m105 = m103;
                }
                m107 = m105;
            }
            m109 = m107;
        }
        m111 = m109;
    }
    if ((s32)DROP_REF_COUNT(v2) <= 0) {
        u64 v43 = (u64)VtableEntry(v2, 0x8);  // cold
        return ((u64 (*)(u64, u64))v43)(v2, v43);  // cold
    } else {
        return m111;
    }
}
