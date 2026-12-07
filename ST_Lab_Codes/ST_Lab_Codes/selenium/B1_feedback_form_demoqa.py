from selenium import webdriver
from selenium.webdriver.common.by import By
import time

driver = webdriver.Chrome()
driver.maximize_window()
driver.get("https://demoqa.com/automation-practice-form")
time.sleep(3)

driver.find_element(By.ID, "firstName").send_keys("Anish")
driver.find_element(By.ID, "lastName").send_keys("Mogam")
driver.find_element(By.ID, "userEmail").send_keys("anish@example.com")
driver.find_element(By.CSS_SELECTOR, "label[for='gender-radio-1']").click()
driver.find_element(By.ID, "userNumber").send_keys("9876543210")

submit = driver.find_element(By.ID, "submit")
driver.execute_script("arguments[0].click();", submit)   # JS click avoids ad overlap
time.sleep(2)

msg = driver.find_element(By.ID, "example-modal-sizes-title-lg").text
if "Thanks for submitting the form" in msg:
    print("Confirmation message displayed -> PASS")
else:
    print("Confirmation missing -> FAIL")

driver.quit()
