
/* ==== FUN_00480860 @ 00480860 ==== 
 * signature: undefined FUN_00480860(void)
 * body: 00480860-00480b18
 */

void __fastcall FUN_00480860(int param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float local_84;
  float local_80;
  float local_7c;
  float *local_78;
  float *local_74;
  int local_70;
  undefined4 local_6c;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_40;
  undefined1 local_38 [16];
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  undefined1 local_10 [16];
  
  if (8 < *(ushort *)(param_1 + 0x24)) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x24);
    if (uVar3 != 0) {
      local_74 = (float *)(*(int *)(param_1 + 0x20) + 0xc);
      local_70 = 1;
      do {
        local_84 = local_74[-3];
        local_80 = local_74[-2];
        local_7c = 0.0;
        pfVar4 = local_74;
        iVar6 = local_70;
        if (local_70 < (int)uVar3) {
          do {
            local_40 = pfVar4[1];
            local_78 = pfVar4;
            if (((0.001 <= ABS(local_84 - *pfVar4)) || (0.001 <= ABS(local_80 - local_40))) ||
               (0.001 <= ABS(local_7c))) {
              local_4c = local_84 - *pfVar4;
              local_64 = local_80 - local_40;
              local_60 = SQRT(local_4c * local_4c + local_7c * local_7c + local_64 * local_64);
              if (local_60 <= 1e-06) {
                local_60 = 0.0;
                local_4c = 0.0;
                local_50 = 0.0;
              }
              else {
                local_60 = 1.0 / local_60;
                local_4c = local_4c * local_60;
                local_50 = local_64 * local_60;
                local_60 = local_7c * local_60;
              }
              local_6c = 0;
              local_50 = local_50 - 0.0;
              local_48 = 0;
              local_4c = 0.0 - local_4c;
              fVar8 = (float10)FUN_00408830();
              if (fVar8 <= (float10)1e-06) {
                FUN_0040e7d0(0,0,0);
              }
              else {
                FUN_0040de60(&local_5c,(float)fVar8);
              }
              FUN_00591ec0(&local_5c,&local_84);
              cVar2 = FUN_00480b20(local_38,param_1 + 0x18);
              if (cVar2 == '\0') {
                puVar7 = *(undefined4 **)(param_1 + 0x20);
                iVar5 = 0;
                if (*(short *)(param_1 + 0x24) != 0) {
                  do {
                    FUN_0040e7d0(*puVar7,puVar7[1],0);
                    cVar2 = FUN_00480bf0(local_38,local_28,0x3c23d70a);
                    if (cVar2 == '\0') goto LAB_00480a68;
                    iVar5 = iVar5 + 1;
                    puVar7 = puVar7 + 3;
                  } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x24));
                }
                FUN_0048db70(local_38);
              }
              else {
LAB_00480a68:
                FUN_0040e7d0(-local_5c,-local_58,-local_54);
                FUN_00591ec0(local_1c,&local_84);
                FUN_00480640(local_10);
              }
            }
            iVar6 = iVar6 + 1;
            local_78 = local_78 + 3;
            pfVar4 = local_78;
          } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x24));
        }
        uVar3 = (uint)*(ushort *)(param_1 + 0x24);
        iVar6 = local_70 + 1;
        local_74 = local_74 + 3;
        bVar1 = local_70 < (int)uVar3;
        local_70 = iVar6;
      } while (bVar1);
    }
    if (*(ushort *)(param_1 + 0x1c) < 4) {
      FUN_0048dc80(1);
    }
  }
  return;
}


