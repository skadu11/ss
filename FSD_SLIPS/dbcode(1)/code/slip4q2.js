const express = require('express');
const app = express();
const port = 3000;

// Middleware to parse JSON bodies
app.use(express.json());

// Middleware to parse URL-encoded form data
app.use(express.urlencoded({ extended: true }));

// Helper function to validate email format (simple regex)
function isValidEmail(email) {
  return /^[^\s@]+@[^\s@]+\.[^\s@]+$/.test(email);
}

// POST /submit route with manual validation
app.post('/submit', (req, res) => {
  const { name, email, age } = req.body;
  const errors = [];

  // Validate name
  if (!name || typeof name !== 'string' || name.trim() === '') {
    errors.push({ param: 'name', msg: 'Name is required' });
  } else if (name.trim().length < 3) {
    errors.push({ param: 'name', msg: 'Name must be at least 3 characters' });
  }

  // Validate email
  if (!email || typeof email !== 'string' || email.trim() === '') {
    errors.push({ param: 'email', msg: 'Email is required' });
  } else if (!isValidEmail(email.trim())) {
    errors.push({ param: 'email', msg: 'Invalid email address' });
  }

  // Validate age (optional)
  if (age !== undefined) {
    const ageNum = Number(age);
    if (!Number.isInteger(ageNum) || ageNum < 1) {
      errors.push({ param: 'age', msg: 'Age must be a positive integer' });
    }
  }

  if (errors.length > 0) {
    return res.status(400).json({ errors });
  }

  res.json({
    message: 'Data received successfully',
    data: {
      name: name.trim(),
      email: email.trim(),
      age: age !== undefined ? Number(age) : undefined,
    },
  });
});

app.listen(port, () => {
  console.log(`Server running at http://localhost:${port}`);
});
