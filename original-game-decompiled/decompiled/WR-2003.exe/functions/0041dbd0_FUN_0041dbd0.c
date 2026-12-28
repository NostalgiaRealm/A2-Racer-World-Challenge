
/* ==== FUN_0041dbd0 @ 0041dbd0 ==== 
 * signature: undefined FUN_0041dbd0(void)
 * body: 0041dbd0-0041dfd3
 */

undefined4 __thiscall FUN_0041dbd0(float *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_20 [16];
  float local_10 [4];
  
  iVar3 = (int)(short)param_2[3];
  if (iVar3 == 2) {
    puVar7 = (uint *)(param_2 + 5);
    FUN_004215f0(puVar7,param_2,&local_40);
    iVar3 = (*puVar7 & 0xffff) * 0x10 + *param_2;
    pfVar4 = (float *)(iVar3 + (int)param_2);
    fVar1 = local_40 * *pfVar4 +
            local_3c * pfVar4[1] + local_38 * *(float *)(iVar3 + 8 + (int)param_2);
    fVar2 = (local_40 * *param_1 + local_3c * param_1[1] + local_38 * param_1[2]) - fVar1;
    fVar1 = (local_40 * param_1[8] + local_3c * param_1[9] + local_38 * param_1[10]) - fVar1;
    if (fVar1 * fVar2 < 0.0) {
      fVar1 = fVar2 / (fVar2 - fVar1);
      FUN_0041edc0(param_1,param_1 + 8,fVar1);
      FUN_00420b80(param_2,puVar7,local_20,&local_30);
      if ((((uint)local_2c | (uint)local_28 | (uint)local_30) & 0x80000000) == 0) {
        if (fVar2 < 0.0) {
          local_3c = local_3c * -1.0;
          local_38 = local_38 * -1.0;
          local_40 = local_40 * -1.0;
        }
        FUN_0041ee80();
        (*(code *)**(undefined4 **)param_1[0x10])
                  (param_1[0x11],param_2,param_2 + 4,fVar1 * param_1[0x12],&local_40);
        return 1;
      }
    }
  }
  else {
    local_30 = param_1[0xc];
    iVar8 = 0;
    local_2c = param_1[0xd];
    local_28 = param_1[0xe];
    if (0 < iVar3) {
      puVar7 = (uint *)(param_2 + 5);
      while ((FUN_004215f0(puVar7,param_2,&local_40),
             -1e-06 < local_40 * local_30 + local_3c * local_2c + local_38 * local_28 ||
             (iVar5 = (*puVar7 & 0xffff) * 0x10 + *param_2, pfVar4 = (float *)(iVar5 + (int)param_2)
             , fVar1 = local_40 * *pfVar4 +
                       local_3c * pfVar4[1] + local_38 * *(float *)(iVar5 + 8 + (int)param_2),
             (local_40 * *param_1 + local_3c * param_1[1] + local_38 * param_1[2]) - fVar1 <= 0.0)))
      {
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 4;
        if (iVar3 <= iVar8) {
          return 0;
        }
      }
      if ((((local_40 * param_1[8] + local_3c * param_1[9] + local_38 * param_1[10]) - fVar1 <= 0.0)
          && (puVar7 != (uint *)0x0)) && (local_44 = (short)param_2[3] + -1, -1 < local_44)) {
        while (FUN_004215f0(puVar7,param_2,&local_40),
              local_40 * local_30 + local_3c * local_2c + local_38 * local_28 <= -1e-06) {
          iVar3 = (*puVar7 & 0xffff) * 0x10 + *param_2;
          pfVar4 = (float *)(iVar3 + (int)param_2);
          fVar1 = local_40 * *pfVar4 +
                  local_3c * pfVar4[1] + local_38 * *(float *)(iVar3 + 8 + (int)param_2);
          fVar2 = (local_40 * *param_1 + local_3c * param_1[1] + local_38 * param_1[2]) - fVar1;
          fVar1 = (local_40 * param_1[8] + local_3c * param_1[9] + local_38 * param_1[10]) - fVar1;
          if (0.0 <= fVar1 * fVar2) {
            return 0;
          }
          fVar2 = fVar2 / (fVar2 - fVar1);
          FUN_0041edc0(param_1,param_1 + 8,fVar2);
          FUN_00420b80(param_2,puVar7,local_20,local_10);
          iVar3 = 0;
          pfVar4 = local_10;
          puVar6 = puVar7;
          while( true ) {
            if (2 < iVar3) {
              fVar1 = param_1[0x12];
              FUN_0041ee80();
              (*(code *)**(undefined4 **)param_1[0x10])
                        (param_1[0x11],param_2,(uint)puVar7 & 0xfffffff0,fVar2 * fVar1,&local_40);
              return 1;
            }
            if (*pfVar4 <= 0.0) break;
            puVar6 = (uint *)((int)puVar6 + *(int *)(&DAT_0063b9ec + ((uint)puVar6 & 0xc)));
            iVar3 = iVar3 + 1;
            pfVar4 = pfVar4 + 1;
          }
          local_44 = local_44 + -1;
          puVar7 = puVar6 + ((int)(*puVar6 << 1) >> 0x11);
          if (local_44 < 0) {
            return 0;
          }
        }
      }
    }
  }
  return 0;
}


