#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int count_sentences(string text);
int count_letters(string text);
int count_words(string text);
int main(void)

{
    // Get input from an user
    string text = get_string("Text: ");
    // Count the number of letters, words, and sentences in the text
    float letters = count_letters(text);
    float words = count_words(text);
    float sentences = count_sentences(text);
    // Compute the Coleman-Liau index
    float l = letters / words * 100;
    float s = sentences / words * 100;
    float index = 0.0588 * l - 0.296 * s - 15.8;
    int n = round(index);
    // Give output about the reading level
    if (index >= 1 && index <= 16)
    {
        printf("Grade %d\n", n);
    }
    else if (index < 1)
    {
        printf("Before Grade 1\n");
    }
    else
    {
        printf("Grade 16+\n");
    }
}

int count_letters(string text)
{
    int n = 0;
    int cl = 0;
    while (text[n] != '\0')
    {
        if (isalpha(text[n]))
        {
            cl++;
        }
        n++;
    }
    return cl;
}

int count_words(string text)
{
    // Return the number of words in text
    int n = 0;
    int cw = 0;
    while (text[n] != '\0')
    {
        if (text[n] == ' ')
        {
            cw++;
        }
        n++;
    }
    cw = cw + 1;
    return cw;
}

int count_sentences(string text)
{
    int n = 0;
    int cs = 0;
    while (text[n] != '\0')
    {
        if (text[n] == '.' || text[n] == '!' || text[n] == '?')
        {
            cs++;
        }
        n++;
    }
    return cs;
}
