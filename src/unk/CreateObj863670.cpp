// Creates an ScaledCounter (InitObj) on the heap and returns it as an owning pointer. Names are
// guesses.
#include "util/Heap.h"

struct Obj8636AC;
void InitObj(Obj8636AC* o) __asm__("_Z13InitObj8636ACP9Obj8636AC");  // 0x71008636AC

// owning pointer returned in memory (non-trivial destructor)
struct OwnedObj {
    Obj8636AC* mPtr;
    ~OwnedObj();
};

OwnedObj CreateObj() __asm__("_Z15CreateObj863670v");  // 0x7100863670

// 0x7100863670
OwnedObj CreateObj() {
    Obj8636AC* o = (Obj8636AC*)operator new(0x38, "NA(0)", nullptr);
    InitObj(o);
    return OwnedObj{o};
}
