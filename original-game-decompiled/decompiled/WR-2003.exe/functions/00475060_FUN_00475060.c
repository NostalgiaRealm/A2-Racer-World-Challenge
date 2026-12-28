
/* ==== FUN_00475060 @ 00475060 ==== 
 * signature: undefined FUN_00475060(void)
 * body: 00475060-004750c6
 */

void __thiscall FUN_00475060(int *param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  
  cVar2 = (char)param_2;
  if (cVar2 != (char)param_1[9]) {
    if (((char)param_1[4] != '\0') && (*(char *)(*(int *)(param_1[2] + 0x28) + 0x80) == '\0')) {
      (**(code **)(*param_1 + 0x1c))(param_2);
      (**(code **)(*param_1 + 0x18))(param_2);
      *(char *)(param_1 + 9) = cVar2;
      return;
    }
    cVar1 = (**(code **)(*param_1 + 0x14))(param_2);
    if (cVar1 != '\0') {
      *(undefined1 *)((int)param_1 + 0x22) = *(undefined1 *)((int)param_1 + 0x23);
      *(char *)((int)param_1 + 0x23) = cVar2;
    }
    *(undefined1 *)((int)param_1 + 0x22) = *(undefined1 *)((int)param_1 + 0x23);
    (**(code **)(*param_1 + 0x18))(param_2);
    *(char *)(param_1 + 9) = cVar2;
  }
  return;
}


