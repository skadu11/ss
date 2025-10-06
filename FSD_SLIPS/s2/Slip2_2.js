Steps:
1. Set up Angular Project: You need to create an Angular project if you don’t
have one.
2. Install HttpClientModule: Make sure the HttpClientModule is imported in
your application module.
3. Create Service: Create a service that uses HttpClient to fetch data from an
API.
4. Use Observable: Implement an Observable to handle asynchronous data
fetching.
5. Bind Data to Component: Use Angular's data binding to display the data in
the component.
Step-by-step Guide
Step 1: Set up a new Angular project (if you haven't already)
First, make sure you have Angular CLI installed. If not, install it using the following
command:
bash
Copy code
npm install -g @angular/cli
Then, create a new Angular project:
bash
Copy code
ng new fetch-data-app
cd fetch-data-app
Step 2: Install HttpClientModule
In your Angular project, you need to import HttpClientModule in your main
application module.
Open src/app/app.module.ts and update the code as follows:
typescript
Copy code
import { NgModule } from '@angular/core';
import { BrowserModule } from '@angular/platform-browser';
import { HttpClientModule } from '@angular/common/http'; // Import
HttpClientModule
import { AppComponent } from './app.component';
@NgModule({declarations: [
AppComponent
],
imports: [
BrowserModule,
HttpClientModule // Add HttpClientModule to the imports array
],
providers: [],
bootstrap: [AppComponent]
})
export class AppModule { }
Step 3: Create a Service to Fetch Data
Next, generate a service that will handle the API call. Open the terminal and use
Angular CLI to generate a service:
bash
Copy code
ng generate service data
This will create a file data.service.ts. In that service, we'll use HttpClient to fetch
data from an API endpoint. Here's how you can set it up:
typescript
Copy code
import { Injectable } from '@angular/core';
import { HttpClient } from '@angular/common/http';
import { Observable } from 'rxjs'; // Import Observable
import { catchError } from 'rxjs/operators'; // To handle errors
@Injectable({
providedIn: 'root'
})
export class DataService {
private apiUrl = 'https://jsonplaceholder.typicode.com/posts';
API endpoint
constructor(private http: HttpClient) { }
// Method to get data from the API
getData(): Observable<any> {
return this.http.get<any>(this.apiUrl).pipe(
catchError(error => {
console.error('Error occurred:', error);
throw error;
})
);
}
}
Step 4: Use the Service in the Component
// ExampleNow, let’s use the DataService to fetch the data in the component and display it.
Open src/app/app.component.ts and update it as follows:
typescript
Copy code
import { Component, OnInit } from '@angular/core';
import { DataService } from './data.service'; // Import DataService
@Component({
selector: 'app-root',
templateUrl: './app.component.html',
styleUrls: ['./app.component.css']
})
export class AppComponent implements OnInit {
data: any = []; // Variable to hold the fetched data
constructor(private dataService: DataService) { }
// ngOnInit lifecycle hook to call the API when the component loads
ngOnInit(): void {
this.dataService.getData().subscribe(
(response) => {
this.data = response; // Store the response in the 'data' variable
},
(error) => {
console.error('Error:', error); // Handle errors if any
}
);
}
}
Step 5: Bind Data in the Template
Now, bind the data in the component template (src/app/app.component.html) to
display it. You can display the fetched data in a list or table format.
html
Copy code
<div style="text-align:center; padding: 20px;">
<h1>Fetched Data from API</h1>
<div *ngIf="data.length > 0; else noData">
<ul>
<li *ngFor="let item of data">
<h4>{{ item.title }}</h4>
<p>{{ item.body }}</p>
</li>
</ul>
</div>
<ng-template #noData>
<p>No data available.</p>
</ng-template></div>
Step 6: Run the Application
Now that everything is set up, run the Angular application using the following
command:
bash
Copy code
ng serve
Visit http://localhost:4200 in your browser to see the results. The application will
display the data fetched from the API.
Explanation of the Code:





HttpClient: Used for making HTTP requests in Angular. We use
the get method to send a GET request to the API.
Observable: Angular’s HttpClient.get() method returns an Observable, which
allows you to handle asynchronous data fetching.
Subscribe: We use the subscribe() method to get the response once the data is
fetched.
Error Handling: We use catchError from rxjs to handle any errors that occur
during the HTTP request.
**ngIf and ngFor: We use *ngIf to conditionally render the data and *ngFor to
loop through the array and display each item.
Sample Output:
The application will display the title and body of posts from the jsonplaceholder API
in a list. The data will look like:
sql
Copy code
Fetched Data from API
Post 1: Title and body of the first post.
Post 2: Title and body of the second post.