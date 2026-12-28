
/* ==== FUN_0051bb75 @ 0051bb75 ==== 
 * signature: undefined FUN_0051bb75(void)
 * body: 0051bb75-0051bbea
 */

void __fastcall FUN_0051bb75(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00538060();
  if (iVar1 < 1) {
    param_1[0x26] = -1;
  }
  else {
    param_1[0x26] = param_1[0x26] + -1;
    if (param_1[0x26] < 0) {
      param_1[0x26] = iVar1 + -1;
    }
  }
  FUN_0051bade();
  (**(code **)(*param_1 + 0x14))();
  return;
}


