
/* ==== FUN_004b71e0 @ 004b71e0 ==== 
 * signature: undefined FUN_004b71e0(void)
 * body: 004b71e0-004b720d
 */

undefined4 __thiscall FUN_004b71e0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x34) == 0) {
    return 1;
  }
  if (*(short *)(param_1 + 0x34) == 1) {
    iVar1 = 0;
    if (**(int **)(param_1 + 0x30) != 0) {
      iVar1 = *(int *)(**(int **)(param_1 + 0x30) + 8);
    }
    if (iVar1 == param_2) {
      return 1;
    }
  }
  return 0;
}


