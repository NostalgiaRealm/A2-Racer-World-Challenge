
/* ==== FUN_0042ae70 @ 0042ae70 ==== 
 * signature: undefined FUN_0042ae70(void)
 * body: 0042ae70-0042af64
 */

void FUN_0042ae70(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 *local_10;
  undefined4 local_c;
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined1 *puStack_4;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_14 = 0;
  local_12 = 0;
  local_10 = (undefined4 *)0x0;
  local_18 = uVar1;
  uVar2 = FUN_0043fd80(uVar1);
  iVar3 = FUN_004246a0(&local_18,uVar2);
  if (local_10 != &local_c) {
    if (local_10 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(local_10);
    }
    local_10 = (undefined4 *)0x0;
    local_14 = 0;
  }
  local_12 = 0;
  if (iVar3 != 0) {
    uVar5 = (uint)*(ushort *)(iVar3 + 6);
    do {
      do {
        uVar5 = uVar5 - 1;
        if ((int)uVar5 < 0) {
          return;
        }
        (**(code **)**(undefined4 **)(*(int *)(iVar3 + 8) + uVar5 * 4))(param_1);
      } while ((int)uVar5 < 1);
      uStack_8 = 0;
      uStack_6 = 0;
      puStack_4 = (undefined1 *)0x0;
      local_c = uVar1;
      uVar2 = FUN_0043fd80(uVar1);
      iVar4 = FUN_004246a0(&local_c,uVar2);
      if (puStack_4 != &stack0x00000000) {
        if (puStack_4 != (undefined1 *)0x0) {
          thunk_FUN_00479b20(puStack_4);
        }
        puStack_4 = (undefined1 *)0x0;
        uStack_8 = 0;
      }
      uStack_6 = 0;
    } while (iVar4 != 0);
  }
  return;
}


