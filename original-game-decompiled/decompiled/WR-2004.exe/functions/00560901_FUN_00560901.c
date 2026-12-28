
/* ==== FUN_00560901 @ 00560901 ==== 
 * signature: undefined FUN_00560901(void)
 * body: 00560901-00560946
 */

undefined4 __fastcall FUN_00560901(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0055ff41(0xc,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0055ff41(8,0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00560947(param_1);
    }
    uVar2 = FUN_00560a6d(uVar2);
  }
  return uVar2;
}


