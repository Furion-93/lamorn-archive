// The sand behind the bike at the title (port/DustTrail.h): it stays behind her, grows, thins out and is gone, and the same ride gives the same clouds.
#include "port/DustTrail.h"

#include <cmath>
#include <cstdio>
#include <iterator>

using namespace port::dust;

static int sFailed = 0;
#define CHECK(x) ((x) ? void() : (void)(sFailed++, std::printf("FAILED line %d: %s\n", __LINE__, #x)))

static void Rides(Trail* trail, double from, double to, float speed, float* x) {
    for (double t = from; t < to; t += 1 / 60.0) {
        const float at[3] = {*x, 5, 7}, faces[2] = {1, 0};
        trail->Step(t, at, faces, speed);
        *x += speed / 60;
    }
}

int main() {
    Puff a[kPuffs], b[kPuffs];
    Trail trail, same, slow;
    float x = 0, y = 0, z = 0;
    CHECK(trail.Now(1, a) == 0);
    Rides(&trail, 1, 6, 27, &x), Rides(&same, 1, 6, 27, &y), Rides(&slow, 1, 6, 4, &z);
    const int n = trail.Now(6, a);
    std::printf("%d clouds\n", n);
    CHECK(n > 60 && n <= kPuffs && same.Now(6, b) == n && slow.Now(6, b) == 0);
    same.Now(6, b);
    float far = 0;
    for (int i = 0; i < n; i++) {
        CHECK(a[i].at[0] == b[i].at[0] && a[i].size == b[i].size);
        CHECK(a[i].at[0] < x + 2 && a[i].at[1] > 5 && a[i].at[1] < 9 && std::abs(a[i].at[2] - 7) < 4);
        CHECK(a[i].size > 0.1f && a[i].size < 5 && a[i].thick >= 0 && a[i].thick <= 1 && a[i].age > 0 && a[i].age < 3.5f);
        if (x - a[i].at[0] > 60) CHECK(a[i].thick < 0.2f);  // thin before it is gone: nothing disappears at once
        far = std::fmax(far, x - a[i].at[0]);
    }
    CHECK(far > 45);
    for (int i = trail.Now(5.9, a) - 1; i >= 0; i--) CHECK(a[i].at[0] < x - 1);  // a picture that is drawn late knows nothing of what comes
    Rides(&trail, 6, 7, 0, &x);
    CHECK(trail.Now(7, a) < n && trail.Now(10, a) == 0);  // she stands: it goes away
    Rides(&trail, 10, 11, 27, &x);
    CHECK(trail.Now(11, a) > 20);
    trail.Forget();
    CHECK(trail.Now(11, a) == 0);
    if (!sFailed) std::printf("dust trail: ok\n");
    return sFailed != 0;
}
