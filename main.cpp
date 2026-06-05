#include "imgui.h"
#include "backends/imgui_impl_glfw.h"
#include "backends/imgui_impl_opengl3.h"
#include <vector>
#include "Tab.h"
#include <GLFW/glfw3.h>

int main()
{

    //------DUMMY DATA -----------

    std::vector<Tab> tabs =
    {
        {1, "GitHub - LLVM", "https://github.com/llvm"},
        {2, "Redis Documentation", "https://redis.io"},
        {3, "StackOverflow Redis TTL", "https://stackoverflow.com"},
        {4, "FFmpeg Tutorial", "https://ffmpeg.org"},
        {5, "Wikipedia - Electron", "https://wikipedia.org"},
        {6, "YouTube FFT Explained", "https://youtube.com"}
    };

    // ----------------------
    glfwInit();

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 2);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);

    GLFWwindow* window =
        glfwCreateWindow(1280, 720, "Tab Search", nullptr, nullptr);

    glfwMakeContextCurrent(window);

    IMGUI_CHECKVERSION();
    ImGui::CreateContext();

    ImGui_ImplGlfw_InitForOpenGL(window, true);
    ImGui_ImplOpenGL3_Init("#version 150");

    while (!glfwWindowShouldClose(window))
    {
        glfwPollEvents();

        ImGui_ImplOpenGL3_NewFrame();
        ImGui_ImplGlfw_NewFrame();
        ImGui::NewFrame();

        ImGui::Begin("Tab Search");
        /// BEGIN 

        ///// ---- MANUAL CODE ---- 
        static char searchBuffer[256] = "";

        ImGui::InputText(
            "Search",
            searchBuffer,
            sizeof(searchBuffer));

        ImGui::Text(
            "You typed: %s",
            searchBuffer);


        // Not exactly needed to copy here...
        // just to do std operations easily...
        std::string query(searchBuffer);
    

        for (const auto& tab : tabs)
        {

            bool matchesOrQueryEmpty = query.empty() ||
                        tab.title.find(query) != std::string::npos ||
                        tab.url.find(query) != std::string::npos;

            // if query is empty show all tabs, else show only matching tabs
            // npos - indicator of not found for strings...
            if (matchesOrQueryEmpty) {
                // 
                ImGui::Selectable(tab.title.c_str());
                ImGui::TextDisabled("%s", tab.url.c_str());
            }
        }

        // END 
        ImGui::End();

        ImGui::Render();

        int width, height;
        glfwGetFramebufferSize(window, &width, &height);

        glViewport(0, 0, width, height);
        glClear(GL_COLOR_BUFFER_BIT);

        ImGui_ImplOpenGL3_RenderDrawData(
            ImGui::GetDrawData());

        glfwSwapBuffers(window);
    }

    ImGui_ImplOpenGL3_Shutdown();
    ImGui_ImplGlfw_Shutdown();
    ImGui::DestroyContext();

    glfwDestroyWindow(window);
    glfwTerminate();

    return 0;
}
