int32_t _init(int32_t arg1, int32_t arg2)
{
    return sub_10a7c(arg1, arg2);
}

int32_t sub_10768()
{
    /* jump -> 0 */
}

int32_t setsockopt(int32_t __fd, int32_t __level, int32_t __optname, void const* __optval, socklen_t __optlen)
{
    /* tailcall */
    return setsockopt(__fd, __level, __optname, __optval, __optlen);
}

int32_t read(int32_t fd, void* buf, uint32_t count)
{
    /* tailcall */
    return read(fd, buf, count);
}

int32_t fflush(FILE* stream)
{
    /* tailcall */
    return fflush(stream);
}

int32_t mprotect(void* addr, uint32_t len, int32_t prot)
{
    /* tailcall */
    return mprotect(addr, len, prot);
}

void free(void* ptr)
{
    /* tailcall */
    return free(ptr);
}

sighandler_t signal(int32_t __sig, sighandler_t __handler)
{
    /* tailcall */
    return signal(__sig, __handler);
}

int32_t select(int32_t __nfds, struct fd_set* __readfds, struct fd_set* __writefds, struct fd_set* __exceptfds, struct timeval* __timeout)
{
    /* tailcall */
    return select(__nfds, __readfds, __writefds, __exceptfds, __timeout);
}

void __stack_chk_fail() __noreturn
{
    /* tailcall */
    return __stack_chk_fail();
}

int32_t accept4()
{
    /* tailcall */
    return accept4();
}

void* realloc(void* ptr, uint32_t size)
{
    /* tailcall */
    return realloc(ptr, size);
}

int32_t __fdelt_chk()
{
    /* tailcall */
    return __fdelt_chk();
}

void perror(char const* str)
{
    /* tailcall */
    return perror(str);
}

int32_t getsockopt(int32_t __fd, int32_t __level, int32_t __optname, void* __optval, socklen_t* __optlen)
{
    /* tailcall */
    return getsockopt(__fd, __level, __optname, __optval, __optlen);
}

void __libc_start_main(int32_t (* main)(int32_t argc, char** argv, char** envp), int32_t argc, char** ubp_av, void (* init)(), void (* fini)(), void (* rtld_fini)(), void* stack_end) __noreturn
{
    /* tailcall */
    return __libc_start_main(main, argc, ubp_av, init, fini, rtld_fini, stack_end);
}

int32_t __gmon_start__()
{
    /* tailcall */
    return __gmon_start__();
}

void exit(int32_t status) __noreturn
{
    /* tailcall */
    return exit(status);
}

void* mmap(void* addr, uint32_t len, int32_t prot, int32_t flags, int32_t fildes, off_t off)
{
    /* tailcall */
    return mmap(addr, len, prot, flags, fildes, off);
}

int32_t fcntl(int32_t __fd, int32_t __cmd, ...)
{
    /* tailcall */
    return fcntl(__fd, __cmd);
}

int32_t bind(int32_t __fd, struct sockaddr* __addr, socklen_t __len)
{
    /* tailcall */
    return bind(__fd, __addr, __len);
}

void* memset(void* s, int32_t c, uint32_t n)
{
    /* tailcall */
    return memset(s, c, n);
}

int32_t __printf_chk(int32_t arg1, char const* arg2, ...)
{
    /* tailcall */
    return __printf_chk(arg1, arg2);
}

int32_t write(int32_t fd, void const* buf, uint32_t count)
{
    /* tailcall */
    return write(fd, buf, count);
}

int32_t listen(int32_t __fd, int32_t __n)
{
    /* tailcall */
    return listen(__fd, __n);
}

int32_t getsockname(int32_t __fd, struct sockaddr* __addr, socklen_t* __len)
{
    /* tailcall */
    return getsockname(__fd, __addr, __len);
}

int32_t socket(int32_t __domain, int32_t __type, int32_t __protocol)
{
    /* tailcall */
    return socket(__domain, __type, __protocol);
}

void abort() __noreturn
{
    /* tailcall */
    return abort();
}

int32_t close(int32_t fd)
{
    /* tailcall */
    return close(fd);
}

int32_t connect(int32_t __fd, struct sockaddr* __addr, socklen_t __len)
{
    /* tailcall */
    return connect(__fd, __addr, __len);
}

int32_t main(int32_t argc, char** argv, char** envp)
{
    uint32_t* const var_14 = __stack_chk_guard;
    int32_t var_84 = 0x23088;
    int32_t var_80 = 0;
    int32_t var_3c = 0x24614;
    int32_t (* var_34)(void* arg1) = sub_10fbc;
    void (* var_30)() __noreturn = sub_10fa0;
    void* (* var_2c)(void* arg1) = sub_10ed4;
    void* (* var_28)(void* arg1) = sub_10d78;
    void* (* var_24)(void* arg1) = sub_10c98;
    int32_t (* var_20)(void* arg1) = sub_10bbc;
    int32_t (* var_1c)(void* arg1) = sub_10bac;
    int32_t (* var_18)(void* arg1, int32_t arg2) = sub_11834;
    signal(0xd, 1);
    int32_t __fd = socket(2, 1, 0);
    int32_t __optval = 1;
    setsockopt(__fd, 1, 2, &__optval, 4);
    int16_t var_94;
    memset(&var_94, 0, 0x10);
    var_94 = 2;
    int16_t var_92 = 0x401f;
    
    if (bind(__fd, &var_94, 0x10) >= 0 && listen(__fd, 5) >= 0)
    {
        var_18(&var_84, 0)(&var_84);
        
        if (var_14 == __stack_chk_guard)
            return 0;
        
        __stack_chk_fail();
        /* no return */
    }
    
    perror(0x122f9);
    exit(1);
    /* no return */
}

void _start(void (* arg1)(), void* arg2) __noreturn
{
    void arg_4;
    __libc_start_main(main, arg2, &arg_4, init, fini, arg1, &arg_4);
    /* no return */
}

void sub_10a7c(int32_t arg1, int32_t arg2)
{
    if (!__gmon_start__)
        return;
    
    /* tailcall */
    return __gmon_start__(arg1, arg2, __gmon_start__, &data_23000);
}

int32_t sub_10aa0()
{
    return &__stack_chk_guard;
}

int32_t sub_10ad0()
{
    return &__stack_chk_guard;
}

void _FINI_0(int32_t arg1, int32_t arg2, int32_t arg3)
{
    uint32_t r3 = data_24610;
    
    if (r3)
        return;
    
    sub_10aa0(arg1, arg2, arg3, r3);
    data_24610 = 1;
}

int32_t _INIT_0()
{
    int32_t r3 = data_22f0c;
    
    if (r3)
        r3 = 0;
    
    int32_t entry_r1;
    int32_t entry_r2;
    /* tailcall */
    return sub_10ad0(&data_22f0c, entry_r1, entry_r2, r3);
}

int32_t sub_10b68(void* arg1)
{
    int32_t r3 = *(arg1 + 4);
    int32_t result = *(arg1 + (((r3 >> 2) + 2) << 2));
    *(arg1 + 4) = (r3 + 0x3c) & 0x3f;
    return result;
}

void sub_10b8c(void* arg1, int32_t arg2)
{
    int32_t r3_1 = (*(arg1 + 4) + 4) & 0x3f;
    *(arg1 + 4) = r3_1;
    *(arg1 + (((r3_1 >> 2) + 2) << 2)) = arg2;
}

int32_t sub_10bac(void* arg1)
{
    /* tailcall */
    return close(sub_10b68(arg1));
}

int32_t sub_10bbc(void* arg1)
{
    uint32_t* const var_1c = __stack_chk_guard;
    int32_t fd = sub_10b68(arg1);
    int32_t i = 0;
    char buf = sub_10b68(arg1);
    int32_t __writefds[0x20];
    
    do
    {
        __writefds[i] = 0;
        i += 1;
    } while (i != 0x20);
    
    void var_18;
    void* r0_4 = &var_18 + (__fdelt_chk(fd) << 2);
    char r1 = fd & 0x1f;
    
    if (0 - fd >= 0)
        r1 = 0 - ((0 - fd) & 0x1f);
    
    int32_t r3_2 = *(r0_4 - 0x84);
    int32_t __timeout = 0;
    *(r0_4 - 0x84) = r3_2 | 1 << r1;
    int32_t var_a0 = 0x4e20;
    int32_t count = select(fd + 1, nullptr, &__writefds, nullptr, &__timeout);
    
    if (count == 1)
        count = write(fd, &buf, count);
    
    if (var_1c == __stack_chk_guard)
        return count;
    
    __stack_chk_fail();
    /* no return */
}

void* sub_10c98(void* arg1)
{
    uint32_t* const var_1c = __stack_chk_guard;
    int32_t fd = sub_10b68(arg1);
    int32_t __readfds[0x20];
    
    for (int32_t i = 0; i != 0x20; i += 1)
        __readfds[i] = 0;
    
    int32_t __saved_r4;
    void* r0_2 = &(&__saved_r4)[__fdelt_chk(fd)];
    char r2 = fd & 0x1f;
    
    if (0 - fd >= 0)
        r2 = 0 - ((0 - fd) & 0x1f);
    
    int32_t r3_2 = *(r0_2 - 0x84);
    int32_t __timeout = 1;
    *(r0_2 - 0x84) = r3_2 | 1 << r2;
    int32_t var_a0 = 0;
    int32_t count = select(fd + 1, &__readfds, nullptr, nullptr, &__timeout);
    char buf;
    int32_t r0_5;
    
    if (count == 1)
        r0_5 = read(fd, &buf, count);
    
    uint32_t buf_1;
    
    buf_1 = count == 1 && r0_5 == 1 ? buf : 0xffffffff;
    
    sub_10b8c(arg1, buf_1);
    
    if (var_1c == __stack_chk_guard)
        return arg1;
    
    __stack_chk_fail();
    /* no return */
}

void* sub_10d78(void* arg1)
{
    uint32_t* const var_1c = __stack_chk_guard;
    int16_t __addr = 2;
    int32_t r0 = sub_10b68(arg1);
    int16_t var_aa = r0 << 0x10 >> 0x18 | r0 << 8;
    int32_t var_a8 = sub_11dc8(sub_10b68(arg1));
    int32_t r0_5 = socket(2, 1, 0);
    int32_t r1_4;
    
    if (r0_5 < 0)
        r1_4 = 0xffffffff;
    else
    {
        fcntl(r0_5, 4, 0x800);
        connect(r0_5, &__addr, 0x10);
        int32_t __writefds[0x20];
        
        for (int32_t i = 0; i != 0x20; i += 1)
            __writefds[i] = 0;
        
        int32_t __saved_r4;
        void* r0_9 = &(&__saved_r4)[__fdelt_chk(r0_5)];
        *(r0_9 - 0x84) |= 1 << (r0_5 & 0x1f);
        int32_t var_b0_1 = 0x186a0;
        int32_t __timeout = 0;
        int32_t __level = select(r0_5 + 1, nullptr, &__writefds, nullptr, &__timeout);
        int32_t __optval;
        socklen_t __optlen;
        
        if (__level == 1)
        {
            __optlen = 4;
            getsockopt(r0_5, __level, 4, &__optval, &__optlen);
        }
        
        if (__level != 1 || __optlen != 4 || __optval)
        {
            close(r0_5);
            r1_4 = 0xffffffff;
        }
        else
            r1_4 = r0_5;
    }
    
    sub_10b8c(arg1, r1_4);
    
    if (var_1c == __stack_chk_guard)
        return arg1;
    
    __stack_chk_fail();
    /* no return */
}

void* sub_10ed4(void* arg1)
{
    uint32_t* const var_1c = __stack_chk_guard;
    
    while (true)
    {
        int32_t r0_1 = accept4(*(arg1 + 0x4c), 0, 0, 0x800);
        
        if (r0_1 >= 0)
        {
            socklen_t __len = 0x10;
            int16_t __addr;
            
            if (getsockname(r0_1, &__addr, &__len) >= 0 && __len == 0x10 && __addr == 2)
            {
                int32_t var_28;
                sub_10b8c(arg1, sub_11dc8(var_28));
                sub_10b8c(arg1, r0_1);
                
                if (var_1c == __stack_chk_guard)
                    return arg1;
                
                __stack_chk_fail();
                /* no return */
            }
        }
        
        perror(0x122c0);
        
        if (r0_1 >= 0)
            close(r0_1);
    }
}

void sub_10fa0() __noreturn
{
    __printf_chk(1, "Use our secret wisely! Until the next time...");
    exit(0);
    /* no return */
}

int32_t sub_10fbc(void* arg1)
{
    __printf_chk(1, "%u ", *(arg1 + (((*(arg1 + 4) >> 2) + 2) << 2)));
    /* tailcall */
    return fflush(stdout);
}

void* sub_10ff4(int32_t* arg1, int32_t arg2)
{
    *arg1 = 0;
    uint32_t size;
    
    for (size = 0x10; size < (arg2 - 1) * 0x18 + 0x44; size <<= 1)
    {
    }
    
    void* r0 = realloc(nullptr, size);
    *arg1 = r0;
    
    if (!r0)
    {
        exit(1);
        /* no return */
    }
    
    int32_t r3_2 = 0;
    *r0 = size;
    __builtin_memset(r0 + 8, 0, 0x14);
    *(r0 + 0x24) = arg2;
    void* result = r0 + 0x2c;
    
    while (true)
    {
        result += 0x18;
        
        if (r3_2 >= arg2)
            break;
        
        *(result - 0x14) = 0;
        *(result - 0x18) = 0 - (r3_2 << 0x1a);
        *(result - 0x10) = 0;
        *(result - 8) = 0;
        r3_2 += 1;
    }
    
    return result;
}

int32_t sub_110a0(int32_t* arg1)
{
    void* r4 = *arg1;
    int32_t i = 0;
    void* r6 = r4;
    
    while (i < *(r4 + 0x24))
    {
        void* r0 = *(r6 + 0x30);
        
        if (r0)
            free(r0);
        
        i += 1;
        r6 += 0x18;
    }
    
    void* r0_1 = *(r4 + 0x10);
    
    if (r0_1)
        free(r0_1);
    
    void* r0_2 = *(r4 + 8);
    
    if (r0_2)
        free(r0_2);
    
    /* tailcall */
    return free(r4);
}

void sub_11104(int32_t* arg1, int32_t arg2, int32_t arg3)
{
    void* r5 = *arg1;
    uint32_t size = *(r5 + 0xc);
    int32_t r2_1 = (arg3 + 0xa) << 2;
    *(r5 + 0x18) = arg2 - 0x28;
    
    if (size >= r2_1)
        return;
    
    if (size <= 0xf)
        size = 0x10;
    
    for (; size < r2_1; size <<= 1)
    {
    }
    
    void* r0_1 = realloc(*(r5 + 8), size);
    *(r5 + 8) = r0_1;
    
    if (r0_1)
    {
        *(r5 + 0xc) = size;
        return;
    }
    
    exit(1);
    /* no return */
}

int32_t sub_11164(int32_t* arg1, int32_t arg2)
{
    void* r4 = *arg1;
    int32_t r1 = arg2 << 2;
    uint32_t size_1 = *(r4 + 0x14);
    
    if (size_1 < r1)
    {
        uint32_t size;
        
        size = size_1 > 0xf ? size_1 : 0x10;
        
        for (; size < r1; size <<= 1)
        {
        }
        
        void* r0_1 = realloc(*(r4 + 0x10), size);
        *(r4 + 0x10) = r0_1;
        
        if (!r0_1)
        {
            exit(1);
            /* no return */
        }
        
        *(r4 + 0x14) = size;
    }
    
    /* tailcall */
    return memset(*(r4 + 0x10) + size_1, 0, *(r4 + 0x14) - size_1);
}

void* sub_111d4(int32_t* arg1, int32_t arg2)
{
    void* r4 = *arg1;
    *(r4 + 4) = arg2;
    *(r4 + 0x28) = 0;
    *(r4 + 0x1c) = r4 + 0x2c;
    memset(*(r4 + 8), 0, *(r4 + 0xc));
    void* s = *(r4 + 0x10);
    
    if (s)
        s = memset(s, 0, *(r4 + 0x14));
    
    int32_t r3_1 = 0;
    int32_t r2_2 = *(r4 + 0x24);
    void* r4_1 = r4 + 0x38;
    
    while (true)
    {
        r4_1 += 0x18;
        
        if (r3_1 >= r2_2)
            break;
        
        s = r3_1 << 0x18;
        *(r4_1 - 0x18) = s;
        *(r4_1 - 0x10) = 0;
        r3_1 += 1;
    }
    
    return s;
}

int32_t* sub_11248(int32_t* arg1, int32_t arg2, int32_t arg3)
{
    int32_t r3;
    int32_t var_4 = r3;
    int32_t var_8 = arg3;
    int32_t var_34 = arg2;
    int32_t* var_38 = arg1;
    void* r6 = *arg1;
    int32_t* r4 = *(r6 + 0x1c);
    int32_t r11 = r4[3];
    uint32_t* const var_34_1 = __stack_chk_guard;
    int32_t* r8_1 = *(r6 + 4) + (arg2 << 2);
    int32_t r5 = r4[5];
    
    if (r11 >= r4[4])
    {
        uint32_t size = r4[2];
        int32_t r3_2 = size + 0xc8;
        
        if (size < r3_2)
        {
            if (size <= 0xf)
                size = 0x10;
            
            for (; size < r3_2; size <<= 1)
            {
            }
            
            void* r0_1 = realloc(r4[1], size);
            r4[1] = r0_1;
            
            if (!r0_1)
            {
                exit(1);
                /* no return */
            }
            
            r4[2] = size;
        }
        
        int32_t r3_3 = r11 & 0xff000000;
        *r4 = r4[1] - (r3_3 << 2);
        r4[4] = (r4[2] >> 2) - 0x19 + r3_3;
    }
    
    int32_t r1_2 = *r4;
    int32_t* result = &var_8;
    *(r1_2 + (r11 << 2)) = arg2;
    int32_t r3_9 = r11 + 1;
    int32_t* var_38_1 = &var_8;
    
    while (true)
    {
        int32_t r2_1 = *r8_1;
        void* r12_1 = &r8_1[1];
        uint32_t r11_1 = r2_1 >> 0x10;
        
        if (r11_1 > 0xe)
            goto label_11380;
        
        int32_t r10_1;
        
        if (r11_1 > 6)
        {
            r10_1 = *result;
            result = &result[1];
        }
        else
            r10_1 = 0;
        
        if (r11_1 <= 0xe)
        {
            int32_t* r2_13;
            int32_t* r8_3;
            
            switch (r11_1)
            {
                case 0:
                {
                    break;
                    break;
                }
                case 1:
                {
                    *(r6 + 0x1c) = r6 + 0x18 * (r2_1 & 0xff) + 0x2c;
                    break;
                    break;
                    break;
                }
                case 2:
                {
                    r12_1 = &r8_1[2];
                label_11380:
                    r5 += 4;
                    r8_1 = r12_1;
                    continue;
                    continue;
                }
                case 3:
                {
                    r8_1 = r12_1;
                    continue;
                    continue;
                }
                case 4:
                {
                    r5 += r2_1 & 0xff;
                    *(r1_2 + (r3_9 << 2)) = r5;
                    break;
                }
                case 5:
                {
                    r8_3 = *(r6 + 8) + (((r2_1 & 0x7ff) - 0xa) << 2);
                    
                    if ((r2_1 & 0x7ff) - 0xa >= 0)
                        goto label_113e0;
                    
                    int32_t r2_8 = r8_3[0xa];
                    *(r1_2 + (r3_9 << 2)) = r2_8 & ~(r2_8 >> 0x1f);
                    r8_3[0xa] = r3_9;
                    break;
                }
                case 6:
                {
                    r2_13 = *(r6 + 8) + (((r2_1 & 0x7ff) + 0x3ffffff6) << 2);
                label_1141c:
                    int32_t i = *r2_13;
                    
                    while (i > 0)
                    {
                        int32_t* r10_5 = *(r6 + 0x18 * (i >> 0x18) + 0x2c);
                        i = r10_5[i];
                        r10_5[i] = r3_9;
                    }
                    
                    *r2_13 = 0 - r3_9;
                    *(r1_2 + (r3_9 << 2)) = r5;
                    break;
                }
                case 7:
                {
                    r8_3 = *(r6 + 0x10) + (r10_1 << 2);
                label_113e0:
                    int32_t r2_9 = *r8_3;
                    
                    if (r2_9 < 0)
                        *(r1_2 + (r3_9 << 2)) = 0 - r2_9;
                    else
                    {
                        *(r1_2 + (r3_9 << 2)) = r2_9;
                        *r8_3 = r3_9;
                    }
                    break;
                }
                case 8:
                {
                    r2_13 = *(r6 + 0x10) + (r10_1 << 2);
                    goto label_1141c;
                }
                case 9:
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                {
                    *(r1_2 + (r3_9 << 2)) = r10_1;
                    break;
                }
                case 0xe:
                {
                    *(r1_2 + (r3_9 << 2)) = r10_1 >> 2;
                    break;
                }
            }
            
            if (!r11_1)
                break;
            
            r3_9 += 1;
            r8_1 = r12_1;
        }
        else
            r8_1 = r12_1;
    }
    
    r4[3] = r3_9;
    r4[5] = r5;
    
    if (__stack_chk_guard == __stack_chk_guard)
        return result;
    
    __stack_chk_fail();
    /* no return */
}

int32_t sub_11498(int32_t* arg1, int32_t* arg2)
{
    int32_t r2 = 0xffffffec;
    void* r0 = *arg1;
    
    while (*(r0 + 0xc) > 0xfffffffc * r2)
    {
        int32_t i = (*(r0 + 8))[r2 * 0x3fffffffffffffff];
        
        while (i > 0)
        {
            int32_t* r12_5 = *(r0 + 0x18 * (i >> 0x18) + 0x2c);
            i = r12_5[i];
            r12_5[i] = r2;
        }
        
        r2 -= 1;
    }
    
    int32_t r2_1 = 0;
    void* r4 = r0;
    int32_t i_1 = 0;
    
    while (i_1 < *(r0 + 0x24))
    {
        int32_t r6_1 = *(r4 + 0x2c);
        int32_t r7_1 = *(r4 + 0x38);
        int32_t r3_3 = i_1 << 0x18;
        
        while (r3_3 != r7_1)
        {
            int32_t r12_6 = *(r6_1 + (r3_3 << 2));
            r3_3 += 1;
            int32_t* lr_2 = *(r0 + 4) + (r12_6 << 2);
            
            while (true)
            {
                int32_t r12_7 = *lr_2;
                void* r8_1 = &lr_2[1];
                
                switch (r12_7 >> 0x10)
                {
                    case 0:
                    case 1:
                    {
                        break;
                        break;
                    }
                    case 2:
                    {
                        r8_1 = &lr_2[2];
                        break;
                    }
                    case 4:
                    {
                        r2_1 -= r12_7 & 0xff & (r2_1 + *(r6_1 + (r3_3 << 2)));
                        r3_3 += 1;
                        break;
                    }
                    case 5:
                    case 7:
                    case 9:
                    case 0xa:
                    case 0xb:
                    case 0xc:
                    case 0xd:
                    case 0xe:
                    {
                        r3_3 += 1;
                        break;
                    }
                    case 6:
                    case 8:
                    {
                        *(r6_1 + (r3_3 << 2)) += r2_1;
                        r3_3 += 1;
                        break;
                    }
                }
                
                lr_2 = r8_1;
            }
        }
        
        i_1 += 1;
        r2_1 += *(r4 + 0x40);
        r4 += 0x18;
    }
    
    *(r0 + 0x20) = r2_1;
    *arg2 = r2_1;
    return 0;
}

int32_t sub_115dc(int32_t* arg1, int32_t* arg2)
{
    int32_t r2;
    int32_t var_28 = r2;
    int32_t* var_2c_1 = arg2;
    int32_t* var_30 = arg1;
    void* r4 = *arg1;
    int32_t* r2_1 = arg2;
    void* r5 = r4;
    int32_t i = 0;
    
    while (i < *(r4 + 0x24))
    {
        int32_t* r0 = *(r5 + 0x30);
        int32_t r3_3 = *(r5 + 0x2c) + (*(r5 + 0x38) << 2);
        
        while (r0 != r3_3)
        {
            int32_t r3_5 = *r0;
            r0 = &r0[1];
            int32_t* lr_2 = *(r4 + 4) + (r3_5 << 2);
            
            while (true)
            {
                int32_t r12_2 = *lr_2;
                void* r7_1 = &lr_2[1];
                uint32_t r11_1 = r12_2 >> 0x10;
                void* r3_7;
                
                if (r11_1 - 4 <= 0xa)
                {
                    r3_7 = *r0;
                    r0 = &r0[1];
                }
                else
                    r3_7 = nullptr;
                
                void* r3_17;
                
                if (r11_1 <= 0xe)
                    switch (r11_1)
                    {
                        case 0:
                        case 1:
                        {
                            break;
                            break;
                        }
                        case 2:
                        {
                            r7_1 = &lr_2[2];
                            *r2_1 = lr_2[1];
                            r2_1 = &r2_1[1];
                            break;
                        }
                        case 3:
                        {
                            r3_7 = nullptr;
                            goto label_11714;
                        }
                        case 4:
                        {
                            while ((r2_1 - arg2) & r12_2 & 0xff)
                            {
                                *r2_1 = 0xe1a00000;
                                r2_1 = &r2_1[1];
                            }
                            break;
                        }
                        case 5:
                        case 7:
                        {
                            r3_7 = *(*(r4 + 0x18 * (r3_7 >> 0x18) + 0x2c) + (r3_7 << 2))
                                - (r2_1 - arg2) - 4;
                        label_11714:
                            
                            if (r12_2 & 0x800)
                            {
                                if (r12_2 & 0x1000)
                                    goto label_117bc;
                                
                                if (r12_2 & 0x2000)
                                    r3_7 s>>= 2;
                                
                                goto label_117e8;
                            }
                            
                            *(r2_1 - 4) |= r3_7 << 6 >> 8;
                            break;
                        }
                        case 6:
                        {
                            uint32_t r12_4 = r12_2 << 0x15 >> 0x15;
                            
                            if (r12_4 > 0x13)
                                *(*(r4 + 0x18) + ((r12_4 + 0x3ffffff6) << 2)) = arg2 + r3_7;
                            break;
                        }
                        case 9:
                        {
                            *(r2_1 - 4) |= (((1 << (r12_2 >> 5 & 0x1f)) - 1)
                                & r3_7 >> (r12_2 >> 0xa & 0x1f)) << (r12_2 & 0x1f);
                            break;
                        }
                        case 0xa:
                        {
                            int32_t r12_9 = 0;
                            void* r12_10;
                            
                            while (true)
                            {
                                if (r3_7 <= 0xff)
                                {
                                    r12_10 = r3_7 + (r12_9 << 8);
                                    break;
                                }
                                
                                r12_9 += 1;
                                r3_7 = RORD(r3_7, 0x1e);
                                
                                if (r12_9 == 0x10)
                                {
                                    r12_10 = 0xffffffff;
                                    break;
                                }
                            }
                            
                            *(r2_1 - 4) |= r12_10;
                            break;
                        }
                        case 0xb:
                        {
                            *(r2_1 - 4) |= r3_7 << 0x14 >> 0x14 | (r3_7 & 0xf000) << 4;
                            break;
                        }
                        case 0xc:
                        {
                        label_117bc:
                            void* r3_19;
                            void* lr_13;
                            
                            if (r3_7 >= 0)
                            {
                                lr_13 = (r3_7 & 0xf) | 0x800000;
                                r3_19 = r3_7 & 0xf0;
                            }
                            else
                            {
                                lr_13 = (0 - r3_7) & 0xf0;
                                r3_19 = (0 - r3_7) & 0xf;
                            }
                            
                            r3_17 = r3_7 >= 0 ? lr_13 | r3_19 << 4 : r3_19 | lr_13 << 4;
                            
                            *(r2_1 - 4) |= r3_17;
                            break;
                        }
                        case 0xd:
                        case 0xe:
                        {
                        label_117e8:
                            
                            r3_17 = r3_7 >= 0 ? r3_7 | 0x800000 : 0 - r3_7;
                            
                            *(r2_1 - 4) |= r3_17;
                            break;
                        }
                    }
                else
                {
                    *r2_1 = r12_2;
                    r2_1 = &r2_1[1];
                }
                lr_2 = r7_1;
            }
        }
        
        i += 1;
        r5 += 0x18;
    }
    
    if (r2_1 != arg2 + *(r4 + 0x20))
        return 0x2000000;
    
    return 0;
}

int32_t sub_11834(void* arg1, int32_t arg2)
{
    uint32_t* const var_2c = __stack_chk_guard;
    int32_t r2 = *(arg1 + 0x48);
    int32_t result = *(r2 + (arg2 << 2));
    
    if (!result)
    {
        void var_38;
        sub_10ff4(&var_38, 1);
        int32_t result_2;
        sub_11104(&var_38, &result_2, 1);
        sub_111d4(&var_38, 0x11e4c);
        sub_11248(&var_38, 1, sub_11248(&var_38, result, sub_11164(&var_38, 8)));
        int32_t result_6 = result;
        int16_t* r7_1 = *((arg2 << 2) + 0x12220);
        int32_t result_4 = result;
        int32_t result_3 = result;
        int32_t r10_1 = 8;
        int32_t result_5 = result;
        int32_t result_1 = result;
        
        while (*r7_1 != 0x18)
        {
            if (result_3)
                result_4 = sub_11248(&var_38, 7, result_4);
            
            uint32_t r3_2 = *r7_1;
            int32_t result_10;
            int32_t result_7;
            int32_t r1_3;
            int32_t r1_6;
            
            if (r3_2 <= 0x1d)
                switch (r3_2)
                {
                    case 0:
                    case 1:
                    case 4:
                    case 0xd:
                    case 0x11:
                    case 0x19:
                    case 0x1b:
                    case 0x1c:
                    {
                        int32_t var_54_2 = 0x3f;
                        int32_t var_60_8 = 0x3c;
                        int32_t var_5c_8 = 0x3f;
                        int32_t var_58_5 = 4;
                        result_4 = sub_11248(&var_38, 0x76, 4);
                        uint32_t r3_11 = *r7_1;
                        
                        if (r3_11 == 0xd)
                            result_4 = sub_11248(&var_38, 0x91, result_4);
                        else
                        {
                            if (r3_11 == 0x19)
                                result_4 = sub_11248(&var_38, 0x95, result_4);
                            else
                            {
                                if (r3_11 == 0x1b)
                                    result_4 = sub_11248(&var_38, 0x8f, result_4);
                                else if (r3_11 == 0x1c)
                                    result_4 = sub_11248(&var_38, 0x99, result_4);
                                
                                if (r3_11 == 0x11)
                                    result_4 = sub_11248(&var_38, 0x8d, result_4);
                            }
                            
                            if (r3_11 == 1)
                                result_4 = sub_11248(&var_38, 0x8b, result_4);
                            else if (r3_11 < 1)
                                result_4 = sub_11248(&var_38, 0x93, result_4);
                            else if (r3_11 == 4)
                                result_4 = sub_11248(&var_38, 0x89, result_4);
                        }
                        
                        r1_6 = 0x9d;
                        goto label_11bd4;
                    }
                    case 2:
                    case 8:
                    {
                        int32_t r2_4 = sub_11248(&var_38, 0x9f, 4);
                        int32_t r1_5;
                        
                        if (*r7_1 == 8)
                            r1_5 = 0xa7;
                        else
                            r1_5 = 0xa9;
                        
                        result_4 = sub_11248(&var_38, r1_5, r2_4);
                        r1_6 = 0xab;
                        goto label_11bd4;
                    }
                    case 3:
                    case 0x1d:
                    {
                        int32_t var_60_9;
                        __builtin_memcpy(&var_60_9, "<?<?…", 0x14);
                        result_4 = sub_11248(&var_38, 0xad, 4);
                        
                        if (*r7_1 != 0x1d)
                            r1_6 = 0xc3;
                        else
                            r1_6 = 0xc1;
                        
                        goto label_11bd4;
                    }
                    case 5:
                    {
                        if (r10_1 == result_6)
                        {
                            r10_1 <<= 1;
                            sub_11164(&var_38, r10_1);
                        }
                        
                        int32_t var_5c_1 = 0x3f;
                        int32_t var_58_1 = 4;
                        int32_t result_9 = result_6;
                        int32_t var_60_1 = 0x3c;
                        sub_11248(&var_38, 9, 4);
                        result_7 = result_6;
                        result_10 = 1;
                        result_6 += 1;
                        break;
                    }
                    case 6:
                    {
                        int32_t var_58_2 = 8;
                        int32_t var_60_2 = 0x3f;
                        int32_t var_5c_2 = 4;
                        sub_11248(&var_38, 0x1a, r7_1[1]);
                    label_11ca8:
                        result_7 = result;
                        r7_1 = &r7_1[1];
                        result_10 = result_5;
                        break;
                    }
                    case 7:
                    {
                        r1_3 = 0x6d;
                        int32_t var_60_7 = 0x3f;
                        int32_t var_5c_7 = 4;
                        goto label_11aa4;
                    }
                    case 9:
                    case 0xa:
                    case 0xc:
                    case 0xf:
                    case 0x10:
                    case 0x15:
                    case 0x16:
                    {
                        if (r3_2 - 9 <= 0xd)
                            switch (r3_2)
                            {
                                case 9:
                                {
                                    result_4 = sub_11248(&var_38, 0xd7, 0x5c);
                                    break;
                                }
                                case 0xa:
                                {
                                    result_4 = sub_11248(&var_38, 0xcb, 0x60);
                                    break;
                                }
                                case 0xc:
                                {
                                    result_4 = sub_11248(&var_38, 0xc5, 0x54);
                                    break;
                                }
                                case 0xf:
                                {
                                    result_4 = sub_11248(&var_38, 0xce, 0x64);
                                    break;
                                }
                                case 0x10:
                                {
                                    result_4 = sub_11248(&var_38, 0xd4, 0x58);
                                    break;
                                }
                                case 0x15:
                                {
                                    result_4 = sub_11248(&var_38, 0xc8, 0x50);
                                    break;
                                }
                                case 0x16:
                                {
                                    result_4 = sub_11248(&var_38, 0xd1, 0x68);
                                    break;
                                }
                            }
                        
                        r1_6 = 0xda;
                        goto label_11bd4;
                    }
                    case 0xb:
                    {
                        int32_t var_54_1 = 4;
                        int32_t var_60_5 = 0x3c;
                        int32_t var_58_3 = 0x3f;
                        int32_t var_5c_5 = 0x3f;
                        sub_11248(&var_38, 0x47, 4);
                        result_7 = result;
                        result_10 = result_5;
                        break;
                    }
                    case 0xe:
                    {
                        r1_6 = 0xe1;
                        goto label_11bd4;
                    }
                    case 0x12:
                    {
                        r1_6 = 0xdd;
                    label_11bd4:
                        sub_11248(&var_38, r1_6, result_4);
                        result_7 = result;
                        result_10 = result_5;
                        break;
                    }
                    case 0x13:
                    {
                        int32_t result_8 = result_5;
                        int32_t var_5c_3 = 8;
                        int32_t var_60_3 = 4;
                        sub_11248(&var_38, 0x29, 4);
                        result_7 = result;
                        result_10 = 0;
                        break;
                    }
                    case 0x14:
                    {
                        int32_t var_58_4 = 0x3f;
                        int32_t var_60_6 = 0x3c;
                        int32_t var_5c_6 = 0x3f;
                        sub_11248(&var_38, 0x5a, 4);
                        result_7 = result;
                        result_10 = result_5;
                        break;
                    }
                    case 0x17:
                    {
                        r7_1[1];
                        sub_11248(&var_38, 0xe5, 0x6c);
                        goto label_11ca8;
                    }
                    case 0x18:
                    {
                        result_7 = result;
                        result_10 = result_5;
                        break;
                    }
                    case 0x1a:
                    {
                        int32_t var_60_4 = 0x3f;
                        int32_t var_5c_4 = 4;
                        r1_3 = 0x38;
                    label_11aa4:
                        sub_11248(&var_38, r1_3, 4);
                        result_7 = result;
                        result_10 = result_5;
                        break;
                    }
                }
            else
            {
                result_7 = result;
                result_10 = result_5;
            }
            result_4 = result;
            result_3 = result_1;
            r7_1 = &r7_1[1];
            result = result_7;
            result_1 = result_10;
        }
        
        sub_11248(&var_38, 0xef, result_4);
        uint32_t len;
        sub_11498(&var_38, &len);
        void* addr = mmap(nullptr, len, 3, 0x22, 0xffffffff, 0);
        sub_115dc(&var_38, addr);
        mprotect(addr, len, 5);
        sub_110a0(&var_38);
        result = result_2;
        *(r2 + (arg2 << 2)) = result;
    }
    
    if (var_2c == __stack_chk_guard)
        return result;
    
    __stack_chk_fail();
    /* no return */
}

int32_t sub_11d70(int32_t* arg1, int32_t arg2)
{
    void* r0_3 = *arg1;
    
    if (*(r0_3 + 0x14) > arg2 << 2)
    {
        int32_t r2_1 = *(*(r0_3 + 0x10) + (arg2 << 2));
        
        if (r2_1 < 0)
            return (*(r0_3 + ((0 - r2_1) >> 0x18) * 0x18 + 0x2c))[r2_1 * 0x3fffffffffffffff];
        
        if (r2_1)
            return 0xffffffff;
    }
    
    return 0xfffffffe;
}

int32_t sub_11dc8(int32_t arg1) __pure
{
    return ((arg1 ^ RORD(arg1, 0x10)) >> 8 & 0xffff00ff) ^ RORD(arg1, 8);
}

void init()
{
    void (** r5)() = &init_array;
    int32_t entry_r0;
    int32_t entry_r1;
    _init(entry_r0, entry_r1);
    
    for (int32_t i = 0; i != 1; )
    {
        i += 1;
        int32_t r3_1 = *r5;
        r5 = &r5[1];
        int32_t entry_r2;
        r3_1(entry_r0, entry_r1, entry_r2);
    }
}

void fini() __pure
{
    return;
}

int32_t _fini() __pure
{
    return;
}

