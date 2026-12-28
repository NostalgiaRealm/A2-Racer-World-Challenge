
/* ==== FUN_00555720 @ 00555720 ==== 
 * signature: undefined FUN_00555720(void)
 * body: 00555720-00555757
 */

void __fastcall FUN_00555720(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 2) != 0) {
    do {
      uVar1 = (**(code **)*param_1)(*(undefined4 *)(param_1[1] + iVar2 * 4));
      FUN_005551a0(uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 2));
  }
  FUN_005554c0();
  return;
}


