
/* ==== FUN_005cba10 @ 005cba10 ==== 
 * signature: undefined FUN_005cba10(void)
 * body: 005cba10-005cba2d
 */

void __fastcall FUN_005cba10(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3] * param_1[1] + -1;
  while (-1 < iVar1) {
    iVar1 = iVar1 + -1;
    *(undefined4 *)(*param_1 + 4 + iVar1 * 4) = 0;
  }
  return;
}


