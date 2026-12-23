#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>

class Fixed {
    public:
        Fixed();
        Fixed(const int i);
        Fixed(const float i);
        Fixed(const Fixed &other);
        Fixed &operator=(const Fixed &other);
        ~Fixed();

        int getRawBits() const;
        void setRawBits(const int raw);
        float toFloat() const;
        int toInt() const;

    private:
        int _raw;
        static const int _fract;
};

std::ostream &operator<<(std::ostream &out, const Fixed &fixed);

#endif
