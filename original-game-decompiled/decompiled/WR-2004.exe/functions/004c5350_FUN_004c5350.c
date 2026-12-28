
/* ==== FUN_004c5350 @ 004c5350 ==== 
 * signature: undefined FUN_004c5350(void)
 * body: 004c5350-004c5588
 */

void __thiscall FUN_004c5350(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  undefined1 *puVar8;
  uint local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  float local_1c;
  float local_18;
  uint local_14;
  int local_10;
  undefined4 *local_c;
  float local_8;
  float local_4;
  
  local_10 = param_1;
  iVar1 = FUN_00477bd0(s_EngineOnFireSteps_00636ba8);
  local_14 = FUN_00478e30(s_COUNT_00632498,*(undefined2 *)(iVar1 + 8));
  local_34 = 0;
  iVar1 = param_1;
  if (local_14 != 0) {
    do {
      piVar2 = (int *)FUN_00475330(local_24,&DAT_0062af4c,local_34);
      piVar3 = &local_28;
      FUN_00478330(*piVar2 + 6,&DAT_00654ebc);
      FUN_00479110(piVar3);
      FUN_00475e70();
      FUN_00477bd0(local_28 + 6);
      puVar8 = local_20;
      FUN_00478330(s_Sound_0062bab4,&DAT_00654ebc);
      piVar3 = (int *)FUN_00479110(puVar8);
      if (DAT_0065724c == 0) {
        FUN_004acff0();
      }
      FUN_004ad5a0(&local_2c,*piVar3 + 6,1,*param_3);
      FUN_00475e70();
      fVar7 = (float10)FUN_00478ca0(s_Volume_00633d5c,0x42c80000);
      local_18 = (float)fVar7;
      fVar7 = (float10)FUN_00478ca0(s_MinimalDamage_00636b98,0x3f800000);
      local_1c = (float)fVar7;
      FUN_004bf620(&local_2c);
      local_c = local_30;
      if (local_30 != (undefined4 *)0x0) {
        local_30[1] = local_30[1] + 1;
      }
      local_8 = local_1c;
      local_4 = local_18;
      if (local_30 != (undefined4 *)0x0) {
        iVar1 = local_30[1];
        local_30[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          local_30[1] = -1;
          (**(code **)*local_30)(1);
        }
      }
      uVar4 = (uint)*(ushort *)(param_1 + 8);
      if ((uint)*(ushort *)(param_1 + 10) < uVar4 + 1) {
        uVar6 = uVar4;
        if (uVar4 < 2) {
          uVar6 = 1;
        }
        uVar5 = uVar4 + uVar6;
        if ((uint)DAT_00631b00 < uVar4 + uVar6) {
          uVar5 = (uint)DAT_00631b00;
        }
        FUN_004de7c0(uVar5);
      }
      if (*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 0xc != 0) {
        FUN_004ddf80(&local_c);
      }
      *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
      if (local_c != (undefined4 *)0x0) {
        iVar1 = local_c[1];
        local_c[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          local_c[1] = -1;
          (**(code **)*local_c)(1);
        }
      }
      if (local_2c != (undefined4 *)0x0) {
        iVar1 = local_2c[1];
        local_2c[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          local_2c[1] = -1;
          (**(code **)*local_2c)(1);
        }
      }
      FUN_00475e70();
      local_34 = local_34 + 1;
      iVar1 = local_10;
    } while (local_34 < local_14);
  }
  *(undefined1 *)(iVar1 + 0x14) = 1;
  FUN_00476b90();
  return;
}


