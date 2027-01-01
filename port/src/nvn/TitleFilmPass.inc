// Out of the title's film into the desert (port/TitleFilm.h, launcher/TitleWorld.cpp): its ring opens, and in it the world is seen. And the game's logo over the
// first shot. Part of NvnGl.cpp, inside gl; over the finished picture of the world, below the menu.
PassShader kTitleFilm{R"(#version 450
layout(binding = 0) uniform sampler2D film;
layout(location = 1) uniform float radius;  // of the opening, in heights of the film
layout(location = 2) uniform float seen;
layout(location = 3) uniform float wide; layout(location = 4) uniform float high;  // of the picture, in heights of the film
layout(location = 5) uniform float much;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() {
    vec2 p = (pos - 0.5) * vec2(wide, high);
    bool in_film = abs(p.x) <= 8.0 / 9.0 && abs(p.y) <= 0.5;
    vec3 c = in_film ? textureLod(film, p / vec2(16.0 / 9.0, 1.0) + 0.5, 0).rgb : vec3(0.0);
    float r = length(p), open = seen * (1.0 - smoothstep(radius - 0.03 - 0.05 * radius, radius + 0.005, r));
    color = vec4(c * (1.0 - open * 0.45), 1.0 - open) * much;  // the light in the ring shines on over the desert until the film has lost it
})"};
PassShader kTitleLogo{R"(#version 450
layout(binding = 0) uniform sampler2D logo;
layout(location = 1) uniform float alpha;
layout(location = 2) uniform float level;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() { color = textureLod(logo, pos, level) * alpha; })"};
// with all its smaller levels: it is shown at half its size and less
GLuint TitleTexture(const titlefilm::Image& image) {
    GLuint texture = 0;
    int w = image.width, h = image.height, levels = 1;
    while (levels < 5 && w >> levels > 8 && h >> levels > 8) levels++;
    glf.CreateTextures(GL_TEXTURE_2D, 1, &texture);
    glf.TextureStorage2D(texture, levels, GL_RGBA8, w, h);
    std::vector<uint32_t> now = image.pixels;
    for (int l = 0;; l++) {
        glf.TextureSubImage2D(texture, l, 0, 0, w, h, GL_RGBA, GL_UNSIGNED_BYTE, now.data());
        if (l + 1 == levels) return texture;
        const int wide = w / 2, high = h / 2;
        std::vector<uint32_t> half((size_t)(wide * high));
        for (int y = 0; y < high; y++)
            for (int x = 0; x < wide; x++) {
                const uint32_t* const a = &now[(size_t)(2 * y * w + 2 * x)];
                uint32_t& to = half[(size_t)(y * wide + x)];
                for (int k = 0; k < 32; k += 8) to |= ((a[0] >> k & 255) + (a[1] >> k & 255) + (a[w] >> k & 255) + (a[w + 1] >> k & 255) + 2) / 4 << k;
            }
        now = std::move(half), w = wide, h = high;
    }
}
void TitleFilm(GpuState& g, const TitleFilmCmd& c) {
    static GLuint opens = 0, shows = 0, film = 0, logo = 0, smooth = 0;
    static uint32_t numbers[2] = {};
    static int size[2] = {};
    static bool failed = false;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || !Ensure() || ScreenSkipped(g)) return;
    const titlefilm::Shared ring = c.title.us >= 0 ? titlefilm::Picture(c.title.us) : nullptr, letters = c.title.logo > 0 ? titlefilm::Logo() : nullptr;
    if (!ring && !letters) return;
    BindTargets(g);
    GlTexture* const t = gBoundTargets.empty() || !g.targets.numColors ? nullptr : gBoundTargets[0];
    if (!t || t->target != GL_TEXTURE_2D || gBoundLevels[0] != 0 || !(g.viewportsSet & 1)) return port::LogOnce("titlefilm", "gl: no picture for the title's film"), (void)0;
    const float* const v = g.viewports[0];
    port::Rect r{std::max((int)v[0], 0), std::max((int)v[1], 0), 0, 0};
    r.w = std::min((int)v[2], t->desc.width - r.x), r.h = std::min((int)v[3], t->desc.height - r.y);
    if (r.w < 64 || r.h < 64) return;
    if ((!opens && !(opens = PassProgram(kTitleFilm, "the title's film does not open"))) || (!shows && !(shows = PassProgram(kTitleLogo, "no logo over the title")))) return failed = true, (void)0;
    InvalidateState();
    PassState();
    glf.PixelStorei(GL_UNPACK_ALIGNMENT, 4);
    glf.PixelStorei(GL_UNPACK_ROW_LENGTH, 0);
    glf.Disable(GL_SCISSOR_TEST);
    glf.Disable(GL_FRAMEBUFFER_SRGB);
    glf.ColorMaski(0, GL_TRUE, GL_TRUE, GL_TRUE, GL_FALSE);
    glf.Enable(GL_BLEND);
    glf.BlendFuncSeparatei(0, GL_ONE, GL_ONE_MINUS_SRC_ALPHA, GL_ZERO, GL_ONE);
    glf.BlendEquationSeparatei(0, GL_FUNC_ADD, GL_FUNC_ADD);
    const float high = std::min((float)r.h, (float)r.w * 9 / 16);  // of the film in this picture
    if (ring) {
        if (film && (size[0] != ring->width || size[1] != ring->height)) glf.DeleteTextures(1, &film), film = 0;
        if (!film) {
            glf.CreateTextures(GL_TEXTURE_2D, 1, &film);
            glf.TextureStorage2D(film, 1, GL_RGBA8, size[0] = ring->width, size[1] = ring->height);
            numbers[0] = 0;
        }
        if (numbers[0] != ring->number) glf.TextureSubImage2D(film, 0, 0, 0, ring->width, ring->height, GL_RGBA, GL_UNSIGNED_BYTE, ring->pixels.data()), numbers[0] = ring->number;
        const titlefilm::Opening at = c.title.fades > 0 ? titlefilm::Opening{} : titlefilm::At(c.title.us > titlefilm::kOpenUs ? c.title.us : ring->us);
        const float values[] = {at.radius, at.seen, (float)r.w / high, (float)r.h / high, c.title.fades > 0 ? c.title.fades : 1};
        glf.ProgramUniform1i(opens, 0, 1);
        for (int i = 0; i < 5; i++) glf.ProgramUniform1f(opens, i + 1, values[i]);
        PassDraw(opens, film, r);
    }
    if (letters) {
        if (numbers[1] != letters->number) {
            if (logo) glf.DeleteTextures(1, &logo);
            logo = TitleTexture(*letters), numbers[1] = letters->number;
        }
        if (!smooth) {
            glf.CreateSamplers(1, &smooth);
            glf.SamplerParameteri(smooth, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR), glf.SamplerParameteri(smooth, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
            glf.SamplerParameteri(smooth, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE), glf.SamplerParameteri(smooth, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
        }
        const int w = (int)std::lround(c.title.width * high * 16 / 9), h = (int)std::lround((float)w * (float)letters->height / (float)letters->width);
        const port::Rect at{r.x + (int)std::lround(c.title.x * (float)r.w) - w / 2, r.y + (int)std::lround((1 - c.title.y) * (float)r.h) - h / 2, w, h};
        glf.ProgramUniform1i(shows, 0, 1);
        glf.ProgramUniform1f(shows, 1, c.title.logo);
        glf.ProgramUniform1f(shows, 2, std::max(std::log2((float)letters->width / (float)w) - 0.3f, 0.0f));
        PassDraw(shows, logo, at, 0, smooth);
    }
    glf.Disable(GL_BLEND);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
