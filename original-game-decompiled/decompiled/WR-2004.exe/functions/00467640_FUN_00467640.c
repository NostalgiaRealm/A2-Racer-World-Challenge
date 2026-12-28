
/* ==== FUN_00467640 @ 00467640 ==== 
 * signature: undefined FUN_00467640(void)
 * body: 00467640-004676bf
 */

void __thiscall FUN_00467640(int *param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  
  cVar2 = (char)param_2;
  if (cVar2 == '\0') {
    (**(code **)(*param_1 + 0x9c))(0);
  }
  piVar3 = param_1 + 0x29;
  if (cVar2 != (char)param_1[0x32]) {
    if (((char)param_1[0x2d] != '\0') && (*(char *)(*(int *)(param_1[0x2b] + 0x28) + 0x80) == '\0'))
    {
      (**(code **)(*piVar3 + 0x1c))(param_2);
      (**(code **)(*piVar3 + 0x18))(param_2);
      *(char *)(param_1 + 0x32) = cVar2;
      return;
    }
    cVar1 = (**(code **)(*piVar3 + 0x14))(param_2);
    if (cVar1 != '\0') {
      *(undefined1 *)((int)param_1 + 0xc6) = *(undefined1 *)((int)param_1 + 199);
      *(char *)((int)param_1 + 199) = cVar2;
    }
    *(undefined1 *)((int)param_1 + 0xc6) = *(undefined1 *)((int)param_1 + 199);
    (**(code **)(*piVar3 + 0x18))(param_2);
    *(char *)(param_1 + 0x32) = cVar2;
  }
  return;
}


