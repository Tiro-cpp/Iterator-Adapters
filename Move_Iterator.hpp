#pragma once

template< class Iter >
class move_iterator {
    public:
        using iterator_type     = Iter;
        using iterator_category = typename std::iterator_traits<Iter>::iterator_category;
        using value_type        = typename std::iterator_traits<Iter>::value_type;
        using difference_type   = typename std::iterator_traits<Iter>::difference_type;
        using pointer           = Iter;
        using reference         = typename std::iterator_traits<Iter>::reference;
    private:
        Iter current;
    public:
        move_iterator():current{} {}
        explicit move_iterator( iterator_type x ):current{std::move(x)} {}
        template< class U >
        move_iterator( const move_iterator<U>& other ):current{other.current} {}

        template<class U>move_iterator& operator=( const move_iterator<U>& other ){
            current  = other.current;
            return *this;
        }
        reference operator*() const {
            return static_cast<reference>(*current);
        }
        pointer operator->() const {
            return current;
        }
        move_iterator& operator++() { ++current; return *this; }
        move_iterator& operator--() { --current; return *this; }
        move_iterator operator++( int ) { move_iterator tmp = *this; ++current; return tmp;}
        move_iterator operator--( int ) { move_iterator tmp = *this; --current; return tmp;}

};