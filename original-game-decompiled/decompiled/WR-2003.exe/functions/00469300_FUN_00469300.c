
/* ==== FUN_00469300 @ 00469300 ==== 
 * signature: undefined FUN_00469300(void)
 * body: 00469300-0046937f
 */

void __thiscall FUN_00469300(int *param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  
  cVar2 = (char)param_2;
  if (cVar2 == '\0') {
    (**(code **)(*param_1 + 0x9c))(0);
  }
  piVar3 = param_1 + 0x3b;
  if (cVar2 != (char)param_1[0x44]) {
    if (((char)param_1[0x3f] != '\0') && (*(char *)(*(int *)(param_1[0x3d] + 0x28) + 0x80) == '\0'))
    {
      (**(code **)(*piVar3 + 0x1c))(param_2);
      (**(code **)(*piVar3 + 0x18))(param_2);
      *(char *)(param_1 + 0x44) = cVar2;
      return;
    }
    cVar1 = (**(code **)(*piVar3 + 0x14))(param_2);
    if (cVar1 != '\0') {
      *(undefined1 *)((int)param_1 + 0x10e) = *(undefined1 *)((int)param_1 + 0x10f);
      *(char *)((int)param_1 + 0x10f) = cVar2;
    }
    *(undefined1 *)((int)param_1 + 0x10e) = *(undefined1 *)((int)param_1 + 0x10f);
    (**(code **)(*piVar3 + 0x18))(param_2);
    *(char *)(param_1 + 0x44) = cVar2;
  }
  return;
}


