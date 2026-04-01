/*
 * Класс Cls определен точно таким образом:
 *
 * struct Cls {
 * Cls(char c, double d, int i);
 * private:
 *     char c;
 *     double d;
 *     int i;
 * };
 *
 */
struct Mirror {
    char c;
    double d;
    int i;
};


char& get_c(Cls& cls) {
    return reinterpret_cast<Mirror&>(cls).c;
}

double& get_d(Cls& cls) {
    return reinterpret_cast<Mirror&>(cls).d;
}

int& get_i(Cls& cls) {
    return reinterpret_cast<Mirror&>(cls).i;
}