#pragma once
#include <iostream>

template<typename container>
class back_insert_iterator {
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
        constexpr explicit back_insert_iterator( container& c ):sink{&c} {}
        constexpr back_insert_iterator<container>& operator=( typename container::value_type&& value ) {
            (*sink).push_back(value);
            return *this; 
        }
        constexpr back_insert_iterator<container>& operator=( const typename container::value_type& value ){
            (*sink).push_back(std::move(value));
            return *this;
        }
        constexpr back_insert_iterator& operator*() {
            return *this;
        }
        constexpr back_insert_iterator& operator++() {
            return *this;
        }
        constexpr back_insert_iterator operator++(int) {
            return *this;
        }


};



