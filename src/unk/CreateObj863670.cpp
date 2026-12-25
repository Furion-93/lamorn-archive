// Creates an Obj8636AC (InitObj8636AC) on the heap and returns it as an owning pointer. Names are
// guesses.
#include "util/Heap.h"

struct Obj8636AC;
void InitObj8636AC(Obj8636AC* o);  // 0x71008636AC

// owning pointer returned in memory (non-trivial destructor)
struct OwnedObj863670 {
    Obj8636AC* mPtr;
    ~OwnedObj863670();
};

OwnedObj863670 CreateObj863670();  // 0x7100863670

// 0x7100863670
OwnedObj863670 CreateObj863670() {
    Obj8636AC* o = (Obj8636AC*)operator new(0x38, "NA(0)", nullptr);
    InitObj8636AC(o);
    return OwnedObj863670{o};
}
