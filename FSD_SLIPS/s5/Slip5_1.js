Q.1) Create a simple Angular component that takes input data and displays it. [15]
import { Component } from '@angular/core';
@Component({selector: 'app-input-display',
templateUrl: './input-display.component.html',
styleUrls: ['./input-display.component.css']
})
export class InputDisplayComponent {
// Define a property to hold the input data
inputData: string = '';
// Method to update the inputData (optional)
updateData(value: string): void {
this.inputData = value;
}
}

**********************************
____________________________________________________________________
Q.9) Create a simple Angular component that takes input data and
displays it.
Ans:
display.component.ts (ng generate component display)
import { Component , Input} from '@angular/core';
@Component({
selector: 'app-display',
templateUrl: './display.component.html',
styleUrls: ['./display.component.css']
})
export class DisplayComponent {
@Input() message: string = '';
}
display.component.html
<h2>Message from Parent:</h2>
<p>{{ message }}</p>
app.component.html
<h1>Angular Input Example</h1>
<app-display [message]="'Hello from AppComponent!'"></app-display>