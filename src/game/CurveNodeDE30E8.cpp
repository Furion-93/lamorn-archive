// Constructor of a curve node of type 0x100 (include/game/CurveNode.h). Names are guesses.
#include "game/CurveNode.h"

extern u8 vt_710178C3C8[] __asm__("g_710178C3C8");
void InitBaseDE30E8(NodeCurve* self, u32 type, void* in) __asm__("Fn_71004B6E5C");
void InitNodeDE30E8(NodeCurve* self, OwnerCurve* owner, const DescCurve* desc, void* in) __asm__("Fn_7100DE30E8");

// 0x7100DE30E8
void InitNodeDE30E8(NodeCurve* self, OwnerCurve* owner, const DescCurve* desc, void* in) {
    InitCurveNode(self, owner, desc, in, InitBaseDE30E8, 0x100, vt_710178C3C8);
}
