// Writers of {count, data} arrays of 16-byte items: the count (in the stream's byte order), then
// every item through its own writer. Names are guesses.
#include "PutArraysD68EFC.h"

// 0x7100D69D20, 0x7100D699C4, 0x7100B7C630, 0x7100D8A410
void PutItemD69D20(Item16D68EFC* item, COutputStream* out)
    __asm__("_ZN12HolderD69D205PutToEP13COutputStream");
void PutItemD699C4(Item16D68EFC* item, COutputStream* out) __asm__("Fn_7100D699C4");
void PutItemB7C630(Item16D68EFC* item, COutputStream* out) __asm__("Fn_7100B7C630");
void PutItemD8A410(Item16D68EFC* item, COutputStream* out) __asm__("Fn_7100D8A410");

void PutArrayD68EFC(ArrayD68EFC* a, COutputStream* out);  // 0x7100D68EFC
void PutArrayD9999C(ArrayD68EFC* a, COutputStream* out);  // 0x7100D9999C
void PutArrayE2CFAC(ArrayD68EFC* a, COutputStream* out);  // 0x7100E2CFAC
void PutArrayE2D994(ArrayD68EFC* a, COutputStream* out);  // 0x7100E2D994

// 0x7100D68EFC
void PutArrayD68EFC(ArrayD68EFC* a, COutputStream* out) {
    PutArray<PutItemD69D20>(a, out);
}

// 0x7100D9999C
void PutArrayD9999C(ArrayD68EFC* a, COutputStream* out) {
    PutArray<PutItemD699C4>(a, out);
}

// 0x7100E2CFAC
void PutArrayE2CFAC(ArrayD68EFC* a, COutputStream* out) {
    PutArray<PutItemB7C630>(a, out);
}

// 0x7100E2D994
void PutArrayE2D994(ArrayD68EFC* a, COutputStream* out) {
    PutArray<PutItemD8A410>(a, out);
}
