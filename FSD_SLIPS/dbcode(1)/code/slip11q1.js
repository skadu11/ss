// app.js

const express = require('express');
const mongoose = require('mongoose');

const app = express();

// Use built-in middleware to parse JSON
app.use(express.json());

// Connect to MongoDB
mongoose.connect('mongodb://localhost:27017/moviedb', {
    useNewUrlParser: true,
    useUnifiedTopology: true,
})
.then(() => console.log('✅ Connected to MongoDB'))
.catch((err) => console.error('❌ MongoDB connection error:', err));

// Define Movie schema and model
const movieSchema = new mongoose.Schema({
    title: { type: String, required: true },
    director: String,
    releaseYear: Number,
    genre: String,
});

const Movie = mongoose.model('Movie', movieSchema);

// POST route to create a new movie
app.post('/movies', async (req, res) => {
    try {
        const movie = new Movie(req.body);
        const savedMovie = await movie.save();
        res.status(201).json({
            message: '🎬 Movie created successfully!',
            data: savedMovie,
        });
    } catch (error) {
        res.status(400).json({
            message: '❌ Failed to create movie',
            error: error.message,
        });
    }
});

// Start the server
const PORT = 3000;
app.listen(PORT, () => {
    console.log(`🚀 Server is running on http://localhost:${PORT}`);
});
