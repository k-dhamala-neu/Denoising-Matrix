#include <iostream>
#include <cmath>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

int main(){

    string input_file_path;
    string output_file_path;
    int iterations;

    cout << "What is the full path of the file you want to read from?" << endl;
    cin >> input_file_path;

    cout << "What is the full path of the file you want to write to?" << endl;
    cin >> output_file_path;

    cout << "How many iterations of the mean filter do you want to perform?" << endl;
    cin >> iterations;

    cout << "denoise " << input_file_path << " " << output_file_path << " mean " << iterations << endl;

    std::ifstream file(input_file_path);

    int rows;
    file >> rows;

    int cols;
    file >> cols;

    std::vector<std::vector<int>> matrix(rows, std::vector<int>(cols));

    for (int i = 0; i < rows; i++){   
        for (int j = 0; j < cols; j++){
            int current_num;
            file >> current_num;
            if (current_num < 0)
            {
                current_num = 0;
            }
            else if (current_num > 255)
            {
                current_num = 255;
            }

            matrix[i][j] = current_num;
        }
    }

    // Mean filter
    for (int loops = 0; loops < iterations; loops++)
    {

        std::vector<std::vector<int>> mean_matrix = matrix; // Initialize mean_matrix with the original matrix values

        // Loop through each pixel in the matrix (excluding borders)
        for (int i = 1; i < (rows - 1); i++){
            for (int j = 1; j < (cols - 1); j++){
                int sum = 0;
                int count = 0;

                for (int k = -1; k <= 1; k++){
                    for (int l = -1; l <= 1; l++){
                        int x_index = i + k;
                        int y_index = j + l;
                        sum += matrix[x_index][y_index];
                        count++;
                        }
                    }

                mean_matrix[i][j] = sum / count;
            }
        }

        matrix = mean_matrix; // Update mean_matrix with the new values for the next iteration
    }


    std::ofstream output_file(output_file_path);
    output_file << rows << " " << cols << endl; // Write dimensions to the output file
    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            output_file << matrix[i][j] << " ";
        }
        output_file << endl;
    }

    output_file.close();

    cout << "Denoising complete. Output written to " << output_file_path << endl;

    return 0;
}

