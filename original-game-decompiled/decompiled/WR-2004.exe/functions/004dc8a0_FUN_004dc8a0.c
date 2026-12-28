
/* ==== FUN_004dc8a0 @ 004dc8a0 ==== 
 * signature: undefined FUN_004dc8a0(void)
 * body: 004dc8a0-004dcaf8
 */

void __fastcall FUN_004dc8a0(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  float10 fVar9;
  int local_70;
  undefined2 local_6c;
  int local_68;
  undefined4 local_64;
  int local_5c;
  int local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  char *local_40 [5];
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
  local_40[0] = s_LOOK_FORWARD_0063810c;
  local_40[1] = (char *)0x1;
  local_40[2] = s_LOOK_BACKWARD_006380fc;
  local_40[3] = (char *)0x2;
  local_40[4] = s_TURN_BACKWARD_006380ec;
  FUN_00480530();
  FUN_0047ff00();
  local_64 = FUN_00477bd0();
  *(undefined2 *)(param_1 + 0xc) = 0;
  local_70 = 0;
  puVar8 = &local_28;
  do {
    FUN_00475330(&local_68,s__d___d___f_006380c8,puVar8[-1],*puVar8,(double)(float)puVar8[1]);
    FUN_00478330(local_40[local_70 * 2],local_68 + 6);
    FUN_00479110();
    FUN_00479ef0();
    FUN_00475e70();
    iVar2 = FUN_00479fc0(local_58 + 6,local_54,0);
    iVar3 = FUN_00479fc0(local_58 + 6,local_54,1);
    local_5c = iVar3;
    fVar9 = (float10)FUN_00479f10(local_58 + 6,local_54,2);
    iVar3 = iVar3 - iVar2;
    uVar4 = (uint)*(ushort *)(param_1 + 0xc);
    local_4c = (float)iVar2 * 0.033333335;
    local_48 = (float)local_5c * 0.033333335;
    local_50 = (float)((float10)iVar3 / (fVar9 * (float10)30.0));
    local_5c = iVar3;
    if ((uint)*(ushort *)(param_1 + 0xe) < uVar4 + 1) {
      uVar7 = uVar4;
      if (uVar4 < 2) {
        uVar7 = 1;
      }
      uVar5 = uVar4 + uVar7;
      if ((uint)DAT_00631b00 < uVar4 + uVar7) {
        uVar5 = (uint)DAT_00631b00;
      }
      uVar6 = FUN_004ded50();
      FUN_0048bfc0(*(int *)(param_1 + 8),
                   *(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 0xc,uVar6);
      FUN_00479a20(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) * 0xc);
      local_6c = (undefined2)uVar5;
      *(undefined4 *)(param_1 + 8) = uVar6;
      *(undefined2 *)(param_1 + 0xe) = local_6c;
    }
    pfVar1 = (float *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 0xc);
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = local_50;
      pfVar1[1] = local_4c;
      pfVar1[2] = local_48;
    }
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
    FUN_00475e70();
    FUN_00475e70();
    local_70 = local_70 + 1;
    puVar8 = puVar8 + 3;
  } while (local_70 < 3);
  return;
}


