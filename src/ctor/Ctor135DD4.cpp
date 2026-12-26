// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 G_7101776478[] __asm__("g_7101776478");
void Fn_710006D674(void*) __asm__("Fn_710006D674");
u64 Fn_710006D678(void*) __asm__("Fn_710006D678");
u64 Fn_710006D680(void*) __asm__("Fn_710006D680");
void Fn_710006D834(u64, void*) __asm__("Fn_710006D834");
void Fn_710006D9DC(void*, u64) __asm__("Fn_710006D9DC");
void Fn_71000A1B00(void*, u64, void*) __asm__("Fn_71000A1B00");
void Fn_710013003C(void*, u64) __asm__("Fn_710013003C");
void Fn_7100B7EDDC(void*, void*, u64) __asm__("Fn_7100B7EDDC");
void Fn_7100D5A6FC(void*, u32) __asm__("Fn_7100D5A6FC");
void Fn_7100D61590(void*, void*, void*) __asm__("Fn_7100D61590");
void Fn_7100D62AE8(void*) __asm__("Fn_7100D62AE8");
u64 Fn_7100D9DD30() __asm__("Fn_7100D9DD30");
u64 Fn_7100D9DDA0() __asm__("Fn_7100D9DDA0");
u64 Fn_7100D9DDB0() __asm__("Fn_7100D9DDB0");
void DestroyTwoRefs9715B0(void*) __asm__("_Z20DestroyTwoRefs9715B0Ph");
void Init2325C(void*, u64, u32) __asm__("_Z9Init2325CP8Obj2325Cmm");
void Init6D8A0(u64, void*) __asm__("_Z9Init6D8A0P8Obj6D8A0Ph");
void Init6DDB4(void*, u32) __asm__("_Z9Init6DDB4P8Obj6DDB4m");
void MaskedChildSet_AddLow(void*, void*) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");
void RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void RawMemcpy(void*, u64, u32) __asm__("memcpy");
void RawMemset(void*, int, u32) __asm__("memset");

struct Obj135DD4;

void Init135DD4(Obj135DD4* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6);

// 0x7100135DD4
void Init135DD4(Obj135DD4* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x740];
    u64 r0 = Fn_710006D680(a1);
    Fn_710006D9DC(frame + 0x5CC, r0);
    u64 v0 = (u64)(s8)At<u8>(a1, 0xC);
    u64 t0 = (u64)((u64)((u8*)a1 + 0x10) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x2CCu);
    RawMemcpy(frame + 0x300, t0, 0x2CC);
    u64 r3 = Fn_710006D678(a1);
    At<u64>(frame, 0x2E0) = At<u64>(a4, 0);
    At<u64>(frame, 0x2E8) = At<u64>(a5, 0);
    u64 v3 = At<u64>(a6, 0);
    u64 v4 = At<u64>(a6, 0x8);
    At<u64>(frame, 0x2F0) = v3;
    At<u64>(frame, 0x2F8) = v4;
    u64 r4 = Fn_7100D9DD30();
    Init2325C(frame + 0x2B0, r4, 0);
    u64 r6 = Fn_7100D9DDA0();
    At<u32>(frame, 0x8) = (u32)r6;
    Fn_7100B7EDDC(frame + 0x258, frame + 0x8, a3);
    u64 r8 = Fn_7100D9DDB0();
    At<u32>(frame, 0x8) = (u32)r8;
    Fn_7100D61590(frame + 0x208, frame + 0x8, frame + 0x2E0);
    At<u32>(frame, 0x8) = 0xFFFFFFFE;
    RawMemset(frame + 0x10, 0, 0x1F8);
    MaskedChildSet_AddLow(frame + 0x8, frame + 0x2B0);
    MaskedChildSet_AddLow(frame + 0x8, frame + 0x258);
    MaskedChildSet_AddLow(frame + 0x8, frame + 0x208);
    u64 v5 = (u64)(s8)At<u8>(a1, 0xC);
    u64 t1 = (u64)((u64)((u8*)a1 + 0x10) + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x2CCu);
    Fn_710006D834(t1, kIdentity);
    Init6DDB4(a1, 0);
    Fn_71000A1B00(a1, a2, frame + 0x8);
    Fn_7100D5A6FC(a1, 1);
    u64 v6 = (u64)(s8)At<u8>(a1, 0xC);
    u64 t2 = (u64)((u64)((u8*)a1 + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x2CCu);
    Init6D8A0(t2, frame + 0x300);
    RenderDrawContext_ApplyStates(a1, frame + 0x5CC);
    if (r3 != 0) {
        Fn_710013003C(a1, r3);
    }
    At<void*>(frame, 0x258) = G_7101776478;
    DestroyTwoRefs9715B0(frame + 0x278);
    Fn_7100D62AE8(frame + 0x2B0);
    Fn_710006D674(frame + 0x300);
}
