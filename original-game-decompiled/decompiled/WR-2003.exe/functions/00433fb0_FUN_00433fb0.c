
/* ==== FUN_00433fb0 @ 00433fb0 ==== 
 * signature: undefined FUN_00433fb0(void)
 * body: 00433fb0-00433ffe
 */

void __thiscall FUN_00433fb0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    FUN_0043c270();
    FUN_00423dd0(iVar1);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar1 = FUN_00423d90(0x40);
  if (iVar1 != 0) {
    uVar2 = FUN_0043c680(param_1,param_2);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


