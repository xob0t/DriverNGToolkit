#pragma once

#include <cstdint>
#include <functional>

namespace ReHamster
{
    using CrashFunc = std::function<void()>;

    class CrashHandlerReporter
    {
        void* m_previousFilter{ nullptr };
        bool m_installed{ false };
    public:
        CrashHandlerReporter() = default;
        ~CrashHandlerReporter();

        void Install();

        void AddCrashFunc(CrashFunc onCrash);
    };
}