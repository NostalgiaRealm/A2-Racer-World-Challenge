
/* ==== FUN_004a3770 @ 004a3770 ==== 
 * signature: undefined FUN_004a3770(void)
 * body: 004a3770-004a379c
 */

void __thiscall FUN_004a3770(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  *(char *)(param_1 + 0x36) = (char)param_2;
  piVar2 = (int *)(param_1 + 0x3c);
  iVar3 = 2;
  do {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      *(char *)(piVar1 + 1) = (char)param_2;
      (**(code **)(*piVar1 + 8))(param_2);
    }
    piVar2 = piVar2 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


