// Constructor of a curve node of type 0xB2 (include/game/CurveNode.h). Names are guesses.
#include "game/CurveNode.h"

extern u8 vt_710178B770[] __asm__("g_710178B770");
void InitBase3A2978(NodeCurve* self, u32 type, void* in) __asm__("Fn_71003A1C1C");
void InitNode3A2978(NodeCurve* self, OwnerCurve* owner, const DescCurve* desc, void* in) __asm__("Fn_71003A2978");

// 0x71003A2978
void InitNode3A2978(NodeCurve* self, OwnerCurve* owner, const DescCurve* desc, void* in) {
    InitCurveNode(self, owner, desc, in, InitBase3A2978, 0xB2, vt_710178B770);
}
