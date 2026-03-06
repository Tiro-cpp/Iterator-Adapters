#pragma once
#include <iostream>

template<typename container>
class insert_iterator {
    public:
        using iterator_category = std::output_iterator_tag;
        using value_type = void;
        using different_type = std::ptrdiff_t;
        using pointer = void;
        using reference = void;
        using container_type = container;
        
    private:
        container* sink;  
        typename container::iterator* it;  
    public:
        constexpr explicit insert_iterator(container& c, typename container::iterator& i ):sink{&c}, it{i} {}
        constexpr insert_iterator<container>& operator=(typename container::value_type&& value ) {
            (*sink).insert(it, value);
            ++it;

            return *this; 
        }
        constexpr insert_iterator<container>& operator=( const typename container::value_type& value ){
            (*sink).insert(it, std::move(value));
            ++it;
            return *this;
        }
        constexpr insert_iterator& operator*() {
            return *this;
        }
        constexpr insert_iterator& operator++() {
            return *this;
        }
        constexpr insert_iterator operator++(int) {
            return *this;
        }


};

