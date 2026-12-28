
/* ==== FUN_0042bb60 @ 0042bb60 ==== 
 * signature: undefined FUN_0042bb60(void)
 * body: 0042bb60-0042bd4a
 */

undefined4 __fastcall FUN_0042bb60(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 *puStack_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  float *local_14;
  float local_10;
  float local_c;
  int local_8;
  
  iVar2 = *(ushort *)(param_1 + 0x6e) - 1;
  while (-1 < iVar2) {
    iVar2 = iVar2 + -1;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x70) + 4 + iVar2 * 4) + 0x78) = 1;
  }
  FUN_00436a10();
  local_8 = *(int *)(param_1 + 0xc);
  local_10 = ((*(float *)(local_8 + 0x100) - *(float *)(local_8 + 0xf8)) +
             *(float *)(local_8 + 0x104)) - *(float *)(local_8 + 0xfc);
  if (local_10 <= 1e-10) {
    local_c = 1e+10;
  }
  else {
    local_c = 1.0 / local_10;
  }
  FUN_00436690(&local_10);
  uVar3 = FUN_0043f2a0();
  uVar6 = (uint)*(ushort *)(param_1 + 0x6e);
  do {
    uVar6 = uVar6 - 1;
    if ((int)uVar6 < 0) {
      return uVar3;
    }
    local_38 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x70) + uVar6 * 4);
    local_34 = uVar1;
    FUN_0042c430(0);
    local_1c = uVar1;
    uVar4 = FUN_0043fd80(uVar1);
    iVar2 = FUN_004246a0(&local_1c,uVar4);
    if (local_14 != &local_10) {
      if (local_14 != (float *)0x0) {
        thunk_FUN_00479b20(local_14);
      }
      local_14 = (float *)0x0;
      local_18 = 0;
    }
    local_16 = 0;
    if (iVar2 != 0) {
      uVar7 = (uint)*(ushort *)(iVar2 + 6);
      do {
        do {
          uVar7 = uVar7 - 1;
          if ((int)uVar7 < 0) goto LAB_0042bd1c;
          (**(code **)(**(int **)(*(int *)(iVar2 + 8) + uVar7 * 4) + 8))(&local_38);
        } while ((int)uVar7 < 1);
        uStack_24 = 0;
        uStack_22 = 0;
        puStack_20 = (undefined4 *)0x0;
        uStack_28 = uVar1;
        uVar4 = FUN_0043fd80(uVar1);
        iVar5 = FUN_004246a0(&uStack_28,uVar4);
        if (puStack_20 != &local_1c) {
          if (puStack_20 != (undefined4 *)0x0) {
            thunk_FUN_00479b20(puStack_20);
          }
          puStack_20 = (undefined4 *)0x0;
          uStack_24 = 0;
        }
        uStack_22 = 0;
      } while (iVar5 != 0);
    }
LAB_0042bd1c:
    local_30 = *(undefined4 *)(param_1 + 0xc);
    local_2c = uVar1;
    FUN_00425ad0(&local_30);
  } while( true );
}


