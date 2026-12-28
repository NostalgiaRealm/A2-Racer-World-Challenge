
/* ==== FUN_0045f1a0 @ 0045f1a0 ==== 
 * signature: undefined FUN_0045f1a0(void)
 * body: 0045f1a0-0045f20f
 */

void __thiscall FUN_0045f1a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  
  cVar3 = (char)param_2;
  piVar1 = (int *)(param_1 + 0xec);
  if (cVar3 != *(char *)(param_1 + 0x110)) {
    if ((*(char *)(param_1 + 0xfc) != '\0') &&
       (*(char *)(*(int *)(*(int *)(param_1 + 0xf4) + 0x28) + 0x80) == '\0')) {
      (**(code **)(*piVar1 + 0x1c))(param_2);
      (**(code **)(*piVar1 + 0x18))(param_2);
      *(char *)(param_1 + 0x110) = cVar3;
      return;
    }
    cVar2 = (**(code **)(*piVar1 + 0x14))(param_2);
    if (cVar2 != '\0') {
      *(undefined1 *)(param_1 + 0x10e) = *(undefined1 *)(param_1 + 0x10f);
      *(char *)(param_1 + 0x10f) = cVar3;
    }
    *(undefined1 *)(param_1 + 0x10e) = *(undefined1 *)(param_1 + 0x10f);
    (**(code **)(*piVar1 + 0x18))(param_2);
    *(char *)(param_1 + 0x110) = cVar3;
  }
  return;
}


