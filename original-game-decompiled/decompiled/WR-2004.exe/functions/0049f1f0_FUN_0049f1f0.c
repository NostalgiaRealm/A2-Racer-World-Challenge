
/* ==== FUN_0049f1f0 @ 0049f1f0 ==== 
 * signature: undefined FUN_0049f1f0(void)
 * body: 0049f1f0-0049f258
 */

undefined4 __fastcall FUN_0049f1f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (((piVar1 != (int *)0x0) && (0.0 < (float)piVar1[3])) &&
     (iVar2 = (**(code **)(*piVar1 + 8))(), 0 < iVar2)) {
    if (*(int *)(*(int *)(param_1 + 8) + 0x1c) != 2) {
      return 0;
    }
    if (*(char *)(param_1 + 0x18) == '\0') {
      if (0.001 <= *(float *)(param_1 + 0x14)) {
        return 0;
      }
    }
    else if (*(float *)(param_1 + 0x14) < *(float *)(*(int *)(param_1 + 8) + 0xc) - 0.001) {
      return 0;
    }
    return 1;
  }
  return 1;
}


