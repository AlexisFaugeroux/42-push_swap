/* bool ft_any(void **tab, size_t length, int(*f)(void *))
{
    size_t i;

    if (!tab || !f || length == 0)
        return (false);
    i = 0;
    while (i < length)
    {
        if (f(*(tab + i)) != 0)
            return (true);
        i++;
    }
    return (false);
}

int ft_count_if(void **tab, size_t length, int(*f)(void *))
{
    size_t i;
    int     count;

    if (!tab || !f || length == 0)
        return (0);
    count = 0;
    i = 0;
    while (i < length)
    {
        if (f(*(tab + i)) != 0)
            count++;
        i++;
    }
    return (count);
}

bool    ft_every(void **tab, size_t length, int(*f)(void *))
{
    size_t i;

    if (!tab || !f || length == 0)
        return (false);
    i = 0;
    while (i < length)
    {
        if (f(tab[i]) == 0)
            return (false);
        i++;
    }
    return (true);
}


void    ft_foreach(void **tab, size_t length, void(*f)(void *))
{
    size_t i;

    if (!tab || !f || length == 0)
        return ;
    i = 0;
    while (i < length)
    {
        if (tab[i])
            f(tab[i]);
        i++;
    }
}

bool ft_is_sort(void **tab, size_t length, int(*cmp)(void *, void *))
{
    size_t i;

    if (!tab || !cmp || length == 0)
        return (false);
    if (length == 1)
        return (true);
    i = 0;
    while (i < length - 1)
    {
        if (cmp(tab[i], tab[i + 1]) > 0)
            return (false);
        else if (cmp(tab[i], tab[i + 1]) < 0)
            return (false);
        i++;
    }
    return (true);
}

void    **ft_map(void **tab, size_t length, void *(*f)(void *))
{
    size_t     i;
    void    **map;

    if (!tab || !f || length == 0)
        return (NULL);
    map = (void **)malloc(sizeof(void *) * (length + 1));
    if (!map)
        return (NULL);
    map[length] = NULL;
    i = 0;
    while (i < length)
    {
        if (map[i])
            map[i] = f(tab[i]);
        else
            map[i] = NULL;
        i++;
    }
    return (map);
}

void    ft_sort(void **tab, size_t length, int (*cmp)(void *, void *))
{
    size_t  i;
    void    *tmp;

    if (!tab || !cmp || length == 0)
        return ;

    i = 0;
    while (i < length)
    {
        if (i > 0 && cmp(*(tab + i - 1), *(tab + i)) > 0)
        {
            tmp = *(tab + i - 1);
            *(tab + i - 1) = *(tab + i);
            *(tab + i) = tmp;
            i = 1;
        }
        i++;
    }
}

// iterative
void    ft_foreach(void **tab, size_t length, void(*f)(void *));
void    **ft_map(void **tab, size_t length, void *(*f)(void *));
bool    ft_any(void **tab, size_t length, int(*f)(void *));
bool    ft_every(void **tab, size_t length, int(*f)(void *));
int     ft_count_if(void **tab, size_t length, int(*f)(void *));
bool    ft_is_sort(void **tab, size_t length, int(*cmp)(void *, void *));
void    ft_sort(void **tab, size_t length, int(*cmp)(void *, void *)); */
