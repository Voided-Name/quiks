#include <iostream>
#include <cstdlib>
#include <string>
#include <stdlib.h>
    /* system(CLS)*/

using namespace std;

void computation(string input)
{
    int a, b = 0, x = 0, y, z = input.length(), operator_counter = 0, num_counter = 0;
    string var_1 = "", var_2 = "", input_buffer;
    char operation, operation_2;
    double var_1_double, var_2_double , expo_buffer, output_buffer;
    bool var_2_bool = false, safe = false;

    for (a = 0; a < z; a++)
    {
        if (input[a] != ' ')
        {
            input_buffer += input[a];
            num_counter++;
        }
    }

    input = input_buffer;
    z = input.length();

    for (a = 0; a < z; a++)
    {
        if (input[x] == '+' || input[x] == '-' || input[x] == '/' || input[x] == '*' || input[x] == '^')
        {
            var_2_bool = true;
            operator_counter++;

            if (b == 1)
            {
                operation_2 = input[x];
                if (operation_2 == '-')
                {
                    var_2 += input[x];
                    safe = true;
                }
            }
            if (b != 1)
            {
                operation = input[x];
            }

            b++;
        }
            else if (var_2_bool)
            {
                var_2 += input[x];
                b++;
            }
                else 
                {
                    var_1 += input[x];
                }

        x++;
    }

    if (operator_counter != 1 && safe == false)
    {
        cout<<"invalid number of operator, QuikS can only solve one operation at a time"<<endl;

        return;
    }

    try
    {
        var_1_double = stod(var_1);
        var_2_double = stod(var_2);
    }
        catch (exception &err) 
        {
            cout<<"Invalid input"<<endl;

            return;
        }
    switch (operation)
    {
        case '+':
            output_buffer = var_1_double + var_2_double;
            cout<<output_buffer<<endl;
            break;
        case '-':
            output_buffer = var_1_double - var_2_double;
            cout<<output_buffer<<endl;
            break;
        case '/':
            output_buffer = var_1_double / var_2_double;
            cout<<output_buffer<<endl;
            break;
        case '*':
            output_buffer = var_1_double * var_2_double;
            cout<<output_buffer<<endl;
            break;
        case '^':
            output_buffer = expo_buffer = var_1_double;
            if (var_2_double >= 0)
            {
                for (x = 1; x < var_2_double; x++)
                {
                    output_buffer *= expo_buffer;
                }
            }
                else 
                {
                    for (x = 1; x < abs(var_2_double); x++)
                    {
                        output_buffer *= expo_buffer;
                    }
                    output_buffer = 1/output_buffer;
                } 
            
            cout<<output_buffer<<endl;
    }
}

/* sections a long string into words and returns a string(boolean)*/
string section(string str)
{  
    string word, inputted_strings[7], result="FFFFFFF";
    int y = 0, x = 0, z = str.length();

    for (x = 0; x < z; x++)
    {
        if (str[x] == ' ')
        {
            inputted_strings[y] = word;
            y++;
            word = "";
        }
            else
            {
                word += str[x];
            }
    }

    inputted_strings[y] = word;

    for (x = 0; x <= y; x++)
    {
        if (inputted_strings[x] == "average" || inputted_strings[x] == "mean" || inputted_strings[x] == "ave")
        {
            result[0] = 'T';
        }
            else if (inputted_strings[x] == "median" || inputted_strings[x] == "med")
            {
                result[1] = 'T';
            }
                else if (inputted_strings[x] == "mode" || inputted_strings[x] == "mod")
                {
                    result[2] = 'T';
                }
                    else if (inputted_strings[x] == "stdev")
                    {
                        result[3] = 'T';
                    }
                        else if (inputted_strings[x] == "help")
                        {
                            result[4] = 'T';
                        }
                            else if (inputted_strings[x] == "clear" || inputted_strings[x] == "clr")
                            {
                                result[5] = 'T';
                            }
                                else if (inputted_strings[x] == "EXIT" || inputted_strings[x] == "ext")
                                {
                                    result[6] = 'T';
                                }
                                    else if (inputted_strings[x] == "")
                                    {
                                    }
                                        else
                                        {
                                            cout<<"a command was not available, please try again..."<<endl;

                                            result = "FFFFFFF";
                                            return result;
                                        }
    }

    return result;
}
/* input for the number of values */
int array_length_query()
{
    int arr_length;

    while (true)
    {
        cout<<"Input the number of values: ";
        cin>>arr_length;

        if (cin.fail() || arr_length < 0)
        {
            cin.clear();
            cin.ignore(1000,'\n');
        }
            else
            {
                break;
            }
    }

    return arr_length;
}

/* individual items input */
double* array_items_query(int arr_length, double* arr)
{
    double buffer; int x, x_up_1, y;

    arr = new double[arr_length];

    for (x = 0; x < arr_length; x++)
    {
        while (true)
        {
            x_up_1 = x + 1;

            cout<<"Input item no."<<x_up_1<<": ";
            cin>>buffer;

            if (cin.fail())
            {
                cin.clear();
                cin.ignore(1000,'\n');
            }
                else
                {
                    break;
                }
        }

        arr[x] = buffer;
    }

    cin.clear();
    cin.ignore();

    return arr;
}

double sqrt_func(double num_1)
{
    if (num_1 == 0)
    {
        return 0;
    }

    double num_2 = num_1 / 2;

    while(true)
    {
        num_2 = 0.5 * (num_2+(num_1/num_2));

        if(num_2 * num_2 >= num_1 - 0.000001 && num_2 * num_2 <= num_1 + 0.000001)
        {
            break;
        }
    }

    return num_2;
}

void enter_to_continue()
{
    string wait;

    cout<<"Press Enter to continue: ";
    getline(cin, wait);
}

double mean(double arr[], int arr_length)
{
    int x;
    double total = 0, average;

    for (x = 0; x < arr_length;  x++)
    {
        total += arr[x];
    }

    average = total/arr_length;

    return average;
}

void median(double arr[], int arr_length)
{
    double actual_median;
    int x;

    if (arr_length % 2 == 0)
    {
        actual_median = (arr[arr_length/2] + arr[(arr_length/2)-1])/2;
    }
        else
        {
            actual_median = arr[arr_length/2];
        }

    cout<<"======================================================"<<endl;
    cout<<"Median \t\t\t= "<<actual_median<<endl;
}

void mode(double arr[], int arr_length)
{
    double *arr_2, *arr_3;
    int x, y, amount = 0, count = 0, mode, count_2 = 0;
    bool isDuplicate;

    arr_2 = new double[arr_length];
    arr_3 = new double[arr_length];

    for (x = 0; x < arr_length; x++)
    {
        arr_3[x] = 0;
    }

    for (x = 0; x < arr_length; x++)
    {
        isDuplicate = false;

        for (y = 0; y  < amount; y++)
        {
            if (arr[x] == arr[y])
            {
                isDuplicate = true;
                arr_3[count - 1]++;
                break;
            }
        }

        if (!isDuplicate)
        {
            arr_2[count] = arr[x];
            arr_3[count]++;
            count++;
        }

        amount++;
    }

    mode = arr_3[0];

    for (x = 0; x < count; x++)
    {
        if (mode < arr_3[x])
        {
            mode = arr_3[x];
        }
            else if (mode > arr_3[x])
            {
                count_2--;
            }
                else
                {
                    count_2++;
                } 
    }

    cout<<"======================================================"<<endl;
    cout<<"Repetitions: ";

    for (x = 0; x < count; x++)
    {
        cout<<arr_2[x]<<"(x"<<arr_3[x]<<") ";
    }

    cout <<endl;

    if (count == count_2)
    {
        if (count == 1)
        {
            cout<<"======================================================"<<endl;
            cout<<"Mode \t\t= "<<arr_2[0]<<endl; 
        }
            else
            {
                cout<<"======================================================"<<endl;
                cout<<"There is/are no mode/modes"<<endl;
            }
    }
        else
        {
            cout<<"======================================================"<<endl;
            cout<<"Mode/Modes \t\t= ";

            for (x = 0; x < count; x++)
            {
                if (mode == arr_3[x])
                {
                    cout<<arr_2[x]<<" ";
                }
            }

            cout<<endl;
        }

    delete arr_2, delete arr_3;
}

void stdev(double arr[], int array_length, int s_or_p)
{
    double average;
    double sum_of_squares = 0, variance, stdev, variance_2, stdev_2;
    int x;
    
    average = mean(arr, array_length);

    for (x = 0; x < array_length; x++)
    {
        sum_of_squares += (arr[x] - average) * (arr[x] - average);
    }

    variance = sum_of_squares / (array_length - 1);
    stdev = sqrt_func(variance);
    variance_2 = sum_of_squares / array_length;
    stdev_2 = sqrt_func(variance_2);

    if (s_or_p == 1)
    {
        cout<<"======================================================"<<endl;
        cout<<"Standard Deviation \t= "<<stdev<<"(sample)"<<endl;
    }
        else if (s_or_p == 2)
        {
            cout<<"======================================================"<<endl;
            cout<<"Standard Deviation \t= "<<stdev_2<<"(population)"<<endl;
        }
            else 
            {
                cout<<"======================================================"<<endl;
                cout<<"Standard Deviation \t= "<<stdev<<"(sample)"<<endl;
                cout<<"Standard Deviation \t= "<<stdev_2<<"(population)"<<endl;
            }
}

int main()
{
    string shell_input, result;
    int arr_length, x, y, counter = 0, index_buffer, s_or_p;
    double *arr, total, average, current_buffer, index_lowest;

    cout<<"+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+"<<endl;
    cout<<"| Welcome to QuikS, a CLI program calculator for simple descriptive statistics, the available commands are the following: |"<<endl;
    cout<<"| [clear] [EXIT] [help] [mean/average] [median] [mode] [stdev]                                                            |"<<endl;
    cout<<"| If at any point you need a reminder of the commands, type help and press enter                                          |"<<endl;
    cout<<"| Note: You can combine different commands to run them right after the other. Example:                                    |"<<endl;
    cout<<"|   >>> average median                                                                                                    |"<<endl;
    cout<<"+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+"<<endl;
    cout<<endl<<endl;
    /* main looping section */
    while (true)
    {
        cin.clear();
        cout<<"===========================================|QuikS|===="<<endl;
        cout<<"-[>>> ";
        getline(cin, shell_input);

        /* is input a command or a computation? */
        if (shell_input[0] == '0' || shell_input[0] == '1' || shell_input[0] == '2' || shell_input[0] == '3' || shell_input[0] == '4' || shell_input[0] == '5' || shell_input[0] == '6' || shell_input[0] == '7' || shell_input[0] == '8' || shell_input[0] == '9')
        {
            computation(shell_input);
            result = "FFFFFFF";
        }
            else 
            {
                result = section(shell_input);
            }

        /* checking if any descriptive statistics is being done */
        if (result[0] == 'T' || result[1] == 'T' || result[2] == 'T' || result[3] == 'T')
        {
            arr_length = array_length_query();
            arr = array_items_query(arr_length, arr);

            if (result[3] == 'T')
            {
                while (true)
                {
                    cout<<"(stdev) 1. sample | 2. population | 3. both (1/2/3): ";
                    cin>>s_or_p;

                    if (cin.fail() || s_or_p <= 0 || s_or_p > 3)
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                    }
                        else
                        {
                            cin.clear();
                            cin.ignore();
                            break;
                        }
                }
            }
        }

        cout<<endl;
        /* preparing sorted values for median and/or mode */
        if (result[1] == 'T' || result[2] == 'T')
        {
            for (x = 0; x < arr_length; x++)
            {
                current_buffer = arr[x];
                index_lowest = arr[x];
                counter = 0;

                for (y = x + 1; y < arr_length; y++)
                {
                    if (index_lowest > arr[y])
                    {
                        index_lowest = arr[y];
                        index_buffer = y;
                        counter++;
                    }
                }

                if (counter != 0)
                {
                    arr[x] = index_lowest;
                    arr[index_buffer] = current_buffer;
                }
            }

            cout<<"Sorted Values: ";

            for (x = 0; x < arr_length; x++)
            {
                cout<<arr[x]<<" ";
            }
            cout<<endl;
        }

        /* checking the input */
        if (result[0] == 'T') /* mean */
        {
            average = mean(arr, arr_length);

            cout<<"======================================================"<<endl;
            cout<<"Mean/Average \t\t= "<<average<<endl;
        }
        if (result[1] == 'T') /* median */
        {
            median(arr, arr_length);
        }
        if (result[2] == 'T') /* mode */
        {
            mode(arr, arr_length);
        }
        if (result[3] == 'T') /* standard deviation*/
        {
            stdev(arr, arr_length, s_or_p);
        }
        if (result[4] == 'T') /* help */
        {
            cout<<endl;
            cout<<"Commands: [average/mean] [clear] [EXIT] [help] [median] [mode] [stdev]"<<endl;
            cout<<"+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+="<<endl;
            cout<<"| Commands                 |  Description                                            |"<<endl;
            cout<<"+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+="<<endl;
            cout<<"| average/mean/ave         | computes for the mean of two or more data values        |"<<endl;
            cout<<"|------------------------------------------------------------------------------------|"<<endl;
            cout<<"| clear/clr                | clears the screen                                       |"<<endl;
            cout<<"|------------------------------------------------------------------------------------|"<<endl;
            cout<<"| EXIT/ext                 | exits the program                                       |"<<endl;
            cout<<"|------------------------------------------------------------------------------------|"<<endl;
            cout<<"| help                     | prints the available commands                           |"<<endl;
            cout<<"|------------------------------------------------------------------------------------|"<<endl;
            cout<<"| median/med               | the middle value in a set of data                       |"<<endl;
            cout<<"|------------------------------------------------------------------------------------|"<<endl;
            cout<<"| mode/mod                 | the value that appears the most often in a set of data  |"<<endl;
            cout<<"|------------------------------------------------------------------------------------|"<<endl;
            cout<<"| stdev(standard deviation)| measures the dispersion of a set of data when compared  |"<<endl;
            cout<<"|                          | to the mean                                             |"<<endl;
            cout<<"+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+="<<endl;
            cout<<"Also you can do simple operations with two variables such as: "<<endl;
            cout<<"\t>>>2 + 2"<<endl;
            cout<<"\t>>>2 - 2"<<endl;
            cout<<"\t>>>2 / 2"<<endl;
            cout<<"\t>>>2 * 2"<<endl;
            cout<<"\t>>>2 ^ 2"<<endl;
        }
        if (result[5] == 'T') /* clear */
        {
            enter_to_continue();

            system("CLS");
        }
        if (result[0] == 'T' || result[1] == 'T' || result[2] == 'T' || result[3] == 'T')
        {
            delete arr;
        }
        if (result[6] == 'T') /* EXIT */
        {
            enter_to_continue();
            break;
        }
    }

    return EXIT_SUCCESS;
}
