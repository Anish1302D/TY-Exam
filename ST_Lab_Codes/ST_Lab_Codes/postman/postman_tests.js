// Paste into the Scripts -> Post-response tab of each request.

// ---- A1: GET https://jsonplaceholder.typicode.com/users
pm.test("Status is 200", () => pm.response.to.have.status(200));
pm.test("Response is a list", () => pm.expect(pm.response.json()).to.be.an("array"));

// ---- A2: GET https://jsonplaceholder.typicode.com/users/1
pm.test("Status is 200", () => pm.response.to.have.status(200));
pm.test("User id is 1", () => pm.expect(pm.response.json().id).to.eql(1));

// ---- A3: POST https://jsonplaceholder.typicode.com/posts
pm.test("Status is 201", () => pm.response.to.have.status(201));
pm.test("Has id", () => pm.expect(pm.response.json()).to.have.property("id"));

// ---- B1: PUT https://jsonplaceholder.typicode.com/posts/1
pm.test("Status is 200", () => pm.response.to.have.status(200));
pm.test("Title updated", () => pm.expect(pm.response.json().title).to.eql("updated title"));

// ---- B2: DELETE https://jsonplaceholder.typicode.com/posts/1
pm.test("Delete succeeded", () => pm.response.to.have.status(200));
pm.test("Body is empty", () => pm.expect(Object.keys(pm.response.json()).length).to.eql(0));
