
/* ==== FUN_00527e62 @ 00527e62 ==== 
 * signature: undefined FUN_00527e62(void)
 * body: 00527e62-00527eac
 */

undefined4 FUN_00527e62(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  
  FUN_004e1fc0();
  uVar2 = extraout_var;
  iVar1 = FUN_0053a790();
  if ((iVar1 == 0x3ed) || (iVar1 == 3000)) {
    FUN_0051ccd4(0);
    FUN_0051e284(iVar1,uVar2);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


