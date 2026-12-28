
/* ==== FUN_0042bd50 @ 0042bd50 ==== 
 * signature: undefined FUN_0042bd50(void)
 * body: 0042bd50-0042bea6
 */

void __fastcall FUN_0042bd50(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined4 *puStack_10;
  undefined4 local_c;
  undefined2 local_8;
  undefined2 local_6;
  undefined1 *local_4;
  
  FUN_00436890();
  uVar2 = (uint)*(ushort *)(param_1 + 0x6e);
  do {
    uVar2 = uVar2 - 1;
    if ((int)uVar2 < 0) {
      return;
    }
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x70) + uVar2 * 4);
    local_28 = *(undefined4 *)(param_1 + 0xc);
    local_24 = uVar1;
    FUN_0042c430(0);
    local_c = uVar1;
    uVar3 = FUN_0043fd80(uVar1);
    iVar4 = FUN_004246a0(&local_c,uVar3);
    if (local_4 != &stack0x00000000) {
      if (local_4 != (undefined1 *)0x0) {
        thunk_FUN_00479b20(local_4);
      }
      local_4 = (undefined1 *)0x0;
      local_8 = 0;
    }
    local_6 = 0;
    if (iVar4 != 0) {
      uVar6 = (uint)*(ushort *)(iVar4 + 6);
      do {
        do {
          uVar6 = uVar6 - 1;
          if ((int)uVar6 < 0) goto LAB_0042be7c;
          (**(code **)(**(int **)(*(int *)(iVar4 + 8) + uVar6 * 4) + 0xc))(&local_28);
        } while ((int)uVar6 < 1);
        uStack_14 = 0;
        uStack_12 = 0;
        puStack_10 = (undefined4 *)0x0;
        uStack_18 = uVar1;
        uVar3 = FUN_0043fd80(uVar1);
        iVar5 = FUN_004246a0(&uStack_18,uVar3);
        if (puStack_10 != &local_c) {
          if (puStack_10 != (undefined4 *)0x0) {
            thunk_FUN_00479b20(puStack_10);
          }
          puStack_10 = (undefined4 *)0x0;
          uStack_14 = 0;
        }
        uStack_12 = 0;
      } while (iVar5 != 0);
    }
LAB_0042be7c:
    local_20 = *(undefined4 *)(param_1 + 0xc);
    local_1c = uVar1;
    FUN_00425aa0(&local_20);
  } while( true );
}


