// Link-time stub for Camera::GetViewMatrix 0x011f3ab0 (tools/matching/ltcg.py): the RW4 core was built with /GL + link
// /LTCG. Only other /GL code calls it, so it is not exported and link /LTCG chooses its argument registers.
struct Camera_s011f3f20
{
    float m_transform[16];
    void GetViewMatrix(float* view) const;
};

__declspec(noinline) void keep_alive_011f3ab0(float* view, const Camera_s011f3f20* camera)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    camera->GetViewMatrix(view);
}
