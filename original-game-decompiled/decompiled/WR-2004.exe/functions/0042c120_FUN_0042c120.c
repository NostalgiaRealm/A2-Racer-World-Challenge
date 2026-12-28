
/* ==== FUN_0042c120 @ 0042c120 ==== 
 * signature: undefined FUN_0042c120(void)
 * body: 0042c120-0042c186
 */

void FUN_0042c120(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x98);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x98);
  iVar3 = FUN_0043e7b0(uVar2,uVar1);
  if (iVar3 == 0) {
    iVar3 = thunk_FUN_00479a60(0x30);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0043f130();
    }
    *(undefined4 *)(iVar3 + 0x28) = uVar2;
    *(undefined4 *)(iVar3 + 0x2c) = uVar1;
    FUN_0043e730(iVar3);
  }
  FUN_0043e6b0(param_1);
  return;
}


