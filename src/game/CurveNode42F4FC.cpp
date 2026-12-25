// Constructor of a curve node of type 0x19 (include/game/CurveNode.h). Names are guesses.
#include "game/CurveNode.h"

extern u8 vt_7101789D38[] __asm__("g_7101789D38");
void InitBase42F4FC(NodeCurve* self, u32 type, void* in) __asm__("Fn_710042F628");
void InitNode42F4FC(NodeCurve* self, OwnerCurve* owner, const DescCurve* desc, void* in) __asm__("Fn_710042F4FC");

// 0x710042F4FC
void InitNode42F4FC(NodeCurve* self, OwnerCurve* owner, const DescCurve* desc, void* in) {
    InitCurveNode(self, owner, desc, in, InitBase42F4FC, 0x19, vt_7101789D38);
}
