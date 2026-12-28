
/* ==== FUN_004f8b60 @ 004f8b60 ==== 
 * signature: undefined FUN_004f8b60(void)
 * body: 004f8b60-004f8bb3
 */

void __thiscall FUN_004f8b60(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != param_1[2]) {
    iVar2 = param_2;
    if (param_2 < (int)param_1[1]) {
      do {
        FUN_004f8bf0();
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)param_1[1]);
      param_1[1] = param_2;
    }
    uVar1 = FUN_00479aa0(*param_1,param_2 << 4);
    *param_1 = uVar1;
    param_1[2] = param_2;
  }
  return;
}


