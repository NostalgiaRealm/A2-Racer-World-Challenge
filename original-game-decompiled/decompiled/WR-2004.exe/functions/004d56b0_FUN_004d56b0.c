
/* ==== FUN_004d56b0 @ 004d56b0 ==== 
 * signature: undefined FUN_004d56b0(void)
 * body: 004d56b0-004d56ec
 */

undefined4 FUN_004d56b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = thunk_FUN_00479a60(0x5c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004a6a70();
  }
  uVar3 = *(undefined4 *)(param_1 + 0x54);
  uVar4 = uVar3;
  FUN_00475e60(param_1 + 0xc);
  FUN_004a6d50(uVar3,uVar4);
  return uVar2;
}


