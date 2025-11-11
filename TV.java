/*
 * To change this license header, choose License Headers in Project Properties.
 * To change this template file, choose Tools | Templates
 * and open the template in the editor.
 */
package tv;

import java.util.Scanner;

/**
 *
 * @author 6ZLMCM1F8
 */
public class TV 
{
    int channel, volumeLevel;
    String statusDetail;
    boolean status;
    public TV ()
    {
        this.channel= 1;
        this.status= false;
        this.volumeLevel= 10;
        this.statusDetail= "OFF";
    }
    
    public int channelUp()
    {
        if (channel == 11)
        {channel = 1;}
        else
        {
        channel += 1;
        }
        
        return channel;
    }   
    
    public int channelDown()
    {
        if (channel == 1)
        {channel = 11;}
        else
        {
        channel -= 1;
        }
        
        return channel;
    }  
    
    public int volumeUp()
    {
        
        if (volumeLevel == 100)
        {
            System.out.println("Volue max!");
        }
        else
        {
            volumeLevel += 1;
        }
        
        return volumeLevel;
    }
   
    public int volumeDown()
    {
        volumeLevel -= 1;
        if (volumeLevel == 0)
        {
            System.out.println("TV MUTE");
        }
        
        return volumeLevel;
    }
    
    public void tvOn()
    {
        status = true;
        statusDetail = "ON";
        System.out.println("TV ON");
    }
    
    public void tvOFF ()
    {
        status = false;
        statusDetail = "ON";
        
        System.out.println("TV OFF");
        
    }

    @Override
    public String toString() {
        return "TV\n" + "Channel: \t" + channel + "\nVolume Level: \t" + volumeLevel + "\nStatus: " + statusDetail ;
    }

    
    /**
     * @param args the command line arguments
     */
    public static void main(String[] args) 
    {
        Scanner sc = new Scanner(System.in);
        String command;
        TV samsung = new TV();
        
        
        System.out.println("Hello!\n enter your commands below\n");
        System.out.println("ST-\t to switch the TV On/Off\nVU-\t"
                + " to turn volume up\nVD-\t to turn volume down\nCU-"
                + "\t to go to the next channel\nCD-\t to go back to previous channel."
                + "\nx-\t to close programm");
        
        do
        {
            System.out.println(samsung.toString());
            command = sc.next();
            command = command.toUpperCase();
            if (samsung.status == true)
            {
                switch (command)
                {
                    case "ST":
                        samsung.tvOFF();
                        break;
                    case "VU":
                        samsung.volumeUp();
                        break;
                    case "VD":
                        samsung.volumeDown();
                        break;
                    case "CU":
                        samsung.channelUp();
                        break;
                    case "CD":
                        samsung.channelDown();
                        break;
                    case "X" :
                        System.out.println("Goodbye");
                        break;
                    default:
                        System.out.println("you have entered a wrong comman");
                        break;
                }
                
            }
            else 
            {
                switch (command)
                {
                    case "ST":
                        samsung.tvOn();
                        break;
                    default:
                        System.out.println("TV is off");
                        break;
                     
                        
                }        
                
            }
            
            
        }while (!"X".equals(command) && !"x".equals(command));
        
        
        // TODO code application logic here
    }
    
}
