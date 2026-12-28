
/* ==== FUN_0045a0b0 @ 0045a0b0 ==== 
 * signature: undefined FUN_0045a0b0(void)
 * body: 0045a0b0-0045a10c
 */

undefined1 __thiscall FUN_0045a0b0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_005a4d30(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  if (*(short *)(param_1 + 0x48) != *(short *)(param_2 + 0x48)) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x4c);
  if ((piVar1 == (int *)0x0) != (*(int *)(param_2 + 0x4c) == 0)) {
    return 0;
  }
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 0x1c))(*(int *)(param_2 + 0x4c));
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}


