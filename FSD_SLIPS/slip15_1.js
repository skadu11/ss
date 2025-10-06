Q.1) Find an emp with a Salary greater than 25000 in the array. (Using find by id
    method)

const employees = [
    { id: 1, name: "wwww", salary: 20000 },
    { id: 2, name: "", salary: 30000 },
    { id: 3, name: "", salary: 25000 },
    { id: 4, name: "", salary: 40000 },
    { id: 5, name: "", salary: 28000 }
    ];
    const highSalaryEmps = employees.filter(e => e.salary > 25000);
    if (highSalaryEmps.length > 0) {
    console.log("Employees with salary > 25000:");
    highSalaryEmps.forEach(emp => {
    console.log(`ID = ${emp.id}, Name = ${emp.name}, Salary = ${emp.salary}`);
    });
    } else {
    console.log("No employees found with salary > 25000.");