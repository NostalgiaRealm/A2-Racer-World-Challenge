
/* ==== FUN_004d96a0 @ 004d96a0 ==== 
 * signature: undefined FUN_004d96a0(void)
 * body: 004d96a0-004d96dc
 */

undefined4 FUN_004d96a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00423d90(0x5c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004a9110();
  }
  uVar3 = *(undefined4 *)(param_1 + 0x54);
  uVar4 = uVar3;
  FUN_00478090(param_1 + 0xc);
  FUN_004a93e0(uVar3,uVar4);
  return uVar2;
}


