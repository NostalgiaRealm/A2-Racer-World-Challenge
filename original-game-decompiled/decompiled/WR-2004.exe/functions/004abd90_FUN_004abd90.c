
/* ==== FUN_004abd90 @ 004abd90 ==== 
 * signature: undefined FUN_004abd90(void)
 * body: 004abd90-004abf01
 */

uint __thiscall
FUN_004abd90(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  ushort uVar1;
  float fVar2;
  undefined4 in_EAX;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint local_50;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *(ushort *)(param_1 + 0xc);
  uVar6 = CONCAT22((short)((uint)in_EAX >> 0x10),uVar1);
  if (uVar1 != 0) {
    local_50 = 0;
    uVar6 = 0;
    if (uVar1 / 3 != 0) {
      local_24 = *param_2;
      local_20 = param_2[1];
      local_1c = (float)param_2[2];
      local_18 = *param_3;
      local_14 = param_3[1];
      local_10 = param_3[2];
      local_c = *param_4;
      local_8 = param_4[1];
      local_4 = param_4[2];
      puVar8 = (undefined4 *)(*(int *)(param_1 + 8) + 0xc);
      param_2 = (undefined4 *)*(int *)(param_1 + 8);
      do {
        local_40 = *(float *)((int)param_2 + 8);
        local_3c = *puVar8;
        local_38 = puVar8[1];
        local_34 = puVar8[2];
        local_2c = puVar8[4];
        local_30 = puVar8[3];
        local_28 = puVar8[5];
        uVar6 = 0;
        pfVar4 = &local_40;
        iVar5 = 3;
        do {
          pfVar3 = &local_1c;
          iVar7 = 3;
          do {
            fVar2 = SQRT((pfVar4[-2] - pfVar3[-2]) * (pfVar4[-2] - pfVar3[-2]) +
                         (pfVar4[-1] - pfVar3[-1]) * (pfVar4[-1] - pfVar3[-1]) +
                         (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3));
            local_2c = CONCAT22((short)((uint)local_2c >> 0x10),
                                (ushort)(fVar2 < 0.001) << 8 | (ushort)NAN(fVar2) << 10 |
                                (ushort)(fVar2 == 0.001) << 0xe);
            if (fVar2 < 0.001) {
              uVar6 = uVar6 + 1;
            }
            pfVar3 = pfVar3 + 3;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          pfVar4 = pfVar4 + 3;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        if (2 < uVar6) {
          return CONCAT31((int3)((uint)local_2c >> 8),1);
        }
        uVar6 = local_50 + 1;
        param_2 = (undefined4 *)((int)param_2 + 0x24);
        puVar8 = puVar8 + 9;
        local_50 = uVar6;
      } while (uVar6 < uVar1 / 3);
    }
  }
  return uVar6 & 0xffffff00;
}


