
/* ==== FUN_0042c6a0 @ 0042c6a0 ==== 
 * signature: undefined FUN_0042c6a0(void)
 * body: 0042c6a0-0042c89b
 */

undefined4 __fastcall FUN_0042c6a0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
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
  
  uVar6 = (uint)*(ushort *)(param_1 + 0x6e);
  while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x70) + uVar6 * 4);
    *(uint *)(iVar4 + 0x78) = *(uint *)(iVar4 + 0x78) & 0xffffff01 | 1;
  }
  FUN_00437a50();
  local_8 = *(int *)(param_1 + 0xc);
  local_10 = ((*(float *)(local_8 + 0x100) - *(float *)(local_8 + 0xf8)) +
             *(float *)(local_8 + 0x104)) - *(float *)(local_8 + 0xfc);
  if (local_10 <= 1e-10) {
    local_c = 1e+10;
  }
  else {
    local_c = 1.0 / local_10;
  }
  FUN_00437690(&local_10);
  uVar2 = FUN_004407b0();
  uVar6 = (uint)*(ushort *)(param_1 + 0x6e);
  do {
    uVar6 = uVar6 - 1;
    if ((int)uVar6 < 0) {
      return uVar2;
    }
    local_38 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x70) + uVar6 * 4);
    local_34 = uVar1;
    FUN_004267b0(0);
    local_1c = uVar1;
    uVar3 = FUN_004412f0(uVar1);
    iVar4 = FUN_00424eb0(&local_1c,uVar3);
    if (local_14 != &local_10) {
      if (local_14 != (float *)0x0) {
        FUN_00423dd0(local_14);
      }
      local_14 = (float *)0x0;
      local_18 = 0;
    }
    local_16 = 0;
    if (iVar4 != 0) {
      uVar7 = (uint)*(ushort *)(iVar4 + 6);
      do {
        do {
          uVar7 = uVar7 - 1;
          if ((int)uVar7 < 0) goto LAB_0042c86d;
          (**(code **)(**(int **)(*(int *)(iVar4 + 8) + uVar7 * 4) + 8))(&local_38);
        } while ((int)uVar7 < 1);
        uStack_24 = 0;
        uStack_22 = 0;
        puStack_20 = (undefined4 *)0x0;
        uStack_28 = uVar1;
        uVar3 = FUN_004412f0(uVar1);
        iVar5 = FUN_00424eb0(&uStack_28,uVar3);
        if (puStack_20 != &local_1c) {
          if (puStack_20 != (undefined4 *)0x0) {
            FUN_00423dd0(puStack_20);
          }
          puStack_20 = (undefined4 *)0x0;
          uStack_24 = 0;
        }
        uStack_22 = 0;
      } while (iVar5 != 0);
    }
LAB_0042c86d:
    local_30 = *(undefined4 *)(param_1 + 0xc);
    local_2c = uVar1;
    FUN_00426340(&local_30);
  } while( true );
}


