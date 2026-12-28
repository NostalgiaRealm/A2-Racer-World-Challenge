
/* ==== FUN_0042c0f4 @ 0042c0f4 ==== 
 * signature: undefined __register FUN_0042c0f4(int param_1, undefined4 param_2, undefined * param_3, LPRECT param_4)
 * body: 0042c0f4-0042c14c
 */

void FUN_0042c0f4(int param_1,undefined4 param_2,undefined *param_3,LPRECT param_4)

{
  uint uVar1;
  LPCSTR lpchText;
  HDC hdc;
  int cchText;
  LPRECT lprc;
  
  FUN_0040e724(0,0,param_2,&param_4->left,0);
  uVar1 = FUN_00426950(param_1);
  uVar1 = uVar1 | 0xc10;
  cchText = -1;
  lprc = param_4;
  lpchText = FUN_00403e2c(param_3);
  hdc = (HDC)FUN_0041761c(*(int **)(param_1 + 0x1f0));
  DrawTextA(hdc,lpchText,cchText,lprc,uVar1);
  param_4->right = param_4->right + 6;
  param_4->bottom = param_4->bottom + 2;
  return;
}


