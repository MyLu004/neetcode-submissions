class Solution:
    def isPalindrome(self, s: str) -> bool:
        l = 0
        r = len(s) - 1

        while l < r:
        #check isAlnum
            while l < r and not self.alphaNum(s[l]):
                l += 1
            
            while r > l and not self.alphaNum(s[r]):
                r-=1
            
            if s[l].lower() != s[r].lower():
                return False
            
            l+= 1
            r-= 1
        return True


    #function to check alphaNum by using ASCII
    def alphaNum(self, myChar):
        return (ord("A") <= ord(myChar) <= ord("Z") or
        ord("a") <= ord(myChar) <= ord("z") or
        ord("0") <= ord(myChar) <= ord("9"))