// Define array of company objects
const companies = [
    { id: 1, name: "Alpha Inc", workforce: 25 },
    { id: 2, name: "Beta Ltd", workforce: 40 },
    { id: 3, name: "Gamma LLC", workforce: 15 },
    { id: 4, name: "Delta Corp", workforce: 50 }
  ];
  
  // Find the first company with workforce > 30
  const largeCompany = companies.find(company => company.workforce > 30);
  
  // Output the result
  if (largeCompany) {
    console.log("Company found:", largeCompany);
  } else {
    console.log("No company found with workforce greater than 30.");
  }
  