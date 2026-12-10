# b016. ROT13

- **來源**：`http://120.117.130.5/ShowProblem?problemid=b016`
- **評測結果**：AC (17ms, 380KB)（解題編號 #14448）
- **解答檔案**：[b016.cpp](./b016.cpp)

## 題目說明

ROT13 是一種特殊的位移加密法，位移量為 13 格，A 位移後替換成 N，B 換成 O，轉換方式，A -> N，N -> A 互為對方的明文與密文。

ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz
NOPQRSTUVWXYZABCDEFGHIJKLMnopqrstuvwxyzabcdefghijklm

## 輸入說明

輸入有多筆測資，每一列為一筆測資，每筆測資有一個 ROT13 加密後的文字。

## 輸出說明

輸出該筆測資之對應訊息於一列並換行。

## 範例輸入

```
Freivpr
Pbaprea
Fnir
Bjare
Ze
```

## 範例輸出

```
Service
Concern
Save
Owner
Mr
```
