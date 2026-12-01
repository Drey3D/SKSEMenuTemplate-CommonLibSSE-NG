#pragma once
namespace Configuration {
    namespace Example1 {
        inline int Number = 1;
    }
    namespace Example2{
        inline char* Buffer = new char[256];
        inline float Color = 0;
    }
};

#pragma once
namespace Configuration {

    inline constexpr bool DefaultEnabled = true;
    inline constexpr char DefaultMessage[] = "Hola desde mi mod SKSE!";
    inline constexpr int DefaultRepeat = 1;

    inline bool Enabled = DefaultEnabled;
    inline char Message[256] = "Hola desde mi mod SKSE!";
    inline int Repeat = DefaultRepeat;
}