class Solution:
    def isVowel(self, c):
        return c.lower() in 'aeiou'

    def isConsonant(self, c):
        return c.isalpha() and c.lower() not in 'aeiou'

    def is_digits(self, c):
        return c.isdigit()

    def isValid(self, word: str) -> bool:
        if len(word) < 3:
            return False

        vowel = False
        consonant = False

        for c in word:
            if not (c.isalpha() or c.isdigit()):
                return False

            if self.isVowel(c):
                vowel = True

            elif self.isConsonant(c):
                consonant = True

        return vowel and consonant