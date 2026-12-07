from selenium import webdriver
from selenium.webdriver.common.by import By
import time

driver = webdriver.Chrome()
driver.maximize_window()
driver.get("http://localhost/library/login.html")   # your library app URL
time.sleep(2)

# Login (change these IDs to match your app: F12 -> Inspect)
driver.find_element(By.ID, "username").send_keys("student1")
driver.find_element(By.ID, "password").send_keys("pass123")
driver.find_element(By.ID, "loginBtn").click()
time.sleep(2)

# Borrow a book
driver.find_element(By.ID, "bookSearch").send_keys("Java")
driver.find_element(By.ID, "searchBtn").click()
time.sleep(2)
driver.find_element(By.XPATH, "//button[contains(text(),'Borrow')]").click()
time.sleep(2)

msg = driver.find_element(By.ID, "message").text
if "borrowed" in msg.lower():
    print("Borrow book -> PASS")
else:
    print("Borrow book -> FAIL")

driver.quit()
