
/* ==== FUN_004e0c70 @ 004e0c70 ==== 
 * signature: undefined FUN_004e0c70(void)
 * body: 004e0c70-004e0ee0
 */

void __fastcall FUN_004e0c70(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  float10 fVar9;
  char **local_74;
  undefined2 local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  int local_5c;
  int local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  char *local_40;
  undefined4 local_3c;
  char *local_38;
  undefined4 local_34;
  char *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_2c = 0;
  local_28 = 0x1e;
  local_24 = 0x3f000000;
  local_20 = 0x1f;
  local_1c = 0x3c;
  local_18 = 0x3f000000;
  local_14 = 0x3d;
  local_10 = 0x4b;
  local_c = 0x3f000000;
  local_44 = 0;
  local_40 = s_LOOK_FORWARD_0064653c;
  local_3c = 1;
  local_38 = s_LOOK_BACKWARD_0064652c;
  local_34 = 2;
  local_30 = s_TURN_BACKWARD_0064651c;
  FUN_004825b0();
  FUN_00481f60();
  local_64 = FUN_00479ef0();
  local_5c = *(int *)(param_1 + 8);
  local_74 = &local_40;
  *(undefined2 *)(param_1 + 0xc) = 0;
  puVar8 = &local_28;
  local_68 = 3;
  do {
    FUN_004774b0(&local_6c,s__d___d___f_006464f8,puVar8[-1],*puVar8,(double)(float)puVar8[1]);
    FUN_0047a670(*local_74,local_6c + 6);
    FUN_0047b470();
    FUN_0047c060();
    FUN_004780a0();
    iVar2 = FUN_0047c130(local_58 + 6,local_54,0);
    iVar3 = FUN_0047c130(local_58 + 6,local_54,1);
    local_5c = iVar3;
    fVar9 = (float10)FUN_0047c080(local_58 + 6,local_54,2);
    iVar3 = iVar3 - iVar2;
    local_4c = (float)iVar2 / 30.0;
    uVar4 = (uint)*(ushort *)(param_1 + 0xc);
    local_48 = (float)local_5c / 30.0;
    local_50 = (float)((float10)iVar3 / (fVar9 * (float10)30.0));
    local_5c = iVar3;
    if ((uint)*(ushort *)(param_1 + 0xe) < uVar4 + 1) {
      uVar6 = uVar4;
      if (*(ushort *)(param_1 + 0xc) < 2) {
        uVar6 = 1;
      }
      uVar7 = uVar6 + uVar4;
      if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
        uVar7 = (uint)DAT_0063fdc4;
      }
      uVar5 = FUN_004c3160();
      FUN_004c3bb0(*(int *)(param_1 + 8),
                   *(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 0xc,uVar5);
      FUN_0047bb80(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) * 0xc);
      local_70 = (undefined2)uVar7;
      *(undefined4 *)(param_1 + 8) = uVar5;
      *(undefined2 *)(param_1 + 0xe) = local_70;
    }
    pfVar1 = (float *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 0xc);
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = local_50;
      pfVar1[1] = local_4c;
      pfVar1[2] = local_48;
    }
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
    FUN_004780a0();
    FUN_004780a0();
    local_74 = local_74 + 2;
    puVar8 = puVar8 + 3;
    local_68 = local_68 + -1;
  } while (local_68 != 0);
  return;
}


