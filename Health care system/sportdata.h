#pragma once
#include <QString>

struct SportData {
    int duration = 0;     // 运动时长（分钟）
    QString type;         // 运动类型
    bool completed = false;
};
