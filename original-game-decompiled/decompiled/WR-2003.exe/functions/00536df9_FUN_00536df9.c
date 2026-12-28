
/* ==== FUN_00536df9 @ 00536df9 ==== 
 * signature: undefined FUN_00536df9(void)
 * body: 00536df9-00536e59
 */

undefined4 FUN_00536df9(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  
  FUN_004e1fc0();
  uVar2 = extraout_var;
  iVar1 = FUN_0053a790();
  if (iVar1 == 0x3ed) {
    FUN_0051ccd4(0);
    FUN_00536e5a(iVar1,uVar2);
    uVar2 = 1;
  }
  else if (iVar1 == 3000) {
    FUN_0051ccf2(0);
    FUN_0051e284();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


