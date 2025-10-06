Q.16) Create Angular application that print the name of students who play
basketball using filter and map method.
Ans:
<!DOCTYPE html>
<html ng-app="studentApp">
<head>
<meta charset="UTF-8">
<title>Basketball Players</title>
<script src="https://ajax.googleapis.com/ajax/libs/angularjs/1.8.2/angular.min.js"></script>
<style>
body {
font-family: Arial, sans-serif;
padding: 30px;
}
h2 {
color: #333;
}
ul {
list-style-type: square;
margin-top: 10px;
}
</style>
</head>
<body ng-controller="StudentController">
<h2>Students Who Play Basketball</h2>
<ul>
<li ng-repeat="name in basketballPlayers">
{{ name }}
</li>
</ul>
<script>
var app = angular.module('studentApp', []);
app.controller('StudentController', function($scope) {
var students = [
{ name: 'Mansi', sport: 'basketball' },
{ name: 'Nidhi', sport: 'football' },
{ name: 'Samiksha', sport: 'basketball' },
{ name: 'Eknath', sport: 'cricket' },
{ name: 'Divya', sport: 'basketball' },
{ name: 'Ranu', sport: 'hockey' }
];
$scope.basketballPlayers = students
.filter(function(student) {
return student.sport.toLowerCase() === 'basketball';
})
.map(function(student) {
return student.name;
});
});
</script>
</body>
</html>