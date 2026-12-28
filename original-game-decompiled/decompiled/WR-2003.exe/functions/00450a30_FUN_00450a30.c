
/* ==== FUN_00450a30 @ 00450a30 ==== 
 * signature: undefined FUN_00450a30(void)
 * body: 00450a30-00450a83
 */

undefined1 __thiscall FUN_00450a30(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_005a4d30(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_2 + 0x38) == 0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_00450a6b;
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_00450a6b:
  cVar2 = (**(code **)(*piVar1 + 0x1c))(*(undefined4 *)(param_2 + 0x38));
  if (cVar2 != '\0') {
    return 1;
  }
  return 0;
}


