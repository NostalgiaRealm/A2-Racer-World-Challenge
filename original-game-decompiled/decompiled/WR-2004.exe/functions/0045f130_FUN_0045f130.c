
/* ==== FUN_0045f130 @ 0045f130 ==== 
 * signature: undefined FUN_0045f130(void)
 * body: 0045f130-0045f19f
 */

void __thiscall FUN_0045f130(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  
  cVar3 = (char)param_2;
  piVar1 = (int *)(param_1 + 0xa4);
  if (cVar3 != *(char *)(param_1 + 200)) {
    if ((*(char *)(param_1 + 0xb4) != '\0') &&
       (*(char *)(*(int *)(*(int *)(param_1 + 0xac) + 0x28) + 0x80) == '\0')) {
      (**(code **)(*piVar1 + 0x1c))(param_2);
      (**(code **)(*piVar1 + 0x18))(param_2);
      *(char *)(param_1 + 200) = cVar3;
      return;
    }
    cVar2 = (**(code **)(*piVar1 + 0x14))(param_2);
    if (cVar2 != '\0') {
      *(undefined1 *)(param_1 + 0xc6) = *(undefined1 *)(param_1 + 199);
      *(char *)(param_1 + 199) = cVar3;
    }
    *(undefined1 *)(param_1 + 0xc6) = *(undefined1 *)(param_1 + 199);
    (**(code **)(*piVar1 + 0x18))(param_2);
    *(char *)(param_1 + 200) = cVar3;
  }
  return;
}


