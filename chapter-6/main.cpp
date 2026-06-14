#include <vk_engine.h>
#include <iostream>

int main(int argc, char* argv[])
{
    VulkanEngine engine;

    for (int i = 0; i < argc; ++i) {
        if (std::string(argv[i]) == "--config" && i + 1 < argc) {
            engine.config = EngineConfig::load_from_file(argv[i + 1]);
        }
    }

    engine.init();

    engine.run();

    engine.cleanup();

    return 0;
}
