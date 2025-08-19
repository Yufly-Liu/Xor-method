    %% 03 格雷码解码
    clc;clear;
    data_folder = "data/encode";
    num = 8;
    IT = 0.5;
    n = 5;
    files_grayCode = cell(1, num);
    for i = 1: num
        files_grayCode{i} = strcat(data_folder, "/", int2str(i -1), ".bmp");
    end
    [Ks1, Ks2] = m_calc_gray_code(files_grayCode, IT, n);