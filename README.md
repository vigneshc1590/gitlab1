# 🚀 Buffer Overflow Vulnerability  

## 📌 Summary  
A **buffer overflow** occurs when a program writes more data into a buffer than it can hold, causing memory corruption. This vulnerability can lead to unintended behavior, including **crashes, data leaks, or arbitrary code execution**.  

## 🔍 How It Happens  
- The program does not properly check the length of user input.  
- Excess data overflows into adjacent memory locations.  
- Attackers can exploit this to **manipulate program execution**.  

## ⚠️ Security Impact  
✔️ **Denial of Service (DoS):** Crashes the application.  
✔️ **Code Execution:** Attackers inject and execute malicious code.  
✔️ **Privilege Escalation:** Gaining higher access to the system.  

## 🛡️ Prevention Techniques  
- **Use secure functions** (e.g., `fgets()` instead of `gets()`).  
- **Enable stack protections** (`-fstack-protector`, ASLR).  
- **Perform bounds checking** to restrict input size.  

## 📜 Disclaimer  
This document is for educational purposes only. Unauthorized exploitation of buffer overflow vulnerabilities is illegal and unethical.  
