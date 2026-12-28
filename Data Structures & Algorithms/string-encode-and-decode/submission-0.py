class Solution:

    def encode(self, strs: List[str]) -> str:
        encoded_word = ""
        for word in strs:
            encoded_word += f"{len(word)}#{word}"
        return encoded_word
        
    def decode(self, s: str) -> List[str]:
        n = len(s)
        i = 0
        res = []
        while i < n:
            pos = s.find('#',i)
            length = int(s[i:pos])
            start = pos + 1
            end = start + length
            res.append(s[start:end])
            i = end
        return res