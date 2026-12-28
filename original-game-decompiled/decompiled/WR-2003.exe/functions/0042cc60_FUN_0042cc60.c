
/* ==== FUN_0042cc60 @ 0042cc60 ==== 
 * signature: undefined FUN_0042cc60(void)
 * body: 0042cc60-0042ccc6
 */

void FUN_0042cc60(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x98);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x98);
  iVar3 = FUN_0043fbe0(uVar2,uVar1);
  if (iVar3 == 0) {
    iVar3 = FUN_00423d90(0x30);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00440620();
    }
    *(undefined4 *)(iVar3 + 0x28) = uVar2;
    *(undefined4 *)(iVar3 + 0x2c) = uVar1;
    FUN_0043fb50(iVar3);
  }
  FUN_0043fac0(param_1);
  return;
}


