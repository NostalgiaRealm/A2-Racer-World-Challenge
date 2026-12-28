
/* ==== FUN_004c8fa0 @ 004c8fa0 ==== 
 * signature: undefined FUN_004c8fa0(void)
 * body: 004c8fa0-004c91e3
 */

void __thiscall FUN_004c8fa0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  float10 fVar8;
  float fVar9;
  undefined1 *puVar10;
  float fVar11;
  uint local_28;
  uint local_24;
  undefined4 *local_20;
  int local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  uint local_10;
  undefined4 *local_c;
  
  iVar1 = FUN_00479ef0(s_EngineOnFireSteps_00644f6c);
  local_10 = FUN_0047b190(s_COUNT_00640794,*(undefined2 *)(iVar1 + 8));
  local_28 = 0;
  if (local_10 != 0) {
    do {
      piVar2 = (int *)FUN_004774b0(local_18,&DAT_00638f4c,local_28);
      piVar3 = &local_1c;
      FUN_0047a670(*piVar2 + 6,&DAT_006633a4);
      FUN_0047b470(piVar3);
      FUN_004780a0();
      FUN_00479ef0(local_1c + 6);
      puVar10 = local_14;
      FUN_0047a670(s_Sound_00639b14,&DAT_006633a4);
      piVar3 = (int *)FUN_0047b470(puVar10);
      if (DAT_00665798 == 0) {
        FUN_004af9f0();
      }
      FUN_004b00e0(&local_20,*piVar3 + 6,1,*param_3);
      FUN_004780a0();
      fVar8 = (float10)FUN_0047b000(s_Volume_00642058,0x42c80000);
      fVar11 = (float)fVar8;
      fVar8 = (float10)FUN_0047b000(s_MinimalDamage_00644f5c,0x3f800000);
      fVar9 = (float)fVar8;
      uVar4 = extraout_ECX;
      FUN_0050fda0(&local_20);
      uVar4 = FUN_004c92f0(uVar4,fVar9,fVar11);
      uVar5 = (uint)*(ushort *)(param_1 + 8);
      if ((uint)*(ushort *)(param_1 + 10) < uVar5 + 1) {
        uVar7 = uVar5;
        if (*(ushort *)(param_1 + 8) < 2) {
          uVar7 = 1;
        }
        local_24 = uVar5 + uVar7;
        if ((uint)DAT_0063fdc4 < uVar5 + uVar7) {
          local_24 = (uint)DAT_0063fdc4;
        }
        uVar6 = FUN_004c3160(&local_24);
        FUN_004e3190(*(int *)(param_1 + 4),
                     *(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 0xc,uVar6);
        FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) * 0xc);
        *(undefined4 *)(param_1 + 4) = uVar6;
        *(undefined2 *)(param_1 + 10) = (undefined2)local_24;
      }
      if (*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 0xc != 0) {
        FUN_004e2330(uVar4);
      }
      *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
      if (local_c != (undefined4 *)0x0) {
        iVar1 = local_c[1];
        local_c[1] = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (local_c[1] = -1, local_c != (undefined4 *)0x0)) {
          (**(code **)*local_c)(1);
        }
      }
      if (local_20 != (undefined4 *)0x0) {
        iVar1 = local_20[1];
        local_20[1] = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (local_20[1] = -1, local_20 != (undefined4 *)0x0)) {
          (**(code **)*local_20)(1);
        }
      }
      FUN_004780a0();
      local_28 = local_28 + 1;
    } while (local_28 < local_10);
  }
  *(undefined1 *)(param_1 + 0x14) = 1;
  FUN_00478e90();
  return;
}


