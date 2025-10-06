Q.15) Develop an Express.js application that defines routes for Create
operations on a resource (Movie).
Ans:
const express = require('express');
const mongoose = require('mongoose');
const app = express();
app.use(express.json());
mongoose.connect('mongodb://localhost:27017/moviedb', {
useNewUrlParser: true,
useUnifiedTopology: true,
})
.then(() => console.log(' Connected to MongoDB'))✅
.catch((err) => console.error(' MongoDB connection error:', err));✅
const movieSchema = new mongoose.Schema({
title: { type: String, required: true },
director: String,
releaseYear: Number,
genre: String,
});
const Movie = mongoose.model('Movie', movieSchema);
app.post('/movies', async (req, res) => {try {
const movie = new Movie(req.body);
const savedMovie = await movie.save();
res.status(201).json({
message: ' Movie created successfully!',✅
data: savedMovie,
});
} catch (error) {
res.status(400).json({
message: ' Failed to create movie',✅
error: error.message,
});
}
});
const PORT = 3000;
app.listen(PORT, () => {
console.log(` Server is running on http://localhost:${PORT}`);✅
});
