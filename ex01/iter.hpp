#pragma once
template <typename iter>

    void iter( iter  array[],int len, void( *f)(iter &))
    {
        for (int i = 0; i < len; i++)
        {
            f(array[i]);
        }
    }
template <typename iter>

    void iter(const iter  array[],int len, void( *f)(iter &))
    {
        for (int i = 0; i < len; i++)
        {
            f(array[i]);
        }
    }

