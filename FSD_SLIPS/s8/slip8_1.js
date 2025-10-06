Q.4) Create a simple Angular application that fetches data from an API
using HttpClient. Implement an Observable to fetch data from an API
endpoint.
Ans:
app.components.ts
import { Component, OnInit } from '@angular/core';
import { ApiService } from './api.service';
@Component({
selector: 'app-root',
templateUrl: './app.component.html'
})
export class AppComponent implements OnInit {
posts: any[] = [];
constructor(private apiService: ApiService) {}
ngOnInit(): void {
// Subscribe to the Observable
this.apiService.getPosts().subscribe((data) => {
this.posts = data;
});
}
}
app.module.ts
import { NgModule } from '@angular/core';
import { BrowserModule } from '@angular/platform-browser';
import { HttpClientModule } from '@angular/common/http';
import { AppComponent } from './app.component';
@NgModule({
declarations: [AppComponent],
imports: [
BrowserModule,
HttpClientModule
],
providers: [],
bootstrap: [AppComponent]
})
export class AppModule {}
app.component.html
<div class="container">
<h1>Posts from API</h1>
<ul>
<li *ngFor="let post of posts">
<strong>{{ post.title }}</strong>
<p>{{ post.body }}</p>
</li>
</ul></div>
api.service.ts
import { Injectable } from '@angular/core';
import { HttpClient } from '@angular/common/http';
import { Observable } from 'rxjs';
@Injectable({
providedIn: 'root'
})
export class ApiService {
private apiUrl = 'https://jsonplaceholder.typicode.com/posts';
constructor(private http: HttpClient) {}
getPosts(): Observable<any> {
return this.http.get<any>(this.apiUrl);
}
}