from selenium import webdriver
from selenium.webdriver.common.by import By
import time

driver = webdriver.Chrome()
driver.maximize_window()
driver.get("https://practicetestautomation.com/practice-test-login/")

# Login
driver.find_element(By.ID, "username").send_keys("student")
driver.find_element(By.ID, "password").send_keys("Password123")
driver.find_element(By.ID, "submit").click()
time.sleep(2)

if "logged-in-successfully" in driver.current_url:
    print("Login successful -> PASS")
else:
    print("Login failed -> FAIL")

# Logout
driver.find_element(By.LINK_TEXT, "Log out").click()
time.sleep(2)

if "practice-test-login" in driver.current_url:
    print("Logout successful -> PASS")
else:
    print("Logout failed -> FAIL")

driver.quit()
