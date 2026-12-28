
/* ==== FUN_005523a0 @ 005523a0 ==== 
 * signature: undefined FUN_005523a0(void)
 * body: 005523a0-00552430
 */

void FUN_005523a0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_FUN_00479a60(0x30);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0046f210();
  }
  FUN_0049b5f0(uVar2);
  iVar1 = thunk_FUN_00479a60(0x30);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006061c0();
  }
  FUN_0049b5f0(uVar2);
  iVar1 = thunk_FUN_00479a60(0x30);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00605f30();
  }
  FUN_0049b5f0(uVar2);
  iVar1 = thunk_FUN_00479a60(0x30);
  if (iVar1 != 0) {
    uVar2 = FUN_00606470();
    FUN_0049b5f0(uVar2);
    return;
  }
  FUN_0049b5f0(0);
  return;
}


