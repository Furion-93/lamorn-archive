// Three classes that hand nodes to a sink in the same way, see VisitE7C24C.h.
#include "unk/VisitE7C24C.h"

using VisitorE7C24CA = Visitor<0x8, 0x100, 0x108>;
using VisitorE7C3D0 = Visitor<-0x10, 0xE8, 0xF0>;
using VisitorE7CD58 = Visitor<0x150, 0x248, 0x250>;

bool VisitE7C24C(VisitorE7C24CA* self, Node* node) __asm__("Fn_7100E7C24C");  // 0x7100E7C24C
bool VisitE7C3D0(VisitorE7C3D0* self, Node* node) __asm__("Fn_7100E7C3D0");  // 0x7100E7C3D0
bool VisitE7CD58(VisitorE7CD58* self, Node* node) __asm__("Fn_7100E7CD58");  // 0x7100E7CD58

// M (all three): equiv REAL-EQUAL on tools/synth/VisitE7C24C.py (10 states each, 100 % covered); 84 diffs:
// the kind-8 block comes before the kind-2 path instead of after it and the epilogue is duplicated.
// 0x7100E7C24C
bool VisitE7C24C(VisitorE7C24CA* self, Node* node) { return self->Visit(node); }

// 0x7100E7C3D0
bool VisitE7C3D0(VisitorE7C3D0* self, Node* node) { return self->Visit(node); }

// 0x7100E7CD58
bool VisitE7CD58(VisitorE7CD58* self, Node* node) { return self->Visit(node); }
