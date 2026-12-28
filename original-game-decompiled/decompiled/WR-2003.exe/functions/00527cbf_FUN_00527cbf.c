
/* ==== FUN_00527cbf @ 00527cbf ==== 
 * signature: undefined FUN_00527cbf(void)
 * body: 00527cbf-00527d16
 */

undefined4 __fastcall FUN_00527cbf(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004e1fc0();
  iVar1 = FUN_0053a790();
  if (iVar1 == 0x3ed) {
    if (param_1[0x1f] == 1) {
      (**(code **)(*param_1 + 0x34))();
    }
    else {
      FUN_0051e284();
    }
    FUN_0051ccd4(0);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


