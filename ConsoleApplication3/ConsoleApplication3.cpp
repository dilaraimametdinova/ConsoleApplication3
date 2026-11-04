#include <iostream>
/// <summary>
/// Состояния цветов светофора
/// </summary>
enum TrafficLightsState
{
    RED, YELLOW, GREEN
};

#include <chrono>
TrafficLightsState GetCurrentState()
{
    // Фиксируем время
    auto now = std::chrono::system_clock::now();
    // Приводим до секунд
    auto now_sec = std::chrono::floor<std::chrono::seconds>(now).time_since_epoch();
    // Получаем остаток от деления - секунды текущей минуты, и обращаем в число
    int seconds = (now_sec % 60).count();

    if (seconds >= 0 && seconds <= 5) // в промежутке от нуля до пяти секунд
    {
        return TrafficLightsState::YELLOW; // будет гореть желтый свет
    }
    // TODO доработать другие промежутки
}