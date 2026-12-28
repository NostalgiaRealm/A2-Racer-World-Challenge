
/* ==== FUN_0042e33c @ 0042e33c ==== 
 * signature: undefined __register FUN_0042e33c(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0042e33c-0042e398
 */

void FUN_0042e33c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  HWND pHVar3;
  HDC pHVar4;
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *(undefined4 *)(param_1 + 0x60) = param_2;
  pHVar3 = (HWND)FUN_0042aafc(*(int **)(param_1 + 0x14));
  FUN_0042ec98(DAT_0044a740,pHVar3);
  pHVar3 = (HWND)FUN_0042aafc(*(int **)(param_1 + 0x14));
  *(HWND *)(param_1 + 0x5c) = pHVar3;
  pHVar4 = GetDCEx(pHVar3,(HRGN)0x0,0x412);
  *(HDC *)(param_1 + 0x58) = pHVar4;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  FUN_0042e44c(param_1);
  return;
}


