
/* ==== FUN_004febb0 @ 004febb0 ==== 
 * signature: undefined FUN_004febb0(void)
 * body: 004febb0-004fec18
 */

void __thiscall FUN_004febb0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_004fe440(param_2);
  FUN_004fe320(param_1 + 0x14,1,4,param_2);
  FUN_004fe320(param_1 + 0x18,1,4,param_2);
  piVar1 = (int *)(param_1 + 0x1c);
  FUN_004fe320(piVar1,1,4,param_2);
  iVar2 = 0;
  if (0 < *piVar1) {
    do {
      FUN_004fe320(*(int *)(param_1 + 0x20) + iVar2 * 4,1,4,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *piVar1);
  }
  return;
}


