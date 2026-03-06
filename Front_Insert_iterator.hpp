#pragma once
#include <iostream>

template<typename container>
class front_insert_iterator {
    public:
        using iterator_category = std::output_iterator_tag;
        using value_type = void;
        using different_type = std::ptrdiff_t;
        using pointer = void;
        using reference = void;
        using container_type = container;
        
    private:
        container* sink;    
    public:
        constexpr explicit front_insert_iterator( container& c ):sink{&c} {}
        constexpr front_insert_iterator<container>& operator=( typename container::value_type&& value ) {
            (*sink).push_front(value);
            return *this; 
        }
        constexpr front_insert_iterator<container>& operator=( const typename container::value_type& value ){
            (*sink).push_front(std::move(value));
            return *this;
        }
        constexpr front_insert_iterator& operator*() {
            return *this;
        }
        constexpr front_insert_iterator& operator++() {
            return *this;
        }
        constexpr front_insert_iterator operator++(int) {
            return *this;
        }


};


