
/* ==== FUN_004d0cb0 @ 004d0cb0 ==== 
 * signature: undefined FUN_004d0cb0(void)
 * body: 004d0cb0-004d0fa2
 */

void __fastcall FUN_004d0cb0(int param_1)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined1 local_48 [4];
  int local_44;
  uint local_40;
  int local_3c;
  float local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  ushort local_20;
  ushort uStack_1e;
  char local_18 [4];
  char local_14 [4];
  char local_10 [4];
  float local_c;
  float local_8;
  float local_4;
  
  uVar9 = 0;
  local_18 = (char  [4])s_colorsets_00645784._0_4_;
  pcVar7 = s_setcount_00645778;
  local_14 = (char  [4])s_colorsets_00645784._4_4_;
  local_10._0_2_ = s_colorsets_00645784._8_2_;
  FUN_00479ef0(local_18);
  local_30 = FUN_0047b190(pcVar7,uVar9);
  local_40 = 0;
  if (0 < local_30) {
    do {
      uVar4 = local_40;
      FUN_004dcef0();
      FUN_004774b0(&local_3c,s_colorset__d_0064576c,uVar4);
      FUN_00479ef0(local_3c + 6);
      local_34 = FUN_0047b190(s_arraycount_00645760,0);
      iVar2 = 0;
      if (0 < local_34) {
        do {
          iVar2 = iVar2 + 1;
          FUN_004774b0(&local_44,s_color__d_00645754,iVar2);
          puVar8 = local_48;
          FUN_0047a670(local_44 + 6,s_1_1_1_0063a46c);
          FUN_0047b470(puVar8);
          FUN_0047c060(local_48);
          fVar6 = (float10)FUN_0047c080(local_2c + 6,local_28,0);
          local_38 = (float)fVar6;
          fVar6 = (float10)FUN_0047c080(local_2c + 6,local_28,1);
          local_c = local_38 * 0.003921569;
          local_8 = (float)(fVar6 * (float10)0.003921569);
          fVar6 = (float10)FUN_0047c080(local_2c + 6,local_28,2);
          uVar4 = CONCAT22(uStack_1e,local_20);
          uVar3 = (uint)local_20;
          local_4 = (float)(fVar6 * (float10)0.003921569);
          if ((uint)uStack_1e < uVar3 + 1) {
            uVar4 = uVar3;
            if (uVar3 < 2) {
              uVar4 = 1;
            }
            uVar5 = uVar4 + uVar3;
            if ((uint)DAT_0063fdc4 < uVar4 + uVar3) {
              uVar5 = (uint)DAT_0063fdc4;
            }
            FUN_004fc250(uVar5);
            uVar4 = CONCAT22(uStack_1e,local_20);
          }
          pfVar1 = (float *)(local_24 + (uVar4 & 0xffff) * 0xc);
          if (pfVar1 != (float *)0x0) {
            *pfVar1 = local_c;
            pfVar1[1] = local_8;
            pfVar1[2] = local_4;
          }
          local_20 = local_20 + 1;
          FUN_004780a0();
          FUN_004780a0();
          FUN_004780a0();
          uVar4 = local_40;
        } while (iVar2 < local_34);
      }
      uVar3 = (uint)*(ushort *)(param_1 + 0x94);
      if ((uint)*(ushort *)(param_1 + 0x96) < uVar3 + 1) {
        uVar5 = uVar3;
        if (*(ushort *)(param_1 + 0x94) < 2) {
          uVar5 = 1;
        }
        local_40 = uVar5 + uVar3;
        if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
          local_40 = (uint)DAT_0063fdc4;
        }
        uVar9 = FUN_004b7840(&local_40);
        FUN_004e3090(*(int *)(param_1 + 0x90),
                     *(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x94) * 8,uVar9);
        FUN_0047bb80(*(undefined4 *)(param_1 + 0x90),(uint)*(ushort *)(param_1 + 0x96) << 3);
        *(undefined4 *)(param_1 + 0x90) = uVar9;
        *(undefined2 *)(param_1 + 0x96) = (undefined2)local_40;
      }
      if (*(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x94) * 8 != 0) {
        FUN_004e2270(&local_24);
      }
      *(short *)(param_1 + 0x94) = *(short *)(param_1 + 0x94) + 1;
      FUN_004780a0();
      FUN_0047bb80(local_24,(uint)uStack_1e * 0xc);
      local_40 = uVar4 + 1;
      local_20 = 0;
      uStack_1e = 0;
      local_24 = 0;
    } while ((int)local_40 < local_30);
  }
  return;
}


