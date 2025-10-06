Q.12) Develop an Express.js application that defines routes for Create and
Read operations on a resource (User).
Ans:
const express = require('express');
const mongoose = require('mongoose');
const app = express();
const PORT = 3000;
app.use(express.json());
mongoose.connect('mongodb://localhost:27017/userdb', {
useNewUrlParser: true,
useUnifiedTopology: true
})
.then(() => console.log(' Connected to MongoDB'))✅
.catch(err => console.error(' Connection error:', err));✅
const userSchema = new mongoose.Schema({
name: { type: String, required: true },
email: { type: String, required: true, unique: true },
age: { type: Number, required: true }
}, { timestamps: true });
const User = mongoose.model('User', userSchema);
app.post('/users', async (req, res) => {try {
const user = new User(req.body);
const saved = await user.save();
res.status(201).json(saved);
} catch (err) {
res.status(400).json({ error: err.message });
}
});
app.get('/users', async (req, res) => {
try {
const users = await User.find();
res.json(users);
} catch (err) {
res.status(500).json({ error: err.message });
}
});
app.listen(PORT, () => {
console.log(` Server running at http://localhost:${PORT}`);✅
});