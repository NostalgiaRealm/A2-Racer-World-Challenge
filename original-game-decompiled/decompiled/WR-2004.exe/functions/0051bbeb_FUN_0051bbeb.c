
/* ==== FUN_0051bbeb @ 0051bbeb ==== 
 * signature: undefined FUN_0051bbeb(void)
 * body: 0051bbeb-0051bc60
 */

void __fastcall FUN_0051bbeb(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00538060();
  if (iVar1 < 1) {
    param_1[0x26] = -1;
  }
  else {
    param_1[0x26] = param_1[0x26] + 1;
    if (iVar1 <= param_1[0x26]) {
      param_1[0x26] = 0;
    }
  }
  FUN_0051bade();
  (**(code **)(*param_1 + 0x14))();
  return;
}


