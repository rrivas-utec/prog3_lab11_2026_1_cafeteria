//
// Created by rrivas on 5/06/2026.
//

#ifndef PROG3_LAB11_2026_1_CAFETERIA_BUILDER_H
#define PROG3_LAB11_2026_1_CAFETERIA_BUILDER_H

#include <utility>

template<class T>
class Builder {
    T value_;
public:
    // Asignar valores atributos para Builders del tipo lvalue
    template<class Field, class V>
    Builder& set(Field T::* field, V&& value) &
    {
        value_.*field = std::forward<V>(value);
        return *this;
    }

    // Asignar valores atributos para Builders del tipo rvalue
    template<class Field, class V>
    Builder&& set(Field T::* field, V&& value) &&
    {
        value_.*field = std::forward<V>(value);
        return std::move(*this);
    }

    // Generar el builder y permite generar desde rvalue Builder
    T build() && { return std::move(value_); }
};

#endif //PROG3_LAB11_2026_1_CAFETERIA_BUILDER_H