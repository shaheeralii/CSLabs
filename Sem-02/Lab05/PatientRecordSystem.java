/*
 Task: A small clinic requires a system to maintain its patients’ records.
 Develop a Java console application that allows the receptionist to register patients,
 view their information, and update existing records.
 Each patient must be represented by a separate object of the Patient class.
*/
package Lab05;

public class Patient {
    private String patientID;
    private String patientName;
    private int age;
    private String contactNum;
    private String complaint;
    private String doctorName;

    public Patient() {
        patientID = "N/A";
        patientName = "N/A";
        age = 0;
        contactNum = "N/A";
        complaint = "N/A";
        doctorName = "N/A";
    }

    public Patient (String patientID, String patientName, int age, String contactNum, String complaint, String doctorName) {
        this.patientID = patientID;
        this.patientName = patientName;
        this.age = age;
        this.contactNum = contactNum;
        this.doctorName = doctorName;
    }

    public String getPatientID() {
        return this.patientID;
    }

    public String getPatientName() {
        return this.patientName;
    }

    public int getAge() {
        return this.age;
    }

    public String getContactNum() {
        return this.contactNum;
    }

    public String getComplaint(){
        return this.complaint;
    }

    public String getDoctorName() {
        return this.doctorName;
    }

    public void displayPatientRecord() {
        System.out.println("\n*** Patient Details ***");
        System.out.print("ID: " + getPatientID());
        System.out.println("Name: " + getPatientName());
        System.out.println("Age: " + getAge());
        System.out.println("Contact: " + getContactNum());
        System.out.println("Complaint: " + getComplaint());
        System.out.println("Doctor: " + getDoctorName());
    }

}

public class PatientRecordSystem {
}
