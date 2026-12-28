
/* ==== FUN_0054fdb0 @ 0054fdb0 ==== 
 * signature: undefined FUN_0054fdb0(void)
 * body: 0054fdb0-0054fde6
 */

void __fastcall FUN_0054fdb0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 2) != 0) {
    do {
      uVar1 = (**(code **)*param_1)(*(undefined4 *)(param_1[1] + iVar2 * 4));
      FUN_0054f810(uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 2));
  }
  FUN_0054fb50();
  return;
}


