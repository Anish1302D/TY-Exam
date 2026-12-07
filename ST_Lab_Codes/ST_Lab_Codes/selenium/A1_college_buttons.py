from selenium import webdriver
from selenium.webdriver.common.by import By
import time

driver = webdriver.Chrome()
driver.maximize_window()
driver.get("https://www.yourcollege.edu")   # put your college website URL here
time.sleep(3)

for name in ["About", "Courses", "Admission", "Contact"]:
    items = driver.find_elements(By.XPATH, f"//*[contains(text(),'{name}')]")
    if len(items) > 0 and items[0].is_displayed():
        print(name, "button available -> PASS")
    else:
        print(name, "button NOT found -> FAIL")

driver.quit()
