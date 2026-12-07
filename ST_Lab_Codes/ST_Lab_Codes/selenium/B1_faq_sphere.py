from selenium import webdriver
from selenium.webdriver.common.by import By
import time

driver = webdriver.Chrome()
driver.maximize_window()
driver.get("https://sphere-community.vercel.app/")
time.sleep(3)

# Click the FAQ link (it appears twice, so click the visible one)
for link in driver.find_elements(By.CSS_SELECTOR, "a[href*='faq']"):
    if link.is_displayed():
        link.click()
        break
time.sleep(3)

# Verify FAQ content
text = driver.find_element(By.TAG_NAME, "body").text.lower()
if "faq" in driver.current_url and "frequently asked questions" in text:
    print("FAQ content displayed -> PASS")
else:
    print("FAQ content missing -> FAIL")

driver.quit()
