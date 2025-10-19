#include "ExecutorImpl.hpp" 
namespace adas
{
    Executor* Executor::NewExecutor(const Pose& pose) noexcept
    {
         return new (std::nothrow) ExecutorImpl(pose);
    }
    ExecutorImpl::ExecutorImpl(const Pose& pose) noexcept:pose(pose)
    {
    }
    void ExecutorImpl::Execute(const std::string& commands) noexcept
    {
        if(commands=="M")
        {
            if(pose.heading=='E')
            {
                pose.x++;
            }
            else if (pose.heading == 'W') {
                pose.x--;
            }
            else if (pose.heading == 'N') {
               pose.y++;
            }
            else {
                pose.y--;
            }
        }

    }
    Pose ExecutorImpl::Query() const noexcept
    {
         return pose;
    }
}
// namespace adas
