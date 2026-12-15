#pragma once

#include <QObject>
#include "editmode.h"

class ModeState final : public QObject
{
    Q_OBJECT
public:
    EditMode GetMode() const { return modeCurrent; }
    void SetMode(EditMode mode) { modeCurrent = mode; }

private:
    EditMode modeCurrent = EditMode::Object;
};
