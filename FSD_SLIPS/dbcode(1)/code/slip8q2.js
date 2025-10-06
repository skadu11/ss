// Q.2) Develop an Express.js application that defines routes for Create, Update operations 
//on a resource (Employee).  
const express = require('express');
const mongoose = require('mongoose');

// Connect to MongoDB (local)
mongoose.connect('mongodb://localhost:27017/employeedb', {
  useNewUrlParser: true,
  useUnifiedTopology: true
}).then(() => console.log('Connected to MongoDB'))
  .catch(err => console.error('MongoDB connection error:', err));

// Define Employee schema & model with mongoose
const employeeSchema = new mongoose.Schema({
  name: { type: String, required: true },
  position: { type: String, required: true },
  salary: { type: Number, required: true }
}, { timestamps: true });

const Employee = mongoose.model('Employee', employeeSchema);

const app = express();
const PORT = 3000;

// Middleware: parse JSON request bodies
app.use(express.json());

// Create Employee
app.post('/employees', async (req, res) => {
  try {
    const emp = new Employee(req.body);
    const savedEmp = await emp.save();
    res.status(201).json(savedEmp);
  } catch (error) {
    res.status(400).json({ error: error.message });
  }
});

// Update Employee by ID
app.put('/employees/:id', async (req, res) => {
  try {
    const updatedEmp = await Employee.findByIdAndUpdate(
      req.params.id,
      req.body,
      { new: true, runValidators: true }
    );
    if (!updatedEmp) {
      return res.status(404).json({ error: 'Employee not found' });
    }
    res.json(updatedEmp);
  } catch (error) {
    res.status(400).json({ error: error.message });
  }
});

// Start server
app.listen(PORT, () => {
  console.log(`Server running on http://localhost:${PORT}`);
});
