// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
u64 SetProjectionView(u64, u64) __asm__("Fn_710004A314");
void EndGpuScope(u64, u64) __asm__("Fn_710007A420");
u64 Fn_71000ADE54(void*, void*, u64, void*, u64) __asm__("Fn_71000ADE54");
void ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct ObjD09D70;

void GetD09D70(ObjD09D70* self, u64 a1, u8* a2, u64 a3, u8* a4);

// 0x7100D09D70
void GetD09D70(ObjD09D70* self, u64 a1, u8* a2, u64 a3, u8* a4) {  // hot
    if ((u64)a4 == 0)
        return;
    switch ((u32)(((u64 (*)(void*))VtableEntry(a4, 0x10))(a4))) {
        case 0: {
            u64 v10 = (u64)(s8)At<u8>(a2, 0xC);  // count 20000
            u64 t11 = (u64)a2 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x2CCu;
            ViewTransforms_SetView(t11 + 0x10, a4 + 0x20);
            Fn_71000ADE54(self, a2, a3, a4 + 0x50, 1);
            return;
        }
        case 2: {
            u64 v5 = (u64)(s8)At<u8>(a2, 0xC);
            u64 t4 = (u64)((u64)(a2 + 0x10) + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x2CCu);
            u64 t5 = t4 + 0x160;
            u64 t6 = t4 + 0x22C;
            ViewTransforms_SetView(t4, a4 + 0x60);
            u64 v6 = (u64)(s8)At<u8>(a2, 0xC);
            u64 t7 = (u64)((u64)(a2 + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x2CCu);
            EndGpuScope(t7, (u64)a4 + 0x20);
            u64 v7 = (u64)(s8)At<u8>(a2, 0xC);
            u64 t8 = (u64)((u64)(a2 + 0x10) + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x2CCu);
            SetProjectionView(t8, (u64)kIdentity);
            Fn_71000ADE54(self, a2, a3, a4 + 0x90, 1);
            u64 v8 = (u64)(s8)At<u8>(a2, 0xC);
            EndGpuScope(((u64)((u64)(a2 + 0x10) + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x2CCu)), t5);
            u64 v9 = (u64)(s8)At<u8>(a2, 0xC);
            SetProjectionView(((u64)((u64)(a2 + 0x10) + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x2CCu)), t6);
            return;
        }
        case 1: {
            u64 v2 = (u64)(s8)At<u8>(a2, 0xC);  // warm 1
            u64 t0 = (u64)((u64)(a2 + 0x10) + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2CCu);  // warm 1
            u64 t1 = t0 + 0x22C;  // warm 1
            ViewTransforms_SetView(t0, a4 + 0x50);  // warm 1
            u64 v3 = (u64)(s8)At<u8>(a2, 0xC);  // warm 1
            u64 t2 = (u64)((u64)(a2 + 0x10) + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x2CCu);  // warm 1
            SetProjectionView(t2, (u64)a4 + 0x20);  // warm 1
            Fn_71000ADE54(self, a2, a3, a4 + 0x80, 1);  // warm 1
            u64 v4 = (u64)(s8)At<u8>(a2, 0xC);  // warm 1
            u64 t3 = (u64)((u64)(a2 + 0x10) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x2CCu);  // warm 1
            SetProjectionView(t3, t1);  // warm 1
            return;  // warm 1
        }
        default:
        return;
    }
}
