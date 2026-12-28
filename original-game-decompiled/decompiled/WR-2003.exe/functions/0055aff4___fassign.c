
/* ==== __fassign @ 0055aff4 ==== 
 * signature: void __cdecl __fassign(int flag, char * argument, char * number)
 * body: 0055aff4-0055b031
 * note: Library Function - Single Match  __fassign  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __fassign
   
   Library: Visual Studio 2003 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (flag != 0) {
    FUN_005672a5(&local_c);
    *(undefined4 *)argument = local_c;
    *(undefined4 *)(argument + 4) = local_8;
    return;
  }
  FUN_005672d2(&number,number);
  *(char **)argument = number;
  return;
}


