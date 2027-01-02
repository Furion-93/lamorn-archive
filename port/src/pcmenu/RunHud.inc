// The clock of a boss rush in a frame like that of the energy at the top of the helmet's picture, and the name of a boss in the middle. Part of Messages.cpp.
// Lengths are of a picture of 1920 x 1080. All that takes long is drawn on another thread; with each step of the clock only its digits are laid on the frame that is there.
constexpr float kLine1[3] = {128, 214, 246}, kDigit[3] = {214, 244, 255}, kNow[3] = {250, 170, 44}, kGolden[3] = {246, 206, 112}, kBehind[3] = {4, 16, 26},
                kAhead[3] = {110, 232, 150}, kLate[3] = {246, 120, 92}, kPlateOf[3] = {38, 26, 6};
float Soft(float v, float from, float to) { return v = Ramp(v, from, to), v * v * (3 - 2 * v); }

struct Mask {  // how much of something is there, in a part of the picture
    int x, y, w, h;
    std::vector<float> v;
    Mask(int x, int y, int w, int h) : x(x), y(y), w(std::max(w, 1)), h(std::max(h, 1)), v((size_t)this->w * this->h) {}
};
void Smear(const float* in, float* out, int count, int step, int r) {  // the mean of 2 r + 1 neighbours, by a running sum
    float sum = 0;
    for (int i = -r; i < count; i++) {
        if (i + r < count) sum += in[(i + r) * step];
        if (i - r - 1 >= 0) sum -= in[(i - r - 1) * step];
        if (i >= 0) out[i * step] = sum / (float)(2 * r + 1);
    }
}
Mask Blurred(const Mask& m, float radius) {  // about a Gaussian: two means each way
    const int r = std::max(1, (int)(radius * 1.2f + 0.5f));
    Mask a = m, b = m;
    for (int pass = 0; pass < 2; pass++) {
        for (int y = 0; y < m.h; y++) Smear(&a.v[(size_t)y * m.w], &b.v[(size_t)y * m.w], m.w, 1, r);
        for (int x = 0; x < m.w; x++) Smear(&b.v[(size_t)x], &a.v[(size_t)x], m.h, m.w, r);
    }
    return a;
}
void Put(Canvas* to, const Mask& m, const float (&color)[3], float much) {
    to->Lay((float)m.x, (float)m.y, (float)(m.x + m.w - 1), (float)(m.y + m.h - 1), color, [&](float x, float y) {
        const int ix = (int)x - m.x, iy = (int)y - m.y;
        return ix < 0 || iy < 0 || ix >= m.w || iy >= m.h ? 0 : m.v[(size_t)iy * m.w + ix] * much;
    });
}

struct Sheet {  // draws in those lengths; x0, y0: what the left upper corner of the picture is there
    Canvas canvas;
    float u, x0, y0;
    Sheet(float wide, float tall, float u, float x0, float y0) : canvas(std::max(1, (int)(wide * u)), std::max(1, (int)(tall * u))), u(u), x0(x0), y0(y0) {}
    Mask Room(float left, float top, float right, float bottom) const {
        const int x = (int)std::floor((left - x0) * u), y = (int)std::floor((top - y0) * u);
        return {x, y, (int)std::ceil((right - x0) * u) - x, (int)std::ceil((bottom - y0) * u) - y};
    }
    template <class F>
    void Shape(float left, float top, float right, float bottom, const float (&color)[3], float much, float glow, F shade) {
        constexpr float kGlow = 6;
        const float more = glow > 0 ? 3 * kGlow : 1;
        Mask m = Room(left - more, top - more, right + more, bottom + more);
        for (int y = 0; y < m.h; y++)
            for (int x = 0; x < m.w; x++) m.v[(size_t)y * m.w + x] = std::clamp(shade(((float)(x + m.x) + 0.5f) / u + x0, ((float)(y + m.y) + 0.5f) / u + y0), 0.0f, 1.0f);
        if (glow > 0) Put(&canvas, Blurred(m, kGlow * u), color, glow * much);
        Put(&canvas, m, color, much);
    }
    void Line(const std::vector<std::pair<float, float>>& p, float thick, const float (&color)[3], float much, float fades, float gone, float middle) {  // fainter away from `middle`
        float left = 1e9f, top = 1e9f, right = -1e9f, bottom = -1e9f;
        for (const auto& [x, y] : p) left = std::min(left, x), right = std::max(right, x), top = std::min(top, y), bottom = std::max(bottom, y);
        const float soft = 0.5f / std::min(u, 1.0f);
        Shape(left - thick, top - thick, right + thick, bottom + thick, color, much, 0.6f, [&](float x, float y) {
            float near = 1e9f;
            for (size_t i = 0; i + 1 < p.size(); i++) {
                const float dx = p[i + 1].first - p[i].first, dy = p[i + 1].second - p[i].second;
                const float t = std::clamp(((x - p[i].first) * dx + (y - p[i].second) * dy) / (dx * dx + dy * dy), 0.0f, 1.0f);
                near = std::min(near, std::hypot(x - p[i].first - t * dx, y - p[i].second - t * dy));
            }
            return (1 - Ramp(near, thick / 2 - soft, thick / 2 + soft)) * (1 - Soft(std::fabs(x - middle), fades, gone));
        });
    }
    static float Wide(const std::u16string& s, float size, float apart) { return gFont.Width(s) * size / Font::kLine + apart * (float)(s.empty() ? 0 : s.size() - 1); }
    Mask Letters(const std::u16string& s, float size, float x, float y, float apart, float more) const {
        Mask m = Room(x - more, y - more, x + Wide(s, size, apart) + more, y + size * 1.2f + more);
        std::vector<uint8_t> drawn(m.v.size());
        for (char16_t c : s) {
            const std::u16string one(1, c);
            gFont.Draw(one, size * u, (x - x0) * u - (float)m.x, (y - y0) * u - (float)m.y, m.w, m.h, &drawn);
            x += Wide(one, size, 0) + apart;
        }
        for (size_t i = 0; i < drawn.size(); i++) m.v[i] = (float)drawn[i] / 255;
        return m;
    }
    // along: -1 x is the left end, 0 the middle, 1 the right end. Smaller if it is wider than room
    void Write(const std::u16string& s, float size, float x, float y, const float (&color)[3], float apart, int along, float glow, float room) {
        if (const float w = Wide(s, size, apart); w > room) y += size * (1 - room / w) / 2, size *= room / w, apart *= room / w;
        x -= Wide(s, size, apart) * (float)(along + 1) / 2;
        const float far = size * 0.16f;
        const Mask m = Letters(s, size, x, y, apart, 3 * std::max(far, 4.0f));
        Mask dark = Blurred(m, 4 * u);
        for (float& v : dark.v) v = std::min(v * 1.6f, 1.0f);
        Put(&canvas, dark, kBehind, 0.6f);
        Put(&canvas, Blurred(m, far * u), color, glow), Put(&canvas, m, color, 1);
    }
};
void ToPicture(const Canvas& from, int x0, int y0, int x1, int y1, Picture* p) {
    for (int y = std::max(y0, 0); y < std::min(y1, p->height); y++)
        for (int x = std::max(x0, 0); x < std::min(x1, p->width); x++) {
            const Canvas::Pixel& c = from.pixels[(size_t)y * p->width + x];
            uint32_t& out = p->pixels[(size_t)y * p->width + x];
            out = 0;
            if (c.a <= 0) continue;
            for (int k = 0; k < 3; k++) out |= (uint32_t)std::clamp(c.c[k] / c.a, 0.0f, 255.0f) << (8 * k);
            out |= (uint32_t)(std::min(c.a, 1.0f) * 255 + 0.5f) << 24;
        }
}
float RunScale(int width, int height, float wide) {
    return std::min((float)height / 1080 * (float)settings::Value(settings::MessageSize) * 0.01f, (float)width * 0.98f / wide);
}
std::u16string Capitals(const std::string& text) {  // if the font has all of them
    const std::u16string plain = Fitted(text, GameLanguage());
    std::u16string large = plain;
    for (char16_t& c : large)
        if ((c >= u'a' && c <= u'z') || (c >= 0xE0 && c <= 0xFE && c != 0xF7)) c = (char16_t)(c - 32);
    return std::all_of(large.begin(), large.end(), [](char16_t c) { return c == u' ' || gFont.signs.count(c); }) ? large : plain;
}

// ---- the clock
constexpr float kMidX = 960, kMidY = 1000, kLarge = 46, kSmall = 32;  // digits; those of the hundredths
constexpr float kDialW = 920, kDialH = 132, kDialX = kMidX - kDialW / 2, kDialY = 920;
struct Face {  // what the frame shows, all but the digits
    int width = 0, height = 0, size = 0, done = 0, all = 0;
    bool best = false;
    std::string gap;
    int tone = 0;
    bool operator==(const Face&) const = default;
};
struct Digit {
    Mask letter, glow, dark;
};
struct Dial {
    Sheet sheet;
    std::vector<Digit> large, small;  // "0123456789:", "0123456789."; as if the left end of their room were at x 0 of the picture
};
constexpr float Cell(char c, float size) { return c == ':' ? size * 0.34f : c == '.' ? size * 0.39f : size * 0.74f; }  // all digits have the same room, so nothing moves
std::unique_ptr<Dial> MakeDial(const Face& f) {
    const float u = RunScale(f.width, f.height, kDialW), x = kMidX, y = kMidY;
    auto dial = std::make_unique<Dial>(Dial{Sheet(kDialW, kDialH, u, kDialX, kDialY), {}, {}});
    Sheet& s = dial->sheet;
    s.Shape(x - 330, y - 42, x + 330, y + 38, kBehind, 0.5f, 0, [&](float px, float py) { return (1 - Soft(std::fabs(px - x), 100, 330)) * (1 - Ramp(std::fabs(py - y + 2), 36, 40)); });
    s.Line({{x - 420, y + 30}, {x - 205, y + 30}, {x - 172, y - 40}, {x + 172, y - 40}, {x + 205, y + 30}, {x + 420, y + 30}}, 2, kLine1, 0.9f, 250, 420, x);
    for (float k : {-1.0f, 1.0f}) s.Line({{x + k * 184, y - 34}, {x + k * 214, y + 22}}, 4.5f, kLine1, 0.8f, 900, 901, x);
    if (f.all > 1) {  // one mark for each boss of the run
        constexpr float kApart = 9;
        const float wide = std::min(26.0f, 330.0f / (float)f.all - kApart), first = x - ((float)f.all * (wide + kApart) - kApart) / 2, soft = 0.5f / std::min(u, 1.0f);
        for (int i = 0; i < f.all; i++) {
            const float mid = first + (float)i * (wide + kApart) + wide / 2;
            const bool now = i == f.done, done = i < f.done;
            s.Shape(mid - wide / 2 - 3, y + 27, mid + wide / 2 + 3, y + 37, now ? kNow : kLine1, now || done ? 1 : 0.28f, now ? 0.8f : done ? 0.5f : 0, [&](float px, float py) {
                return (1 - Ramp(std::fabs(px - mid + (py - y - 32) * 0.5f), wide / 2 - soft, wide / 2 + soft)) * (1 - Ramp(std::fabs(py - y - 32), 4 - soft, 4 + soft));
            });
        }
    }
    if (!f.gap.empty()) {
        const std::string label = InGameLanguage("R_CampBest");
        s.Write(Fitted(label, GameLanguage()), 18, x + 236, y - 40, kLine1, 1, -1, 0.3f, 190);
        s.Write(Fitted(f.gap, GameLanguage()), 28, x + 236, y - 19, f.tone > 0 ? kAhead : f.tone < 0 ? kLate : kDigit, 1, -1, 0.5f, 190);
    }
    if (f.best) {  // a golden plate on the upper edge
        const std::u16string text = Capitals(InGameLanguage("R_RushNew"));
        const float half = std::min(Sheet::Wide(text, 22, 2) / 2, 260.0f) + 26, top = y - 55;
        const auto edge = [&](float px, float py) { return std::max(std::fabs(px - x) + std::fabs(py - top) * 0.7f - half, std::fabs(py - top) - 16); };
        s.Shape(x - half, top - 17, x + half, top + 17, kPlateOf, 0.92f, 0, [&](float px, float py) { return 1 - Ramp(edge(px, py), -0.7f, 0.7f); });
        s.Shape(x - half, top - 17, x + half, top + 17, kGolden, 1, 0.7f, [&](float px, float py) { return 1 - Ramp(std::fabs(edge(px, py) + 1), 0.6f, 1.8f); });
        s.Write(text, 22, x, top - 12, kGolden, 2, 0, 0.4f, 520);
    }
    const auto digits = [&](const char* signs, float size, std::vector<Digit>* out) {
        for (const char* c = signs; *c; c++) {
            const std::u16string one(1, (char16_t)*c);
            Mask m = s.Letters(one, size, kDialX + (Cell(*c, size) - Sheet::Wide(one, size, 0)) / 2, y - 27 + (kLarge - size) * Font::kAscent / Font::kLine, 0, 20);
            Mask glow = Blurred(m, 8 * u), dark = Blurred(m, 4 * u);
            for (float& v : dark.v) v = std::min(v * 1.6f, 1.0f);
            out->push_back({std::move(m), std::move(glow), std::move(dark)});
        }
    };
    digits("0123456789:", kLarge, &dial->large), digits("0123456789.", kSmall, &dial->small);
    return dial;
}
// The time over the frame: 00:00.00. `p` keeps the frame around it from the last call, unless it is new
void SetTime(const Dial& dial, int hundredths, bool gold, bool fresh, Picture* p) {
    const Sheet& s = dial.sheet;
    if (fresh) {
        *p = {}, p->low = true, p->width = s.canvas.w, p->height = s.canvas.h, p->pixels.resize(s.canvas.pixels.size());
        ToPicture(s.canvas, 0, 0, p->width, p->height, p);
    }
    char text[24];
    std::snprintf(text, sizeof text, "%02d:%02d.%02d", hundredths / 6000, hundredths / 100 % 60, hundredths % 100);
    struct Placed {
        const Digit* digit;
        int x;
    } placed[24];
    int count = 0;
    float wide = 0;
    bool small = false;
    const auto size = [&](char c) { return small |= c == '.', small ? kSmall : kLarge; };
    for (const char* c = text; *c; c++) wide += Cell(*c, size(*c));
    float x = (kDialW - wide) / 2;
    small = false;
    for (const char* c = text; *c; c++) {
        const float now = size(*c);
        placed[count++] = {&(small ? dial.small : dial.large)[*c < '0' || *c > '9' ? 10 : (size_t)(*c - '0')], (int)(x * s.u + 0.5f)};
        x += Cell(*c, now);
    }
    // that part of the frame, with the digits on it
    static Canvas part(1, 1);
    const int half = (int)(200 * s.u), x0 = std::max(p->width / 2 - half, 0), x1 = std::min(p->width / 2 + half, p->width);
    part.w = s.canvas.w, part.h = s.canvas.h, part.pixels.resize(s.canvas.pixels.size());
    for (int y = 0; y < part.h; y++) std::copy_n(&s.canvas.pixels[(size_t)y * part.w + x0], x1 - x0, &part.pixels[(size_t)y * part.w + x0]);
    const float(&ink)[3] = gold ? kGolden : kDigit;
    const auto put = [&](const Mask Digit::*which, const float(&color)[3], float much) {
        for (int i = 0; i < count; i++) {
            const Mask& m = placed[i].digit->*which;
            for (int y = std::max(-m.y, 0); y < std::min(m.h, part.h - m.y); y++)
                for (int px = 0; px < m.w; px++) {
                    const int at = px + m.x + placed[i].x;
                    const float a = m.v[(size_t)y * m.w + px] * much;
                    if (a <= 0 || at < x0 || at >= x1) continue;
                    Canvas::Pixel& c = part.pixels[(size_t)(y + m.y) * part.w + at];
                    for (int k = 0; k < 3; k++) c.c[k] = c.c[k] * (1 - a) + color[k] * a;
                    c.a = c.a * (1 - a) + a;
                }
        }
    };
    put(&Digit::dark, kBehind, 0.5f), put(&Digit::glow, ink, 0.5f), put(&Digit::letter, ink, 1);
    ToPicture(part, x0, 0, x1, part.h, p);
}

std::mutex gRunLock;
RunState gRun;                    // of RunClock, and when it came
std::atomic<double> gRunAt{-10};
struct Name {
    std::string name, below;
    float color[3] = {};
    uint32_t number = 0;
} gName;  // of Title
bool NextRun(int width, int height, bool free, double now, const Picture** picture, float* alpha) {
    static std::future<std::unique_ptr<Dial>> drawing;
    static std::unique_ptr<Dial> dial;
    static Face face, drawn;  // being drawn; there
    static Picture shown;
    static double since = 0, last = 0, stepped = 0;
    static int time = -1;
    static bool golden = false;
    static float light = 1;
    const bool runs = now - gRunAt < 1;
    if (!free || (!runs && (!since || now - last > kFade))) return since = 0, false;
    RunState run;
    {
        std::lock_guard lock(gRunLock);
        run = gRun;
    }
    bool fresh = false;
    if (drawing.valid() && drawing.wait_for(std::chrono::seconds(0)) == std::future_status::ready) dial = drawing.get(), drawn = face, fresh = true;
    if (runs) {
        last = now;
        Face next{width, height, settings::Value(settings::MessageSize), run.done, run.all, run.best, run.gap, run.tone};
        if (!drawing.valid() && (!dial || !(next == drawn))) {
            face = next;
            drawing = std::async(std::launch::async, [next] { return MakeDial(next); });
        }
    }
    if (!dial) return false;
    if (drawn.width != width || drawn.height != height) return false;
    const int hundredths = (int)(run.seconds * 100 + 0.5);
    if (fresh || ((hundredths != time || run.best != golden) && now - stepped > 1.0 / 35)) {
        SetTime(*dial, hundredths, run.best, fresh, &shown);
        shown.number = NewNumber(), time = hundredths, golden = run.best, stepped = now;
    }
    if (!since) since = now - 0.1, light = run.pale ? 0.5f : 1;
    light += std::clamp((run.pale ? 0.5f : 1.0f) - light, -0.04f, 0.04f);
    *picture = &shown;
    *alpha = light * (float)std::clamp(std::min((now - since) / kFade, 1 - (now - last) / kFade), 0.0, 1.0);
    return true;
}

// ---- the name of a boss
constexpr double kTitleOpens = 0.9, kTitleStays = 4.8, kTitleGoes = 0.7;
Picture MakeTitle(const Name& n, int width, int height) {
    constexpr float kWide = 1320, kTall = 250, kCy = 800;
    Sheet s(kWide, kTall, RunScale(width, height, kWide), kMidX - kWide / 2, 680);
    float bright[3];
    for (int i = 0; i < 3; i++) bright[i] = 255 - (255 - n.color[i]) * 0.3f;
    s.Shape(kMidX - 655, 690, kMidX + 655, 925, kBehind, 0.7f, 0, [&](float x, float y) { return (1 - Soft(std::fabs(x - kMidX), 250, 650)) * (1 - Soft(std::fabs(y - kCy - 5), 45, 118)); });
    s.Write(Capitals(n.name), 112, kMidX, kCy - 78, bright, 40, 0, 0.7f, 1150);
    for (float k : {-1.0f, 1.0f})
        s.Line({{kMidX + k * 26, kCy + 52}, {kMidX + k * 240, kCy + 52}, {kMidX + k * 262, kCy + 40}, {kMidX + k * 620, kCy + 40}}, 2, n.color, 1, 330, 620, kMidX);
    s.Shape(kMidX - 15, kCy + 37, kMidX + 15, kCy + 67, n.color, 1, 0.9f, [&](float x, float y) {
        const float d = std::fabs(x - kMidX) + std::fabs(y - kCy - 52);
        return std::max(1 - Ramp(std::fabs(d - 13), 1, 2.2f), 1 - Ramp(d, 4, 5.5f));
    });
    s.Write(Capitals(n.below), 28, kMidX, kCy + 76, n.color, 6, 0, 0.5f, 1100);
    Picture p;
    p.title = true, p.width = s.canvas.w, p.height = s.canvas.h, p.pixels.resize(s.canvas.pixels.size());
    ToPicture(s.canvas, 0, 0, p.width, p.height, &p);
    return p;
}
bool NextTitle(int width, int height, double now, const Picture** picture, float* alpha) {
    static std::future<Picture> drawing;
    static Picture shown;
    static uint32_t number = 0;
    static double since = 0;
    Name next;
    {
        std::lock_guard lock(gRunLock);
        if (gName.number != number) next = gName;
    }
    if (next.number && !drawing.valid()) {
        number = next.number, since = 0;
        drawing = std::async(std::launch::async, [next, width, height] { return MakeTitle(next, width, height); });
    }
    if (drawing.valid() && drawing.wait_for(std::chrono::seconds(0)) == std::future_status::ready) shown = drawing.get(), shown.number = NewNumber(), since = now;
    const double t = now - since;
    if (!since || t > kTitleStays || now - gRunAt > 1) return false;  // not over a menu: the clock is not called for there
    shown.open = Soft((float)(t / kTitleOpens), -0.15f, 1);
    *picture = &shown, *alpha = (float)std::clamp(std::min(t / 0.3 + 0.1, (kTitleStays - t) / kTitleGoes), 0.0, 1.0);
    return true;
}
