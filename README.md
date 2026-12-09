# CS113 - 692
## 69104022073

## How to Git101
```bash
git init #เริ่มต้นสร้าง repository ในโฟลเดอร์
git add README.md #เพิ่มไฟล์ README.md
git add . #เลือกไฟล์ทั้งหมด
git status #ตรวจสอบสถานะ git
git commit -m "<คำอธิบาย>" #คำอธิบายไฟล์เมื่ออัปเดตขึ้น github
git branch -M main #เปลี่ยนชื่อ branch ปัจจุบันเป็น main
git remote add origin <ลิ้ง github ที่ต้องการอัปไฟล์> #เลือกว่าจะอัปไฟล์ลงใน repository ไหน
git push / git push -u origin main #อัปไฟล์ลงบน github
git config --list #ตรวจสอบ config

git clone <git-url> #clone repository ที่ต้องการ
git pull / git pull origin main #ดึงไฟล์ที่อัปเดตจาก github ลงมาในเครื่อง
```

ไฟล์ .gitignore = สำหรับบันทึกไฟล์ไม่ต้องการให้ git upload ขึ้น github

## Week1
| type | คำสั่ง | byte |
| :--- | :---: | ---: |
| int | %d | 4 |
| float | %f | 4 |
| char | %c | 1 |
| long | %l | 8 |
| double | | 8 |

ใส่ unsigned ไว้หน้า type จะเป็นการเอาแค่จำนวนบวกกับศูนย์

%.<number>f เป็นการกำหนดจำนวนตำแหน่งทศนิยม เช่น %.2f คือกำหนดทศนิยม 2 ตำแหน่ง