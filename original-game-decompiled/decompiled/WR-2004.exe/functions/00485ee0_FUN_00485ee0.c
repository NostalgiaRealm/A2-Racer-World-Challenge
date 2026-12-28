
/* ==== FUN_00485ee0 @ 00485ee0 ==== 
 * signature: undefined FUN_00485ee0(void)
 * body: 00485ee0-00485f34
 */

void __thiscall FUN_00485ee0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_005668b0(0,1);
    FUN_00566b50();
    FUN_00566ed0();
    FUN_00480530(param_2);
    uVar1 = FUN_00493350();
    uVar2 = extraout_ECX;
    FUN_004bf0d0(uVar1);
    uVar1 = extraout_ECX_00;
    FUN_004bf620(param_1 + 8);
    FUN_00481c10(uVar1,uVar2,param_2);
  }
  return;
}


