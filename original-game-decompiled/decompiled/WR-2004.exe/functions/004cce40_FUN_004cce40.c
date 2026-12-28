
/* ==== FUN_004cce40 @ 004cce40 ==== 
 * signature: undefined FUN_004cce40(void)
 * body: 004cce40-004cd10c
 */

void __fastcall FUN_004cce40(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  int local_40;
  undefined1 local_3c [4];
  int local_38;
  float local_34;
  int local_30;
  int local_2c;
  int local_28;
  ushort local_24;
  ushort local_22;
  int local_20;
  undefined4 local_1c;
  char local_18 [4];
  char local_14 [4];
  char local_10 [4];
  float local_c;
  float local_8;
  float local_4;
  
  uVar10 = 0;
  local_18 = (char  [4])s_colorsets_00637398._0_4_;
  pcVar9 = s_setcount_0063738c;
  local_14 = (char  [4])s_colorsets_00637398._4_4_;
  local_10._0_2_ = s_colorsets_00637398._8_2_;
  FUN_00477bd0(local_18);
  local_2c = FUN_00478e30(pcVar9,uVar10);
  local_40 = 0;
  if (0 < local_2c) {
    do {
      FUN_004bdac0();
      FUN_00475330(&local_30,s_colorset__d_00637380,local_40);
      FUN_00477bd0(local_30 + 6);
      iVar2 = FUN_00478e30(s_arraycount_00637374,0);
      iVar3 = 0;
      if (0 < iVar2) {
        do {
          iVar3 = iVar3 + 1;
          FUN_00475330(&local_38,s_color__d_00637368,iVar3);
          puVar8 = local_3c;
          FUN_00478330(local_38 + 6,s_1_1_1_0062c3dc);
          FUN_00479110(puVar8);
          FUN_00479ef0(local_3c);
          fVar7 = (float10)FUN_00479f10(local_20 + 6,local_1c,0);
          local_34 = (float)fVar7;
          fVar7 = (float10)FUN_00479f10(local_20 + 6,local_1c,1);
          local_c = local_34 * 0.003921569;
          local_8 = (float)(fVar7 * (float10)0.003921569);
          fVar7 = (float10)FUN_00479f10(local_20 + 6,local_1c,2);
          uVar4 = (uint)local_24;
          local_4 = (float)(fVar7 * (float10)0.003921569);
          if ((uint)local_22 < uVar4 + 1) {
            uVar6 = uVar4;
            if (uVar4 < 2) {
              uVar6 = 1;
            }
            uVar5 = uVar4 + uVar6;
            if ((uint)DAT_00631b00 < uVar4 + uVar6) {
              uVar5 = (uint)DAT_00631b00;
            }
            FUN_004f77d0(uVar5);
          }
          pfVar1 = (float *)(local_28 + (uint)local_24 * 0xc);
          if (pfVar1 != (float *)0x0) {
            *pfVar1 = local_c;
            pfVar1[1] = local_8;
            pfVar1[2] = local_4;
          }
          local_24 = local_24 + 1;
          FUN_00475e70();
          FUN_00475e70();
          FUN_00475e70();
        } while (iVar3 < iVar2);
      }
      uVar4 = (uint)*(ushort *)(param_1 + 0x94);
      if ((uint)*(ushort *)(param_1 + 0x96) < uVar4 + 1) {
        uVar6 = uVar4;
        if (uVar4 < 2) {
          uVar6 = 1;
        }
        local_34 = (float)(uVar4 + uVar6);
        if ((uint)DAT_00631b00 < uVar4 + uVar6) {
          local_34 = (float)(uint)DAT_00631b00;
        }
        uVar10 = FUN_0048c000(&local_34);
        FUN_004ded90(*(int *)(param_1 + 0x90),
                     *(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x94) * 8,uVar10);
        FUN_00479a20(*(undefined4 *)(param_1 + 0x90),(uint)*(ushort *)(param_1 + 0x96) << 3);
        *(undefined4 *)(param_1 + 0x90) = uVar10;
        *(undefined2 *)(param_1 + 0x96) = local_34._0_2_;
      }
      if (*(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x94) * 8 != 0) {
        FUN_004ddee0(&local_28);
      }
      *(short *)(param_1 + 0x94) = *(short *)(param_1 + 0x94) + 1;
      FUN_00475e70();
      FUN_00479a20(local_28,(uint)local_22 * 0xc);
      local_40 = local_40 + 1;
      local_24 = 0;
      local_22 = 0;
      local_28 = 0;
    } while (local_40 < local_2c);
  }
  return;
}


