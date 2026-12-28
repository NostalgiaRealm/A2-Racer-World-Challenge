
/* ==== FUN_0042af70 @ 0042af70 ==== 
 * signature: undefined FUN_0042af70(void)
 * body: 0042af70-0042b067
 */

void FUN_0042af70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined4 *puStack_10;
  undefined4 local_c;
  undefined2 local_8;
  undefined2 local_6;
  undefined1 *local_4;
  
  FUN_0042c430(0);
  local_c = param_1;
  uVar2 = FUN_0043fd80(param_1);
  iVar3 = FUN_004246a0(&local_c,uVar2);
  if (local_4 != &stack0x00000000) {
    if (local_4 != (undefined1 *)0x0) {
      thunk_FUN_00479b20(local_4);
    }
    local_4 = (undefined1 *)0x0;
    local_8 = 0;
  }
  local_6 = 0;
  if (iVar3 != 0) {
    uVar5 = (uint)*(ushort *)(iVar3 + 6);
    do {
      do {
        uVar5 = uVar5 - 1;
        if ((int)uVar5 < 0) {
          return;
        }
        puVar1 = *(undefined4 **)(*(int *)(iVar3 + 8) + uVar5 * 4);
      } while (((*(byte *)(puVar1 + 1) & 1) == 0) || ((**(code **)*puVar1)(param_2), (int)uVar5 < 1)
              );
      uStack_14 = 0;
      uStack_12 = 0;
      puStack_10 = (undefined4 *)0x0;
      uStack_18 = param_1;
      uVar2 = FUN_0043fd80(param_1);
      iVar4 = FUN_004246a0(&uStack_18,uVar2);
      if (puStack_10 != &local_c) {
        if (puStack_10 != (undefined4 *)0x0) {
          thunk_FUN_00479b20(puStack_10);
        }
        puStack_10 = (undefined4 *)0x0;
        uStack_14 = 0;
      }
      uStack_12 = 0;
    } while (iVar4 != 0);
  }
  return;
}


