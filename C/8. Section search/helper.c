float func_1(float x)
{
    float f = 4*x - 1.8*powf(x,2) + 1.2*powf(x,3) - 0.3*powf(x,4);
    return f;
}

float d1_func_1(float x)
{
    float f = 4 - 3.6*x + 3.6*powf(x, 2) - 1.2*powf(x,3);
    return f;
}

float d2_func_1(float x){
    float f = -3.6 + 7.2*x - 3.6*powf(x,2);
    return f;
}

float func_2(float x){
    float f = sqrtf(1 + powf(x, 2));
    return f;
}

float d1_func_2(float x){
    float f = (x)/(sqrtf(1 + powf(x, 2)));
    return f;
}

float d2_func_2(float x){
    float f = powf(1 + powf(x, 2), -1.5);
    return f;
}

float func_3(float x){
    return powf(x,4);
}

float d1_func_3(float x){
    return 4*powf(x,3);
}

float d2_func_3(float x){
    return 12*powf(x,2);
}

float func_4(float x){
    float f = tanf(50*M_PI/180)*x - (9.81*powf(x,2))/(2*25*25*powf(cosf(50*M_PI/180), 2)) + 1;
    return f;
}

