
/* ==== FUN_00531222 @ 00531222 ==== 
 * signature: undefined FUN_00531222(void)
 * body: 00531222-00531263
 */

bool FUN_00531222(void)

{
  int iVar1;
  bool bVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  
  FUN_004e1fc0();
  uVar3 = extraout_var;
  iVar1 = FUN_0053a790();
  bVar2 = iVar1 == 0x3ed;
  if (bVar2) {
    FUN_0051ccd4(0);
    FUN_0051e284(iVar1,uVar3);
  }
  return bVar2;
}


