#include "helpers.h"
#include <math.h>

// Convert image to grayscale
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        int red = 0;
        int green = 0;
        int blue = 0;

        for (int j = 0; j < width; j++)
        {
            int average = round((image[i][j].rgbtRed + image[i][j].rgbtGreen + image[i][j].rgbtBlue) / 3.0);

            image[i][j].rgbtRed = average;
            image[i][j].rgbtGreen = average;
            image[i][j].rgbtBlue = average;

        }
    }
    return;
}

// Convert image to sepia
void sepia(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        int red = 0;
        int green = 0;
        int blue = 0;

        for (int j = 0; j < width; j++)
        {
            red = round (0.393 * image[i][j].rgbtRed + 0.769 * image[i][j].rgbtGreen + 0.189 * image[i][j].rgbtBlue);
            green = round (0.349 * image[i][j].rgbtRed + 0.686 * image[i][j].rgbtGreen + 0.168 * image[i][j].rgbtBlue);
            blue = round (0.272 * image[i][j].rgbtRed + 0.534 * image[i][j].rgbtGreen + 0.131 * image[i][j].rgbtBlue);

            if (red > 255)
            {
                red = 255;
            }

            if (green > 255)
            {
                green = 255;
            }

            if (blue > 255)
            {
                blue = 255;
            }

            image[i][j].rgbtRed = red;
            image[i][j].rgbtGreen = green;
            image[i][j].rgbtBlue = blue;
        }
    }
    return;
}

// Reflect image horizontally
void reflect(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE tempimage[height][width];
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < (width / 2); j++)
        {

            RGBTRIPLE temp = image[i][j];
            image[i][j] = image[i][width - j - 1];
            image[i][width - j - 1] = temp;
        }
    }
    return;
}

// Blur image
void blur(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE temp[height][width];

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            temp[i][j] = image[i][j];
        }
    }

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {

            int red = 0;
            int green = 0;
            int blue = 0;

            //left bottom
            if (i == (height - 1) && j == 0)
            {
                red = round((image[i][j].rgbtRed + image[i + 1][j].rgbtRed + image[i][j + 1].rgbtRed) / 3.0);
                green = round((image[i][j].rgbtGreen + image[i + 1][j].rgbtGreen + image[i][j + 1].rgbtGreen) / 3.0);
                blue = round((image[i][j].rgbtBlue + image[i + 1][j].rgbtBlue + image[i][j + 1].rgbtBlue) / 3.0);
            }

            //right bottom
            if (i == (height - 1) && j == (width - 1))
            {
                red = round((image[i][j].rgbtRed + image[i + 1][j].rgbtRed + image[i][j - 1].rgbtRed) / 3.0);
                green = round((image[i][j].rgbtGreen + image[i + 1][j].rgbtGreen + image[i][j - 1].rgbtGreen) / 3.0);
                blue = round((image[i][j].rgbtBlue + image[i + 1][j].rgbtBlue + image[i][j - 1].rgbtBlue) / 3.0);
            }

            //top left
            if (i == 0 && j == 0)
            {
                red = round((image[i][j].rgbtRed + image[i - 1][j].rgbtRed + image[i][j + 1].rgbtRed) / 3.0);
                green = round((image[i][j].rgbtGreen + image[i - 1][j].rgbtGreen + image[i][j + 1].rgbtGreen) / 3.0);
                blue = round((image[i][j].rgbtBlue + image[i - 1][j].rgbtBlue + image[i][j + 1].rgbtBlue) / 3.0);
            }

            //top right
            if (i == 0 && j == (width - 1))
            {
                red = round((image[i][j].rgbtRed + image[i - 1][j].rgbtRed + image[i][j - 1].rgbtRed) / 3.0);
                green = round((image[i][j].rgbtGreen + image[i - 1][j].rgbtGreen + image[i][j - 1].rgbtGreen) / 3.0);
                blue = round((image[i][j].rgbtBlue + image[i - 1][j].rgbtBlue + image[i][j - 1].rgbtBlue) / 3.0);
            }

            //general bottom
            if (i == (height - 1) && j >= 0 && j <= (width - 1))
            {
                red = round((image[i][j].rgbtRed + image[i + 1][j + 1].rgbtRed + image[i + 1][j - 1].rgbtRed + image[i + 1][j].rgbtRed + image[i][j + 1].rgbtRed + image[i][j - 1].rgbtRed) / 6.0);
                green = round((image[i][j].rgbtGreen + image[i + 1][j + 1].rgbtGreen + image[i + 1][j - 1].rgbtGreen + image[i + 1][j].rgbtGreen + image[i][j + 1].rgbtGreen + image[i][j - 1].rgbtGreen) / 6.0);
                blue = round((image[i][j].rgbtBlue + image[i + 1][j + 1].rgbtBlue + image[i + 1][j - 1].rgbtBlue + image[i + 1][j].rgbtBlue + image[i][j + 1].rgbtBlue + image[i][j - 1].rgbtBlue) / 6.0);
            }

            //general top
            if (i == (height - 1) && j >= 0 && j <= (width - 1))
            {
                red = round((image[i][j].rgbtRed + image[i - 1][j - 1].rgbtRed + image[i - 1][j + 1].rgbtRed + image[i - 1][j].rgbtRed + image[i][j + 1].rgbtRed + image[i][j - 1].rgbtRed) / 6.0);
                green = round((image[i][j].rgbtGreen + image[i - 1][j - 1].rgbtGreen + image[i - 1][j + 1].rgbtGreen + image[i - 1][j].rgbtGreen + image[i][j + 1].rgbtGreen + image[i][j - 1].rgbtGreen) / 6.0);
                blue = round((image[i][j].rgbtBlue + image[i - 1][j - 1].rgbtBlue + image[i - 1][j + 1].rgbtBlue + image[i - 1][j].rgbtBlue + image[i][j + 1].rgbtBlue + image[i][j - 1].rgbtBlue) / 6.0);
            }

            //left side
            if (j == 0 && i >= 0 && i <= (height - 1))
            {
                red = round((image[i][j].rgbtRed + image[i - 1][j].rgbtRed + image[i + 1][j].rgbtRed + image[i][j + 1].rgbtRed) / 4.0);
                green = round((image[i][j].rgbtGreen + image[i - 1][j].rgbtGreen + image[i + 1][j].rgbtGreen + image[i][j + 1].rgbtGreen) / 4.0);
                blue = round((image[i][j].rgbtBlue + image[i - 1][j].rgbtBlue + image[i + 1][j].rgbtBlue + image[i][j + 1].rgbtBlue) / 4.0);
            }

            //right side
            if (j == (width - 1) && i >= 0 && i <= (height - 1))
            {
                red = round((image[i][j].rgbtRed + image[i - 1][j].rgbtRed + image[i + 1][j].rgbtRed + image[i][j - 1].rgbtRed) / 4.0);
                green = round((image[i][j].rgbtGreen + image[i - 1][j].rgbtGreen + image[i + 1][j].rgbtGreen + image[i][j - 1].rgbtGreen) / 4.0);
                blue = round((image[i][j].rgbtBlue + image[i - 1][j].rgbtBlue + image[i + 1][j].rgbtBlue + image[i][j - 1].rgbtBlue) / 4.0);
            }

            //all the remaing pixels
            else
            {
                red = round((image[i][j].rgbtRed + image[i + 1][j].rgbtRed + image[i - 1][j].rgbtRed + image[i][j + 1].rgbtRed + image[i][j - 1].rgbtRed + image[i + 1][j - 1].rgbtRed + image[i + 1][j + 1].rgbtRed + image[i - 1][j + 1].rgbtRed + image[i - 1][j - 1].rgbtRed) / 9.0);
                green = round((image[i][j].rgbtGreen + image[i + 1][j].rgbtGreen + image[i - 1][j].rgbtGreen + image[i][j + 1].rgbtGreen + image[i][j - 1].rgbtGreen + image[i + 1][j - 1].rgbtGreen + image[i + 1][j + 1].rgbtGreen + image[i - 1][j + 1].rgbtGreen + image[i - 1][j - 1].rgbtGreen) / 9.0);
                blue = round((image[i][j].rgbtBlue + image[i + 1][j].rgbtBlue + image[i - 1][j].rgbtBlue + image[i][j + 1].rgbtBlue + image[i][j - 1].rgbtBlue + image[i + 1][j - 1].rgbtBlue + image[i + 1][j + 1].rgbtBlue + image[i - 1][j + 1].rgbtBlue + image[i - 1][j - 1].rgbtBlue) / 9.0);
            }

            //changing image
            temp[i][j].rgbtRed = red;
            temp[i][j].rgbtGreen = green;
            temp[i][j].rgbtBlue = blue;
        }
    }

    //copy the image a second time
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            image[i][j] = temp[i][j];
        }
    }
    return;
}

// Detect edges
void edges(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE temp1[height][width];

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            temp1[i][j] = image[i][j];
        }
    }


    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            int Gx1 = 0;
            int Gx2 = 0;
            int Gx3 = 0;
            int Gx = 0;
            int Gy1 = 0;
            int Gy2 = 0;
            int Gy3 = 0;
            int Gy = 0;
            //
            int Gx1b = 0;
            int Gx2b = 0;
            int Gx3b = 0;
            int Gxb = 0;
            int Gy1b = 0;
            int Gy2b = 0;
            int Gy3b = 0;
            int Gyb = 0;
            //
            int Gx1g = 0;
            int Gx2g = 0;
            int Gx3g = 0;
            int Gxg = 0;
            int Gy1g = 0;
            int Gy2g = 0;
            int Gy3g = 0;
            int Gyg = 0;

            //calculate Gx Red
            Gx1 = round(image[i - 1][j - 1].rgbtRed - image[i - 1][j + 1].rgbtRed);
            Gx2 = round(image[i][j - 1].rgbtRed - image[i][j + 1].rgbtRed);
            Gx3 = round(image[i + 1][j + 1].rgbtRed - image[i + 1][j - 1].rgbtRed);

            Gx = round((Gx1 + Gx2 + Gx3) / 3);

            //calculate Gy Red
            Gy1 = round(image[i - 1][j - 1].rgbtRed - image[i + 1][j - 1].rgbtRed);
            Gy2 = round(image[i - 1][j].rgbtRed - image[i + 1][j].rgbtRed);
            Gy3 = round(image[i - 1][j + 1].rgbtRed - image[i + 1][j + 1].rgbtRed);

            Gy = round((Gy1 + Gy2 + Gy3) / 3);

            float G = sqrt(Gx * Gx + Gy * Gy);

            int Newred = round(G);


            //calculate Gxgreen
            Gx1g = round(image[i - 1][j - 1].rgbtGreen - image[i - 1][j + 1].rgbtGreen);
            Gx2g = round(image[i][j - 1].rgbtGreen - image[i][j + 1].rgbtGreen);
            Gx3g = round(image[i + 1][j + 1].rgbtGreen - image[i + 1][j - 1].rgbtGreen);

            Gxg = round((Gx1g + Gx2g + Gx3g) / 3);

            //calculate Gygreen
            Gy1g = round(image[i - 1][j - 1].rgbtGreen - image[i + 1][j - 1].rgbtGreen);
            Gy2g = round(image[i - 1][j].rgbtGreen - image[i + 1][j].rgbtGreen);
            Gy3g = round(image[i - 1][j + 1].rgbtGreen - image[i + 1][j + 1].rgbtGreen);

            Gyg = round((Gy1g + Gy2g + Gy3g) / 3);

            float Gg = sqrt(Gxg * Gxg + Gyg * Gyg);

            int Newgreen = round(Gg);


            //calculate Gxblue
            Gx1b = round(image[i - 1][j - 1].rgbtBlue - image[i - 1][j + 1].rgbtBlue);
            Gx2b = round(image[i][j - 1].rgbtBlue - image[i][j + 1].rgbtBlue);
            Gx3b = round(image[i + 1][j + 1].rgbtBlue - image[i + 1][j - 1].rgbtBlue);

            Gxb = round((Gx1b + Gx2b + Gx3b) / 3);

            //calculate Gyblue
            Gy1b = round(image[i - 1][j - 1].rgbtBlue - image[i + 1][j - 1].rgbtBlue);
            Gy2b = round(image[i - 1][j].rgbtBlue - image[i + 1][j].rgbtBlue);
            Gy3b = round(image[i - 1][j + 1].rgbtBlue - image[i + 1][j + 1].rgbtBlue);

            Gyb = round((Gy1b + Gy2b + Gy3b) / 3);

            float Gb = sqrt(Gxb * Gxb + Gyb * Gyb);

            int Newblue = round(G);

            if (Newgreen > 255)
            {
                Newgreen = 255;
            }

            if (Newblue > 255)
            {
                Newblue = 255;
            }

            if (Newred > 255)
            {
                Newred = 255;
            }

            image[i][j].rgbtRed = Newred;
            image[i][j].rgbtBlue = Newblue;
            image[i][j].rgbtGreen = Newgreen;
        }
    }
    return;
}

