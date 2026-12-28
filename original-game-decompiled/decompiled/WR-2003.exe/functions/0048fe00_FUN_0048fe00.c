
/* ==== FUN_0048fe00 @ 0048fe00 ==== 
 * signature: undefined FUN_0048fe00(void)
 * body: 0048fe00-0048fe48
 */

void __fastcall FUN_0048fe00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    FUN_005d9ea0();
    FUN_00423dd0(iVar1);
  }
  iVar1 = FUN_00423d90(0x94);
  if (iVar1 != 0) {
    uVar2 = FUN_005d9e10();
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}


