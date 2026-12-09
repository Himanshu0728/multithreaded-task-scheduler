#pragma once

#include <atomic>
#include <cstdint>
#include <functional>
#include <string>

namespace scheduler
{

    using TaskId = std::uint64_t;

    enum class TaskPriority
    {
        LOW = 1,
        NORMAL = 2,
        HIGH = 3,
        CRITICAL = 4
    };

    class Task
    {
    public:
        Task(
            std::string name,
            TaskPriority priority,
            std::function<void()> function);

        TaskId getId() const;

        const std::string &getName() const;

        TaskPriority getPriority() const;

        void execute() const;

    private:
        static std::atomic<TaskId> nextId_;

        TaskId id_;

        std::string name_;

        TaskPriority priority_;

        std::function<void()> function_;
    };

}
