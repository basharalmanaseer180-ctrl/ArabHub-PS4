import os, shutil

print("Building PKG...")
os.makedirs("pkg_build/sce_sys", exist_ok=True)
os.makedirs("pkg_build", exist_ok=True)

# نسخ البرنامج
shutil.copy("ArabHub.elf", "pkg_build/eboot.bin")

# ملف معلومات اللعبة
with open("pkg_build/sce_sys/param.sfo", "w") as f:
    f.write("TITLE=ArabHub PS4\nTITLE_ID=CUSA99999\nCATEGORY=gd\n")

# ملف الوصف
with open("pkg_build/sce_sys/icon0.png", "w") as f:
    f.write("ArabHub Icon")

# تجميع الـ PKG
shutil.make_archive("ArabHub", 'zip', "pkg_build")
os.rename("ArabHub.zip", "ArabHub.pkg")

print("PKG Done! ArabHub.pkg created")
