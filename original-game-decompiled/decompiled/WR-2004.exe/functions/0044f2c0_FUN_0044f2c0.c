
/* ==== FUN_0044f2c0 @ 0044f2c0 ==== 
 * signature: undefined FUN_0044f2c0(void)
 * body: 0044f2c0-0044f313
 */

undefined1 __thiscall FUN_0044f2c0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_0059dc10(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_2 + 0x38) == 0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_0044f2fb;
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_0044f2fb:
  cVar2 = (**(code **)(*piVar1 + 0x1c))(*(undefined4 *)(param_2 + 0x38));
  if (cVar2 != '\0') {
    return 1;
  }
  return 0;
}


