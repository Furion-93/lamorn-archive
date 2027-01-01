// What lies far behind her is a little out of focus in the close shots of the title, as through a real lens (Mood::focus, soft). Part of NvnGl.cpp, inside gl.
// A point of light becomes a small disc there: each pixel takes the mean of a disc, but only from those that are out of focus themselves, so nothing of her
// runs into the land behind her.
PassShader kSoft{R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
layout(location = 1) uniform float depthA; layout(location = 2) uniform float depthB;
layout(location = 3) uniform float partX; layout(location = 4) uniform float partY;  // from the picture to the place in depths
layout(location = 5) uniform float wide; layout(location = 6) uniform float high;  // pixels
layout(location = 7) uniform float focus;  // meters
layout(location = 8) uniform float radius;  // of the disc of a point that is farther away than all else, pixels
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
float Soft(vec2 at) {  // 0..1, by the nearest of four points: an edge is mixed of both sides
    vec4 d = textureGather(depths, at * vec2(partX, partY), 0);
    float near = min(min(d.x, d.y), min(d.z, d.w));
    float away = near > 0.999999 ? 1e6 : depthB / (depthA + clamp((near - 0.046875) / 0.953125, 0.0, 1.0) * 2.0 - 1.0);
    return near < 0.0469 ? 0.0 : clamp(1.0 - (focus + 3.0) / away, 0.0, 1.0);
}
void main() {
    vec4 was = textureLod(before, pos, 0);
    float mine = Soft(pos) * radius;
    color = was;
    if (mine < 0.3) return;
    vec3 sum = pow(was.rgb, vec3(2.2));
    float all = 1.0;
    for (int i = 0; i < 24; i++) {
        float r = sqrt((float(i) + 0.5) / 24.0) * mine, a = float(i) * 2.39996;
        vec2 at = pos + vec2(cos(a), sin(a)) * r / vec2(wide, high);
        float w = clamp(Soft(at) * radius - r + 1.0, 0.0, 1.0);
        sum += pow(textureLod(before, at, 0).rgb, vec3(2.2)) * w, all += w;
    }
    color.rgb = mix(was.rgb, pow(sum / all, vec3(1.0 / 2.2)), smoothstep(0.3, 1.0, mine));
})"};
void Soften(GpuState& g, const MoodCmd& c, GLuint depth, const float* part) {
    static GLuint program = 0;
    static Before before;
    static bool failed = false;
    const float soft = std::min(c.mood.soft, 0.01f);
    if (failed || soft <= 0 || c.mood.focus <= 0) return;
    if (!program && !(program = PassProgram(kSoft, "the title is sharp everywhere"))) return failed = true, (void)0;
    if (!before.Take(g, "soft", "no picture for what is out of focus")) return;
    const float values[] = {c.view.depthA, c.view.depthB, part[0], part[1], (float)before.at.w, (float)before.at.h, c.mood.focus, soft * (float)before.at.h};
    glf.ProgramUniform1i(program, 0, 0);
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1f(program, i + 1, values[i]);
    PassDraw(program, before.copy, before.at, depth);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
