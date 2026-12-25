// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710011F8DC[] __asm__("g_710011F8DC");
extern u8 G_710024BBC4[] __asm__("g_710024BBC4");
extern u8 G_71002B99DC[] __asm__("g_71002B99DC");
extern u8 G_71002E44BC[] __asm__("g_71002E44BC");
extern u8 G_71002F7358[] __asm__("g_71002F7358");
extern u8 G_7100371AC0[] __asm__("g_7100371AC0");
extern u8 G_710050EA70[] __asm__("g_710050EA70");
extern u8 G_7100582D78[] __asm__("g_7100582D78");
extern u8 G_710060E07C[] __asm__("g_710060E07C");
extern u8 G_71006FAF20[] __asm__("g_71006FAF20");
extern u8 G_710073653C[] __asm__("g_710073653C");
extern u8 G_7100742730[] __asm__("g_7100742730");
extern u8 G_710077B1F0[] __asm__("g_710077B1F0");
extern u8 G_710088B300[] __asm__("g_710088B300");
extern u8 G_7100C0DB54[] __asm__("g_7100C0DB54");
extern u8 G_7100C0DC1C[] __asm__("g_7100C0DC1C");
extern u8 G_7100C0DCE4[] __asm__("g_7100C0DCE4");
extern u8 G_7100C0DF9C[] __asm__("g_7100C0DF9C");
extern u8 G_7100C0E000[] __asm__("g_7100C0E000");
extern u8 G_7100C0E278[] __asm__("g_7100C0E278");
extern u8 G_7100C0E6B0[] __asm__("g_7100C0E6B0");
extern u8 G_7100C0E754[] __asm__("g_7100C0E754");
extern u8 G_7100C0E7A4[] __asm__("g_7100C0E7A4");
extern u8 G_7100C0E86C[] __asm__("g_7100C0E86C");
extern u8 G_7100C0E938[] __asm__("g_7100C0E938");
extern u8 G_7100C0EDD0[] __asm__("g_7100C0EDD0");
extern u8 G_7100C0EE74[] __asm__("g_7100C0EE74");
extern u8 G_7100F81760[] __asm__("g_7100F81760");
extern u8 G_7100F81768[] __asm__("g_7100F81768");
extern u8 G_7100F817F0[] __asm__("g_7100F817F0");
extern u8 G_7100F81808[] __asm__("g_7100F81808");
extern u8 G_7100F81828[] __asm__("g_7100F81828");
extern u8 G_7100F81878[] __asm__("g_7100F81878");
extern u8 G_7100F81948[] __asm__("g_7100F81948");
extern u8 G_7100F81964[] __asm__("g_7100F81964");
extern u8 G_7100F81990[] __asm__("g_7100F81990");
extern u8 G_7100F819BC[] __asm__("g_7100F819BC");
extern u8 G_7100F819D8[] __asm__("g_7100F819D8");
extern u8 G_7100F819F4[] __asm__("g_7100F819F4");
extern u8 G_7100F81A38[] __asm__("g_7100F81A38");
extern u8 G_7100F81AB0[] __asm__("g_7100F81AB0");
extern u8 G_7100F81B18[] __asm__("g_7100F81B18");
extern u8 G_7100F81BE8[] __asm__("g_7100F81BE8");
extern u8 G_7100F81C80[] __asm__("g_7100F81C80");
extern u8 G_7100F81DB4[] __asm__("g_7100F81DB4");
extern u8 G_7100F81DBC[] __asm__("g_7100F81DBC");
extern u8 G_7100F81DC4[] __asm__("g_7100F81DC4");
extern u8 G_7100F81E34[] __asm__("g_7100F81E34");
extern u8 G_7100F81E3C[] __asm__("g_7100F81E3C");
extern u8 G_7100F81E44[] __asm__("g_7100F81E44");
extern u8 G_7100F81E4C[] __asm__("g_7100F81E4C");
extern u8 G_7100F81E54[] __asm__("g_7100F81E54");
extern u8 G_7100F81E5C[] __asm__("g_7100F81E5C");
extern u8 G_7100F81FCC[] __asm__("g_7100F81FCC");
extern u8 G_7100F82124[] __asm__("g_7100F82124");
extern u8 G_7100F82158[] __asm__("g_7100F82158");
extern u8 G_7100F82188[] __asm__("g_7100F82188");
extern u8 G_7100F821A4[] __asm__("g_7100F821A4");
extern u8 G_7100F821AC[] __asm__("g_7100F821AC");
extern u8 G_7100F82260[] __asm__("g_7100F82260");
extern u8 G_7100F82268[] __asm__("g_7100F82268");
extern u8 G_7100F8226C[] __asm__("g_7100F8226C");
extern u8 G_7100F8229C[] __asm__("g_7100F8229C");
extern u8 G_7100F822A8[] __asm__("g_7100F822A8");
extern u8 G_7100F822EC[] __asm__("g_7100F822EC");
extern u8 G_7100F82330[] __asm__("g_7100F82330");
extern u8 G_7100F82378[] __asm__("g_7100F82378");
extern u8 G_7100F823BC[] __asm__("g_7100F823BC");
extern u8 G_7100F82480[] __asm__("g_7100F82480");
extern u8 G_7100F8249C[] __asm__("g_7100F8249C");
extern u8 G_7100F82548[] __asm__("g_7100F82548");
extern u8 G_7100F82554[] __asm__("g_7100F82554");
extern u8 G_7100F82560[] __asm__("g_7100F82560");
extern u8 G_7100F82688[] __asm__("g_7100F82688");
extern u8 G_7100F826A4[] __asm__("g_7100F826A4");
extern u8 G_7100F826C0[] __asm__("g_7100F826C0");
extern u8 G_7100F826DC[] __asm__("g_7100F826DC");
extern u8 G_7100F82714[] __asm__("g_7100F82714");
extern u8 G_7100F8277C[] __asm__("g_7100F8277C");
extern u8 G_7100F827C0[] __asm__("g_7100F827C0");
extern u8 G_7100F82CB4[] __asm__("g_7100F82CB4");
extern u8 G_710139EBA7[] __asm__("g_710139EBA7");  // "NavigateToTarget_RestoreDefaultMaxSpeed"
extern u8 G_710139EBCF[] __asm__("g_710139EBCF");  // "NavigateToTarget_LedgeAssist"
extern u8 G_710139EBEC[] __asm__("g_710139EBEC");  // "NavigateToTarget_DirectionalLocomotionInto"
extern u8 G_710139FA91[] __asm__("g_710139FA91");  // "NavigateToTarget_AllowSkidTurns"
extern u8 G_710139FAB1[] __asm__("g_710139FAB1");  // "NavigateToTarget_SetTargetingModuleTargetAsNavTargetWithOffs"
extern u8 G_71013A0B59[] __asm__("g_71013A0B59");  // "NavigateToTarget_IsPathOver"
extern u8 G_71013A0B75[] __asm__("g_71013A0B75");  // "NavigateToTarget_ShouldClearObstruction"
extern u8 G_71013A0B9D[] __asm__("g_71013A0B9D");  // "NavigateToTarget"
extern u8 G_71013A1CA2[] __asm__("g_71013A1CA2");  // "NavigateToTarget_IsSteppingUp"
extern u8 G_71013A1CC0[] __asm__("g_71013A1CC0");  // "NavigateToTarget_SetDesiredToPosOnNavMesh"
extern u8 G_71013A2CED[] __asm__("g_71013A2CED");  // "NavigateToTarget_AllowEarlyTransitionToLocomotion"
extern u8 G_71013A2D1F[] __asm__("g_71013A2D1F");  // "NavigateToTarget_ShouldSkidTurn"
extern u8 G_71013A2D3F[] __asm__("g_71013A2D3F");  // "NavigateToTarget_CanPlayApproachAnimation"
extern u8 G_71013A2D69[] __asm__("g_71013A2D69");  // "NavigateToTarget_IsOffNavMesh"
extern u8 G_71013A2D87[] __asm__("g_71013A2D87");  // "NavigateToTarget_RestoreDefaultDesiredDistance"
extern u8 G_71013A3D17[] __asm__("g_71013A3D17");  // "NavigateToTarget_HasNoSearch"
extern u8 G_71013A3D34[] __asm__("g_71013A3D34");  // "NavigateToTarget_SetTargetingModuleTargetAsNavTarget"
extern u8 G_71013A3D69[] __asm__("g_71013A3D69");  // "NavigateToTarget_DisableMultiSurfaceSearch"
extern u8 G_71013A3D94[] __asm__("g_71013A3D94");  // "NavigateToTarget_DisableTurnForNextApproach"
extern u8 G_71013A3DC0[] __asm__("g_71013A3DC0");  // "NavigateToTarget_JumpToNextPathPoint"
extern u8 G_71013A3DE5[] __asm__("g_71013A3DE5");  // "NavigateToTarget_LoopingForward"
extern u8 G_71013A3E05[] __asm__("g_71013A3E05");  // "NavigateToTarget_Approach"
extern u8 G_71013A4DA4[] __asm__("g_71013A4DA4");  // "NavigateToTarget_SetLocomotionSpeed"
extern u8 G_71013A5E18[] __asm__("g_71013A5E18");  // "NavigateToTarget_CheckForLedgeAssistAlongPath"
extern u8 G_71013A5E46[] __asm__("g_71013A5E46");  // "NavigateToTarget_SetDirectionalLocoTurnToFaceTargetThreshold"
extern u8 G_71013A5E83[] __asm__("g_71013A5E83");  // "NavigateToTarget_TransitionedForwardLocomotion"
extern u8 G_71013A6F42[] __asm__("g_71013A6F42");  // "NavigateToTarget_ShouldEndSkidTurn"
extern u8 G_71013A6F65[] __asm__("g_71013A6F65");  // "NavigateToTarget_IsDirectionalLocoIntoActive"
extern u8 G_71013A6F92[] __asm__("g_71013A6F92");  // "NavigateToTarget_DirectionalLocomotion"
extern u8 G_71013A92AA[] __asm__("g_71013A92AA");  // "NavigateToTarget_SetLocomotionMode"
extern u8 G_71013A92CD[] __asm__("g_71013A92CD");  // "NavigateToTarget_SkidTurn"
extern u8 G_71013AA191[] __asm__("g_71013AA191");  // "NavigateToTarget_ShouldWait"
extern u8 G_71013AA1AD[] __asm__("g_71013AA1AD");  // "NavigateToTarget_IsApproachingDestination"
extern u8 G_71013AB220[] __asm__("g_71013AB220");  // "NavigateToTarget_JumpMissed"
extern u8 G_71013AB23C[] __asm__("g_71013AB23C");  // "NavigateToTarget_IsMoving"
extern u8 G_71013AB256[] __asm__("g_71013AB256");  // "NavigateToTarget_EnableApproachAnimation"
extern u8 G_71013AD23E[] __asm__("g_71013AD23E");  // "NavigateToTarget_LocomotionIsActive"
extern u8 G_71013AE173[] __asm__("g_71013AE173");  // "NavigateToTarget_CheckForLedgeAssist"
extern u8 G_71013AF358[] __asm__("g_71013AF358");  // "NavigateToTarget_SetUseInitialTurnThreshold"
extern u8 G_71013AF384[] __asm__("g_71013AF384");  // "NavigateToTarget_DisableWallJumps"
extern u8 G_71013AF3A6[] __asm__("g_71013AF3A6");  // "NavigateToTarget_AllowNavMeshConstraints"
extern u8 G_71013AF3CF[] __asm__("g_71013AF3CF");  // "NavigateToTarget_LoopingDirectional"
extern u8 G_71013B0363[] __asm__("g_71013B0363");  // "NavigateToTarget_ForwardLocomotion"
extern u8 G_71013B0386[] __asm__("g_71013B0386");  // "NavigateToTarget_DirectionalLocomotionOutOf"
extern u8 G_71013B11C9[] __asm__("g_71013B11C9");  // "NavigateToTarget_ShouldJump"
extern u8 G_71013B11E5[] __asm__("g_71013B11E5");  // "NavigateToTarget_MovingAtMaxSpeed"
extern u8 G_71013B1207[] __asm__("g_71013B1207");  // "NavigateToTarget_SetTargetingModuleTargetAsOrientationTarget"
extern u8 G_71013B21A3[] __asm__("g_71013B21A3");  // "NavigateToTarget_FSMPathSearchFailed"
extern u8 G_71013B21C8[] __asm__("g_71013B21C8");  // "NavigateToTarget_EnableMultiSurfaceSearch"
extern u8 G_71013B318A[] __asm__("g_71013B318A");  // "NavigateToTarget_SlowToStop"
extern u8 G_71013B3F86[] __asm__("g_71013B3F86");  // "NavigateToTarget_HasPath"
extern u8 G_71013B3F9F[] __asm__("g_71013B3F9F");  // "NavigateToTarget_TryPathSearch"
extern u8 G_71013B3FBE[] __asm__("g_71013B3FBE");  // "NavigateToTarget_OverrideMaxSpeed"
extern u8 G_71013B5CE7[] __asm__("g_71013B5CE7");  // "NavigateToTarget_ShouldUsePathFind"
extern u8 G_71013B5D0A[] __asm__("g_71013B5D0A");  // "NavigateToTarget_ShouldLedgeAssist"
extern u8 G_71013B5D2D[] __asm__("g_71013B5D2D");  // "NavigateToTarget_IsFloating"
extern u8 G_71013B5D49[] __asm__("g_71013B5D49");  // "NavigateToTarget_HasNavLogic"
extern u8 G_71013B5D66[] __asm__("g_71013B5D66");  // "NavigateToTarget_CanJumpOnToNavMesh"
extern u8 G_71013B5D8A[] __asm__("g_71013B5D8A");  // "NavigateToTarget_RestoreDefaultDesiredSpeed"
extern u8 G_71013B5DB6[] __asm__("g_71013B5DB6");  // "NavigateToTarget_UseNavLogic"
extern u8 G_71013B5DD3[] __asm__("g_71013B5DD3");  // "NavigateToTarget_CalculateSkidTurn"
extern u8 G_71013B6D0C[] __asm__("g_71013B6D0C");  // "NavigateToTarget_OverrideDesiredSpeed"
extern u8 G_71013B6D32[] __asm__("g_71013B6D32");  // "NavigateToTarget_EnableWallJumps"
extern u8 G_71013B6D53[] __asm__("g_71013B6D53");  // "NavigateToTarget_TransferAnimationVelocity"
extern u8 G_71013B6D7E[] __asm__("g_71013B6D7E");  // "NavigateToTarget_UpdatePlayerDynamicObstructionOnPath"
extern u8 G_71013B6DB4[] __asm__("g_71013B6DB4");  // "NavigateToTarget_DisableScalingForNextApproach"
extern u8 G_71013B7BCE[] __asm__("g_71013B7BCE");  // "NavigateToTarget_IsWithinDistanceFlat"
extern u8 G_71013B7BF4[] __asm__("g_71013B7BF4");  // "NavigateToTarget_ShouldChangeMovementContext"
extern u8 G_71013B7C21[] __asm__("g_71013B7C21");  // "NavigateToTarget_IsUsingNavLogic"
extern u8 G_71013B7C42[] __asm__("g_71013B7C42");  // "NavigateToTarget_CanUseDirectionalInto"
extern u8 G_71013B898E[] __asm__("g_71013B898E");  // "NavigateToTarget_IsWithinDesiredDistance"
extern u8 G_71013B89B7[] __asm__("g_71013B89B7");  // "NavigateToTarget_ClearObstruction"
extern u8 G_71013B9A3A[] __asm__("g_71013B9A3A");  // "NavigateToTarget_IsPlayingApproachAnimation"
extern u8 G_71013B9A66[] __asm__("g_71013B9A66");  // "NavigateToTarget_PopTurnOverrideFunctorsIfNeeded"
extern u8 G_71013BA9E3[] __asm__("g_71013BA9E3");  // "NavigateToTarget_IsWithinDistance"
extern u8 G_71013BB849[] __asm__("g_71013BB849");  // "NavigateToTarget_FSMPathSearchSucceeded"
extern u8 G_71013BB871[] __asm__("g_71013BB871");  // "NavigateToTarget_SetDesiredDistance"
extern u8 G_71013BB895[] __asm__("g_71013BB895");  // "NavigateToTarget_TryFindClosestPosOnNavMeshIfOff"
extern u8 G_71013BB8C6[] __asm__("g_71013BB8C6");  // "NavigateToTarget_RestoreDefaultDirectionalLocoTurnToFaceTarg"
extern u8 G_71013BC94C[] __asm__("g_71013BC94C");  // "NavigateToTarget_ShouldUsePointSearch"
extern u8 G_71013BC972[] __asm__("g_71013BC972");  // "NavigateToTarget_IsUsingLocomotionMode"
extern u8 G_71013BC999[] __asm__("g_71013BC999");  // "NavigateToTarget_SetShouldAdjustPath"
extern u8 G_71013BC9BE[] __asm__("g_71013BC9BE");  // "NavigateToTarget_Wait"
extern u8 G_71013BD6E6[] __asm__("g_71013BD6E6");  // "NavigateToTarget_FSMPathSearchWaiting"
extern u8 G_71013BD70C[] __asm__("g_71013BD70C");  // "NavigateToTarget_IsActive"
extern u8 G_71013BD726[] __asm__("g_71013BD726");  // "NavigateToTarget_IsApproachActive"
void Fn_710036603C(u64, void*, u64) __asm__("Fn_710036603C");
void Fn_710036A354(u64, void*, u64) __asm__("Fn_710036A354");
u64 Fn_71004247EC(u64, void*, u64) __asm__("Fn_71004247EC");
void Fn_7100424B40(u64, void*, u64) __asm__("Fn_7100424B40");

struct ObjC0C7A8 {
    u8 mPad0[0xF0];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
};

void InitC0C7A8(ObjC0C7A8* self, u64 a1);

// 0x7100C0C7A8
void InitC0C7A8(ObjC0C7A8* self, u64 a1) {
    alignas(16) u8 frame[0x1020];
    At<void*>(frame, 0x910) = self;
    At<u32>(frame, 0x908) = 0x6B7C5A63;
    At<void*>(frame, 0x900) = G_71013B898E;
    At<void*>(frame, 0x918) = G_710024BBC4;
    At<void*>(frame, 0x930) = G_71013BA9E3;
    At<u32>(frame, 0x938) = 0x1251C593;
    At<void*>(frame, 0x948) = G_7100C0DB54;
    At<void*>(frame, 0x960) = G_71013B7BCE;
    At<u32>(frame, 0x968) = 0xBCB4DDDA;
    At<void*>(frame, 0x978) = G_7100C0DC1C;
    At<void*>(frame, 0x990) = G_71013B3F86;
    At<u32>(frame, 0x998) = 0x33E44A9E;
    At<void*>(frame, 0x9A8) = G_7100F81760;
    At<void*>(frame, 0x9C0) = G_71013A3D17;
    At<u32>(frame, 0x9C8) = 0xA7319D52;
    At<void*>(frame, 0x9D8) = G_7100F81768;
    At<void*>(frame, 0x9F0) = G_71013BB849;
    At<u32>(frame, 0x9F8) = 0x356F79DA;
    At<void*>(frame, 0xA08) = G_7100F817F0;
    At<void*>(frame, 0xA20) = G_71013B21A3;
    At<u32>(frame, 0xA28) = 0x46E81FFA;
    At<void*>(frame, 0xA38) = G_7100F81808;
    At<void*>(frame, 0xA50) = G_71013BD6E6;
    At<u32>(frame, 0xA58) = 0x2909FE02;
    At<void*>(frame, 0xA68) = G_7100F81828;
    At<void*>(frame, 0xA80) = G_71013A0B59;
    At<u32>(frame, 0xA88) = 0x73763B81;
    At<void*>(frame, 0xA98) = G_710011F8DC;
    At<void*>(frame, 0xAB0) = G_71013B11C9;
    At<u32>(frame, 0xAB8) = 0x9B29C7B8;
    At<void*>(frame, 0xAC8) = G_7100F81878;
    At<void*>(frame, 0xAE0) = G_71013AB220;
    At<u32>(frame, 0xAE8) = 0x62CD67A8;
    At<void*>(frame, 0xAF8) = G_7100F81948;
    At<void*>(frame, 0xB10) = G_71013B5CE7;
    At<u32>(frame, 0xB18) = 0x97B1A433;
    At<void*>(frame, 0xB28) = G_7100F81964;
    At<void*>(frame, 0xB40) = G_71013BC94C;
    At<u32>(frame, 0xB48) = 0x55D60118;
    At<void*>(frame, 0xB58) = G_7100F81990;
    At<void*>(frame, 0xB70) = G_71013AA191;
    At<u32>(frame, 0xB78) = 0x4174424B;
    At<void*>(frame, 0xB88) = G_7100C0DCE4;
    At<void*>(frame, 0xBA0) = G_71013A0B75;
    At<u32>(frame, 0xBA8) = 0x1802EF4C;
    At<void*>(frame, 0xBB8) = G_7100F819BC;
    At<void*>(frame, 0xBD0) = G_71013B7BF4;
    At<u32>(frame, 0xBD8) = 0x7328377E;
    At<void*>(frame, 0xBE8) = G_7100F819D8;
    At<void*>(frame, 0xC00) = G_71013B11E5;
    At<u32>(frame, 0xC08) = 0x77044211;
    At<void*>(frame, 0xC18) = G_710088B300;
    At<void*>(frame, 0xC30) = G_71013BC972;
    At<u32>(frame, 0xC38) = 0xCC118BA8;
    At<void*>(frame, 0xC48) = G_7100F819F4;
    At<void*>(frame, 0xC60) = G_71013B5D0A;
    At<u32>(frame, 0xC68) = 0x622F8180;
    At<void*>(frame, 0xC78) = G_7100F81A38;
    At<void*>(frame, 0xC90) = G_71013BD70C;
    At<u32>(frame, 0xC98) = 0x1EFC8E06;
    At<void*>(frame, 0xCA8) = (G_7100F81A38 + 0x1C);
    At<void*>(frame, 0xCC0) = G_71013A1CA2;
    At<u32>(frame, 0xCC8) = 0x376AE7E5;
    At<void*>(frame, 0xCD8) = (G_7100F81A38 + 0x24);
    At<void*>(frame, 0xCF0) = G_71013B5D2D;
    At<u32>(frame, 0xCF8) = 0x720D5409;
    At<void*>(frame, 0xD08) = (G_7100F81A38 + 0x40);
    At<void*>(frame, 0xD20) = G_71013AB23C;
    At<u32>(frame, 0xD28) = 0x6AD29282;
    At<void*>(frame, 0xD38) = (G_7100F81A38 + 0x48);
    At<void*>(frame, 0xD50) = G_71013B7C21;
    At<u32>(frame, 0xD58) = 0xB937806C;
    At<void*>(frame, 0xD68) = G_7100F81AB0;
    At<void*>(frame, 0xD80) = G_71013B5D49;
    At<u32>(frame, 0xD88) = 0xFBB11855;
    At<void*>(frame, 0xD98) = G_710077B1F0;
    At<void*>(frame, 0xDB0) = G_710139FA91;
    At<u32>(frame, 0xDB8) = 0x390BFE3A;
    At<void*>(frame, 0xDC8) = G_7100F81B18;
    At<void*>(frame, 0xDE0) = G_71013A2CED;
    At<u32>(frame, 0xDE8) = 0xCDA32D21;
    At<void*>(frame, 0xDF8) = G_7100F81BE8;
    At<void*>(frame, 0xE10) = G_71013A2D1F;
    At<u32>(frame, 0xE18) = 0x940FE835;
    At<void*>(frame, 0xE28) = G_7100F81C80;
    At<void*>(frame, 0xE40) = G_71013AA1AD;
    At<u32>(frame, 0xE48) = 0x5BD0CD00;
    At<void*>(frame, 0xE58) = G_7100371AC0;
    At<void*>(frame, 0xE70) = G_71013A2D3F;
    At<u32>(frame, 0xE78) = 0x9C033AF8;
    At<void*>(frame, 0xE88) = G_7100F81DB4;
    At<void*>(frame, 0xEA0) = G_71013B9A3A;
    At<u32>(frame, 0xEA8) = 0x19E0508D;
    At<void*>(frame, 0xEB8) = G_7100F81DBC;
    At<void*>(frame, 0xED0) = G_71013B7C42;
    At<u32>(frame, 0xED8) = 0x7A5BA6A1;
    At<void*>(frame, 0xEE8) = G_7100F81DC4;
    At<void*>(frame, 0xF00) = G_71013AD23E;
    At<u32>(frame, 0xF08) = 0xA33A74B8;
    At<void*>(frame, 0xF18) = G_7100F81E34;
    At<void*>(frame, 0xF30) = G_71013B5D66;
    At<u32>(frame, 0xF38) = 0x74D256B2;
    At<void*>(frame, 0xF48) = G_7100F81E3C;
    At<void*>(frame, 0xF60) = G_71013A6F42;
    At<u32>(frame, 0xF68) = 0x45A5AB49;
    At<void*>(frame, 0xF78) = G_7100F81E44;
    At<void*>(frame, 0xF90) = G_71013BD726;
    At<u32>(frame, 0xF98) = 0xB9C0DC2E;
    At<void*>(frame, 0xFA8) = G_7100F81E4C;
    At<void*>(frame, 0xFC0) = G_71013A6F65;
    At<u32>(frame, 0xFC8) = 0x3FBCBE3C;
    At<void*>(frame, 0xFD8) = G_7100F81E54;
    At<void*>(frame, 0xFF0) = G_71013A2D69;
    At<void*>(frame, 0x940) = self;
    At<void*>(frame, 0x970) = self;
    At<void*>(frame, 0x9A0) = self;
    At<void*>(frame, 0x9D0) = self;
    At<void*>(frame, 0xA00) = self;
    At<void*>(frame, 0xA30) = self;
    At<void*>(frame, 0xA60) = self;
    At<void*>(frame, 0xA90) = self;
    At<void*>(frame, 0xAC0) = self;
    At<void*>(frame, 0xAF0) = self;
    At<void*>(frame, 0xB20) = self;
    At<void*>(frame, 0xB50) = self;
    At<void*>(frame, 0xB80) = self;
    At<void*>(frame, 0xBB0) = self;
    At<void*>(frame, 0xBE0) = self;
    At<void*>(frame, 0xC10) = self;
    At<void*>(frame, 0xC40) = self;
    At<void*>(frame, 0xC70) = self;
    At<void*>(frame, 0xCA0) = self;
    At<void*>(frame, 0xCD0) = self;
    At<void*>(frame, 0xD00) = self;
    At<void*>(frame, 0xD30) = self;
    At<void*>(frame, 0xD60) = self;
    At<void*>(frame, 0xD90) = self;
    At<void*>(frame, 0xDC0) = self;
    At<void*>(frame, 0xDF0) = self;
    At<void*>(frame, 0xE20) = self;
    At<void*>(frame, 0xE50) = self;
    At<void*>(frame, 0xE80) = self;
    At<void*>(frame, 0xEB0) = self;
    At<void*>(frame, 0xEE0) = self;
    At<void*>(frame, 0xF10) = self;
    At<void*>(frame, 0xF40) = self;
    At<void*>(frame, 0xF70) = self;
    At<void*>(frame, 0xFA0) = self;
    At<void*>(frame, 0xFD0) = self;
    At<u32>(frame, 0xFF8) = 0xB5962B39;
    At<void*>(frame, 0x1000) = self;
    At<u64>(frame, 0x920) = 0x0;
    At<u64>(frame, 0x928) = 0x0;
    At<u64>(frame, 0x950) = 0x0;
    At<u64>(frame, 0x958) = 0x0;
    At<u64>(frame, 0x980) = 0x0;
    At<u64>(frame, 0x988) = 0x0;
    At<u64>(frame, 0x9B8) = 0x0;
    At<u64>(frame, 0x9B0) = 0x0;
    At<u64>(frame, 0x9E0) = 0x0;
    At<u64>(frame, 0x9E8) = 0x0;
    At<u64>(frame, 0xA10) = 0x0;
    At<u64>(frame, 0xA18) = 0x0;
    At<u64>(frame, 0xA48) = 0x0;
    At<u64>(frame, 0xA40) = 0x0;
    At<u64>(frame, 0xA78) = 0x0;
    At<u64>(frame, 0xA70) = 0x0;
    At<u64>(frame, 0xAA8) = 0x0;
    At<u64>(frame, 0xAA0) = 0x0;
    At<u64>(frame, 0xAD8) = 0x0;
    At<u64>(frame, 0xAD0) = 0x0;
    At<u64>(frame, 0xB08) = 0x0;
    At<u64>(frame, 0xB00) = 0x0;
    At<u64>(frame, 0xB38) = 0x0;
    At<u64>(frame, 0xB30) = 0x0;
    At<u64>(frame, 0xB68) = 0x0;
    At<u64>(frame, 0xB60) = 0x0;
    At<u64>(frame, 0xB98) = 0x0;
    At<u64>(frame, 0xB90) = 0x0;
    At<u64>(frame, 0xBC8) = 0x0;
    At<u64>(frame, 0xBC0) = 0x0;
    At<u64>(frame, 0xBF8) = 0x0;
    At<u64>(frame, 0xBF0) = 0x0;
    At<u64>(frame, 0xC28) = 0x0;
    At<u64>(frame, 0xC20) = 0x0;
    At<u64>(frame, 0xC58) = 0x0;
    At<u64>(frame, 0xC50) = 0x0;
    At<u64>(frame, 0xC88) = 0x0;
    At<u64>(frame, 0xC80) = 0x0;
    At<u64>(frame, 0xCB8) = 0x0;
    At<u64>(frame, 0xCB0) = 0x0;
    At<u64>(frame, 0xCE8) = 0x0;
    At<u64>(frame, 0xCE0) = 0x0;
    At<u64>(frame, 0xD18) = 0x0;
    At<u64>(frame, 0xD10) = 0x0;
    At<u64>(frame, 0xD48) = 0x0;
    At<u64>(frame, 0xD40) = 0x0;
    At<u64>(frame, 0xD78) = 0x0;
    At<u64>(frame, 0xD70) = 0x0;
    At<u64>(frame, 0xDA8) = 0x0;
    At<u64>(frame, 0xDA0) = 0x0;
    At<u64>(frame, 0xDD8) = 0x0;
    At<u64>(frame, 0xDD0) = 0x0;
    At<u64>(frame, 0xE08) = 0x0;
    At<u64>(frame, 0xE00) = 0x0;
    At<u64>(frame, 0xE38) = 0x0;
    At<u64>(frame, 0xE30) = 0x0;
    At<u64>(frame, 0xE68) = 0x0;
    At<u64>(frame, 0xE60) = 0x0;
    At<u64>(frame, 0xE98) = 0x0;
    At<u64>(frame, 0xE90) = 0x0;
    At<u64>(frame, 0xEC8) = 0x0;
    At<u64>(frame, 0xEC0) = 0x0;
    At<u64>(frame, 0xEF8) = 0x0;
    At<u64>(frame, 0xEF0) = 0x0;
    At<u64>(frame, 0xF28) = 0x0;
    At<u64>(frame, 0xF20) = 0x0;
    At<u64>(frame, 0xF58) = 0x0;
    At<u64>(frame, 0xF50) = 0x0;
    At<u64>(frame, 0xF88) = 0x0;
    At<u64>(frame, 0xF80) = 0x0;
    At<u64>(frame, 0xFB8) = 0x0;
    At<u64>(frame, 0xFB0) = 0x0;
    At<u64>(frame, 0xFE8) = 0x0;
    At<u64>(frame, 0xFE0) = 0x0;
    At<void*>(frame, 0x1008) = G_7100C0DF9C;
    At<u64>(frame, 0x1018) = 0x0;
    At<u64>(frame, 0x1010) = 0x0;
    Fn_710036A354(a1, (frame + 0x900), 0x26);
    At<void*>(frame, 0x2E0) = self;
    At<u32>(frame, 0x2D8) = 0xBC6B0873;
    At<void*>(frame, 0x2E8) = G_7100742730;
    At<void*>(frame, 0x300) = G_710139FAB1;
    At<u32>(frame, 0x308) = 0x18DD5CD9;
    At<void*>(frame, 0x318) = G_7100F81E5C;
    At<void*>(frame, 0x330) = G_71013B1207;
    At<u32>(frame, 0x338) = 0x5F168107;
    At<void*>(frame, 0x348) = G_7100F81FCC;
    At<void*>(frame, 0x360) = G_71013B3F9F;
    At<u32>(frame, 0x368) = 0xFF15BDE6;
    At<void*>(frame, 0x378) = G_710050EA70;
    At<void*>(frame, 0x390) = G_71013BB871;
    At<u32>(frame, 0x398) = 0x1249D59E;
    At<void*>(frame, 0x3A8) = G_7100F82124;
    At<void*>(frame, 0x3C0) = G_71013BC999;
    At<u32>(frame, 0x3C8) = 0xC637D111;
    At<void*>(frame, 0x3D8) = G_7100F82158;
    At<void*>(frame, 0x3F0) = G_71013AE173;
    At<u32>(frame, 0x3F8) = 0xC47B84A3;
    At<void*>(frame, 0x408) = G_7100F82188;
    At<void*>(frame, 0x420) = G_71013A5E18;
    At<u32>(frame, 0x428) = 0xCED34D9C;
    At<void*>(frame, 0x438) = G_7100C0E000;
    At<void*>(frame, 0x450) = G_71013A2D87;
    At<u32>(frame, 0x458) = 0xE060586F;
    At<void*>(frame, 0x468) = G_7100F821A4;
    At<void*>(frame, 0x480) = G_71013B3FBE;
    At<u32>(frame, 0x488) = 0xC202FA41;
    At<void*>(frame, 0x498) = G_710060E07C;
    At<void*>(frame, 0x4B0) = G_710139EBA7;
    At<u32>(frame, 0x4B8) = 0xE1397D92;
    At<void*>(frame, 0x4C8) = G_71006FAF20;
    At<void*>(frame, 0x4E0) = G_71013B6D0C;
    At<u32>(frame, 0x4E8) = 0x5F26D352;
    At<void*>(frame, 0x4F8) = G_7100F821AC;
    At<void*>(frame, 0x510) = G_71013B5D8A;
    At<u32>(frame, 0x518) = 0x1168566A;
    At<void*>(frame, 0x528) = G_7100F82260;
    At<void*>(frame, 0x540) = G_71013B5DB6;
    At<u32>(frame, 0x548) = 0x6252FBB7;
    At<void*>(frame, 0x558) = G_7100582D78;
    At<void*>(frame, 0x570) = G_71013B5DD3;
    At<u32>(frame, 0x578) = 0x24AE02B2;
    At<void*>(frame, 0x588) = G_7100F82268;
    At<void*>(frame, 0x5A0) = G_71013AB256;
    At<u32>(frame, 0x5A8) = 0x50E99855;
    At<void*>(frame, 0x5B8) = G_7100F8226C;
    At<void*>(frame, 0x5D0) = G_71013AF358;
    At<u32>(frame, 0x5D8) = 0x7A59A086;
    At<void*>(frame, 0x5E8) = G_7100F8229C;
    At<void*>(frame, 0x600) = G_71013B21C8;
    At<u32>(frame, 0x608) = 0x43CA35E8;
    At<void*>(frame, 0x618) = G_7100F822A8;
    At<void*>(frame, 0x630) = G_71013A3D69;
    At<u32>(frame, 0x638) = 0xCD8DD316;
    At<void*>(frame, 0x648) = G_7100F822EC;
    At<void*>(frame, 0x660) = G_71013B6D32;
    At<u32>(frame, 0x668) = 0x2799AC4;
    At<void*>(frame, 0x678) = G_7100F82330;
    At<void*>(frame, 0x690) = G_71013AF384;
    At<u32>(frame, 0x698) = 0x3AD693CA;
    At<void*>(frame, 0x6A8) = G_7100F82378;
    At<void*>(frame, 0x6C0) = G_71013BB895;
    At<u32>(frame, 0x6C8) = 0x6B5D572D;
    At<void*>(frame, 0x6D8) = G_7100C0E278;
    At<void*>(frame, 0x6F0) = G_71013A1CC0;
    At<u32>(frame, 0x6F8) = 0x8EA572E3;
    At<void*>(frame, 0x708) = G_7100C0E6B0;
    At<void*>(frame, 0x720) = G_71013A92AA;
    At<u32>(frame, 0x728) = 0x58D5CFAF;
    At<void*>(frame, 0x738) = G_7100C0E754;
    At<void*>(frame, 0x750) = G_71013B6D53;
    At<u32>(frame, 0x758) = 0xCFB48A68;
    At<void*>(frame, 0x768) = G_7100C0E7A4;
    At<void*>(frame, 0x780) = G_71013B9A66;
    At<u32>(frame, 0x788) = 0x5628E165;
    At<void*>(frame, 0x798) = G_7100C0E86C;
    At<void*>(frame, 0x7B0) = G_71013B6D7E;
    At<u32>(frame, 0x7B8) = 0xF93706BF;
    At<void*>(frame, 0x7C8) = G_7100C0E938;
    At<void*>(frame, 0x7E0) = G_71013A5E46;
    At<u32>(frame, 0x7E8) = 0xCED71673;
    At<void*>(frame, 0x7F8) = G_7100F823BC;
    At<void*>(frame, 0x810) = G_71013BB8C6;
    At<u32>(frame, 0x818) = 0xF141A149;
    At<void*>(frame, 0x828) = G_7100F82480;
    At<void*>(frame, 0x840) = G_71013A4DA4;
    At<u32>(frame, 0x848) = 0xDA86CAEA;
    At<void*>(frame, 0x858) = G_7100F8249C;
    At<void*>(frame, 0x870) = G_71013AF3A6;
    At<u32>(frame, 0x878) = 0xC382A6FD;
    At<void*>(frame, 0x888) = G_7100C0EDD0;
    At<void*>(frame, 0x8A0) = G_71013A3D94;
    At<u32>(frame, 0x8A8) = 0x3067978A;
    At<void*>(frame, 0x8B8) = G_7100F82548;
    At<void*>(frame, 0x8D0) = G_71013B6DB4;
    At<u32>(frame, 0x8D8) = 0x256A5740;
    At<void*>(frame, 0x2D0) = G_71013A3D34;
    At<u64>(frame, 0x2F0) = 0x0;
    At<u64>(frame, 0x2F8) = 0x0;
    At<void*>(frame, 0x310) = self;
    At<u64>(frame, 0x320) = 0x0;
    At<u64>(frame, 0x328) = 0x0;
    At<void*>(frame, 0x340) = self;
    At<u64>(frame, 0x350) = 0x0;
    At<u64>(frame, 0x358) = 0x0;
    At<void*>(frame, 0x370) = self;
    At<u64>(frame, 0x388) = 0x0;
    At<u64>(frame, 0x380) = 0x0;
    At<void*>(frame, 0x3A0) = self;
    At<u64>(frame, 0x3B0) = 0x0;
    At<u64>(frame, 0x3B8) = 0x0;
    At<void*>(frame, 0x3D0) = self;
    At<u64>(frame, 0x3E0) = 0x0;
    At<u64>(frame, 0x3E8) = 0x0;
    At<void*>(frame, 0x400) = self;
    At<u64>(frame, 0x418) = 0x0;
    At<u64>(frame, 0x410) = 0x0;
    At<void*>(frame, 0x430) = self;
    At<u64>(frame, 0x448) = 0x0;
    At<u64>(frame, 0x440) = 0x0;
    At<void*>(frame, 0x460) = self;
    At<u64>(frame, 0x478) = 0x0;
    At<u64>(frame, 0x470) = 0x0;
    At<void*>(frame, 0x490) = self;
    At<u64>(frame, 0x4A8) = 0x0;
    At<u64>(frame, 0x4A0) = 0x0;
    At<void*>(frame, 0x4C0) = self;
    At<u64>(frame, 0x4D8) = 0x0;
    At<u64>(frame, 0x4D0) = 0x0;
    At<void*>(frame, 0x4F0) = self;
    At<u64>(frame, 0x508) = 0x0;
    At<u64>(frame, 0x500) = 0x0;
    At<void*>(frame, 0x520) = self;
    At<u64>(frame, 0x538) = 0x0;
    At<u64>(frame, 0x530) = 0x0;
    At<void*>(frame, 0x550) = self;
    At<u64>(frame, 0x568) = 0x0;
    At<u64>(frame, 0x560) = 0x0;
    At<void*>(frame, 0x580) = self;
    At<u64>(frame, 0x598) = 0x0;
    At<u64>(frame, 0x590) = 0x0;
    At<void*>(frame, 0x5B0) = self;
    At<u64>(frame, 0x5C8) = 0x0;
    At<u64>(frame, 0x5C0) = 0x0;
    At<void*>(frame, 0x5E0) = self;
    At<u64>(frame, 0x5F8) = 0x0;
    At<u64>(frame, 0x5F0) = 0x0;
    At<void*>(frame, 0x610) = self;
    At<u64>(frame, 0x628) = 0x0;
    At<u64>(frame, 0x620) = 0x0;
    At<void*>(frame, 0x640) = self;
    At<u64>(frame, 0x658) = 0x0;
    At<u64>(frame, 0x650) = 0x0;
    At<void*>(frame, 0x670) = self;
    At<u64>(frame, 0x688) = 0x0;
    At<u64>(frame, 0x680) = 0x0;
    At<void*>(frame, 0x6A0) = self;
    At<u64>(frame, 0x6B8) = 0x0;
    At<u64>(frame, 0x6B0) = 0x0;
    At<void*>(frame, 0x6D0) = self;
    At<u64>(frame, 0x6E8) = 0x0;
    At<u64>(frame, 0x6E0) = 0x0;
    At<void*>(frame, 0x700) = self;
    At<u64>(frame, 0x718) = 0x0;
    At<u64>(frame, 0x710) = 0x0;
    At<void*>(frame, 0x730) = self;
    At<u64>(frame, 0x748) = 0x0;
    At<u64>(frame, 0x740) = 0x0;
    At<void*>(frame, 0x760) = self;
    At<u64>(frame, 0x778) = 0x0;
    At<u64>(frame, 0x770) = 0x0;
    At<void*>(frame, 0x790) = self;
    At<u64>(frame, 0x7A8) = 0x0;
    At<u64>(frame, 0x7A0) = 0x0;
    At<void*>(frame, 0x7C0) = self;
    At<u64>(frame, 0x7D8) = 0x0;
    At<u64>(frame, 0x7D0) = 0x0;
    At<void*>(frame, 0x7F0) = self;
    At<u64>(frame, 0x808) = 0x0;
    At<u64>(frame, 0x800) = 0x0;
    At<void*>(frame, 0x820) = self;
    At<u64>(frame, 0x838) = 0x0;
    At<u64>(frame, 0x830) = 0x0;
    At<void*>(frame, 0x850) = self;
    At<u64>(frame, 0x868) = 0x0;
    At<u64>(frame, 0x860) = 0x0;
    At<void*>(frame, 0x880) = self;
    At<u64>(frame, 0x898) = 0x0;
    At<u64>(frame, 0x890) = 0x0;
    At<void*>(frame, 0x8B0) = self;
    At<u64>(frame, 0x8C8) = 0x0;
    At<u64>(frame, 0x8C0) = 0x0;
    At<void*>(frame, 0x8E0) = self;
    At<void*>(frame, 0x8E8) = G_7100F82554;
    At<u64>(frame, 0x8F8) = 0x0;
    At<u64>(frame, 0x8F0) = 0x0;
    Fn_710036603C(a1, (frame + 0x2D0), 0x21);
    At<u64>(frame, 0x208) = 0x0;
    At<u32>(frame, 0x68) = 0xFFE6A739;
    At<void*>(frame, 0x70) = self;
    At<void*>(frame, 0x78) = G_7100F82560;
    At<void*>(frame, 0xA0) = self;
    At<void*>(frame, 0xA8) = G_7100F82560;
    At<void*>(frame, 0xC0) = G_71013A6F92;
    At<u32>(frame, 0xC8) = 0x73E60A23;
    At<void*>(frame, 0x60) = G_71013B0363;
    At<void*>(frame, 0x90) = G_71013A5E83;
    At<u32>(frame, 0x98) = 0x19EE2356;
    At<u64>(frame, 0x200) = 0x0;
    At<void*>(frame, 0x220) = self;
    At<u64>(frame, 0x238) = 0x0;
    At<u64>(frame, 0x230) = 0x0;
    At<void*>(frame, 0x250) = self;
    At<u64>(frame, 0x268) = 0x0;
    At<u64>(frame, 0x260) = 0x0;
    At<void*>(frame, 0x280) = self;
    At<u64>(frame, 0x298) = 0x0;
    At<u64>(frame, 0x290) = 0x0;
    At<void*>(frame, 0x2B0) = self;
    At<u64>(frame, 0x2C8) = 0x0;
    At<u64>(frame, 0x2C0) = 0x0;
    At<void*>(frame, 0xD0) = self;
    At<void*>(frame, 0xD8) = G_71002E44BC;
    At<void*>(frame, 0xF0) = G_71013A3DC0;
    At<u32>(frame, 0xF8) = 0x641F64D2;
    At<void*>(frame, 0x100) = self;
    At<void*>(frame, 0x108) = G_7100F82688;
    At<void*>(frame, 0x120) = G_71013B89B7;
    At<u32>(frame, 0x128) = 0xBE240516;
    At<void*>(frame, 0x150) = G_710139EBCF;
    At<u32>(frame, 0x158) = 0x81F51B08;
    At<void*>(frame, 0x160) = self;
    At<void*>(frame, 0x168) = G_7100F826C0;
    At<void*>(frame, 0x180) = G_71013A3DE5;
    At<u32>(frame, 0x188) = 0x463EDE9;
    At<void*>(frame, 0x190) = self;
    At<void*>(frame, 0x198) = G_7100F826DC;
    At<void*>(frame, 0x1B0) = G_71013AF3CF;
    At<u32>(frame, 0x1B8) = 0x88A40E83;
    At<void*>(frame, 0x1E0) = G_71013B318A;
    At<u32>(frame, 0x1E8) = 0xD04623EC;
    At<void*>(frame, 0x1F0) = self;
    At<void*>(frame, 0x1F8) = G_7100F8277C;
    At<void*>(frame, 0x210) = G_71013A92CD;
    At<u32>(frame, 0x218) = 0xB8D9C3A1;
    At<void*>(frame, 0x228) = G_71002F7358;
    At<void*>(frame, 0x240) = G_71013A3E05;
    At<u32>(frame, 0x248) = 0xAE58FE9B;
    At<void*>(frame, 0x270) = G_710139EBEC;
    At<u32>(frame, 0x278) = 0x4C33C04C;
    At<void*>(frame, 0x288) = G_710073653C;
    At<void*>(frame, 0x2A0) = G_71013B0386;
    At<u32>(frame, 0x2A8) = 0x462BFB8A;
    At<void*>(frame, 0x2B8) = G_7100C0EE74;
    At<void*>(frame, 0x130) = self;
    At<void*>(frame, 0x138) = G_7100F826A4;
    At<void*>(frame, 0x1C0) = self;
    At<void*>(frame, 0x1C8) = G_7100F82714;
    At<void*>(frame, 0x258) = G_7100F827C0;
    At<u64>(frame, 0x80) = 0x0;
    At<u64>(frame, 0x88) = 0x0;
    At<u64>(frame, 0xB0) = 0x0;
    At<u64>(frame, 0xB8) = 0x0;
    At<u64>(frame, 0xE0) = 0x0;
    At<u64>(frame, 0xE8) = 0x0;
    At<u64>(frame, 0x110) = 0x0;
    At<u64>(frame, 0x118) = 0x0;
    At<u64>(frame, 0x140) = 0x0;
    At<u64>(frame, 0x148) = 0x0;
    At<u64>(frame, 0x170) = 0x0;
    At<u64>(frame, 0x178) = 0x0;
    At<u64>(frame, 0x1A0) = 0x0;
    At<u64>(frame, 0x1A8) = 0x0;
    At<u64>(frame, 0x1D0) = 0x0;
    At<u64>(frame, 0x1D8) = 0x0;
    Fn_7100424B40(a1, (frame + 0x60), 0xD);
    At<u32>(frame, 0x8) = 0x5E3659A;
    At<void*>(frame, 0x0) = G_71013A0B9D;
    At<void*>(frame, 0x10) = self;
    At<void*>(frame, 0x18) = G_71002B99DC;
    At<void*>(frame, 0x30) = G_71013BC9BE;
    At<u32>(frame, 0x38) = 0x74609E1;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    At<void*>(frame, 0x40) = self;
    At<void*>(frame, 0x48) = G_7100F82CB4;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    u64 r3 = Fn_71004247EC(a1, (frame + 0x0), 0x2);
    u64 v0 = (u64)(s32)self->mUnkF0;
    u64 m11;
    if ((u32)v0 == 0) {
        m11 = r3;
    } else {
        u64 v1 = self->mUnkF8;
        u64 t0 = (u64)(v0 << 4);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x58);
            u64 r4 = ((u64 (*)(u64, u64))v4)(v2, a1);
            u64 t1 = (u64)(l1 - 0x10ull);
            if (l1 != 0x10ull) {
                u64 nl0 = (u64)((u64)l0 + 0x10);
                u64 nl1 = t1;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m4 = r4;
                break;
            }
        }
        m11 = m4;
    }

}
