
/* ==== FUN_00458a70 @ 00458a70 ==== 
 * signature: undefined FUN_00458a70(void)
 * body: 00458a70-00458b30
 */

void __thiscall FUN_00458a70(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_2;
  if (*(int *)(param_1 + 8) != 0) {
    param_2 = *(undefined4 *)(param_1 + 0xc);
    FUN_00447bf0(0,*(undefined4 *)(param_1 + 0x10),&param_2,param_1 + 8,uVar1);
    *(undefined4 *)(param_1 + 0xc) = param_2;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    param_2 = *(undefined4 *)(param_1 + 0x18);
    FUN_00447bf0(0,*(undefined4 *)(param_1 + 0x1c),&param_2,param_1 + 0x14,uVar1);
    *(undefined4 *)(param_1 + 0x18) = param_2;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    param_2 = *(undefined4 *)(param_1 + 0x24);
    FUN_00447bf0(0,*(undefined4 *)(param_1 + 0x28),&param_2,param_1 + 0x20,uVar1);
    *(undefined4 *)(param_1 + 0x24) = param_2;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    param_2 = *(undefined4 *)(param_1 + 0x30);
    FUN_00447bf0(0,*(undefined4 *)(param_1 + 0x34),&param_2,param_1 + 0x2c,uVar1);
    *(undefined4 *)(param_1 + 0x30) = param_2;
  }
  return;
}


