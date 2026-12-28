
/* ==== FUN_0047e880 @ 0047e880 ==== 
 * signature: undefined FUN_0047e880(void)
 * body: 0047e880-0047eb3a
 */

void __fastcall FUN_0047e880(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float local_84;
  float local_80;
  float local_7c;
  float *local_78;
  float *local_74;
  int local_70;
  int local_6c;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  undefined1 local_38 [16];
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  undefined1 local_10 [16];
  
  if (8 < *(ushort *)(param_1 + 0x24)) {
    uVar6 = (uint)*(ushort *)(param_1 + 0x24);
    if (uVar6 != 0) {
      local_74 = (float *)(*(int *)(param_1 + 0x20) + 0xc);
      local_70 = 1;
      do {
        local_84 = local_74[-3];
        local_80 = local_74[-2];
        local_7c = 0.0;
        pfVar7 = local_74;
        local_6c = local_70;
        if (local_70 < (int)uVar6) {
          do {
            local_40 = pfVar7[1];
            local_78 = pfVar7;
            if (((0.001 <= ABS(local_84 - *pfVar7)) || (0.001 <= ABS(local_80 - local_40))) ||
               (0.001 <= ABS(local_7c))) {
              fVar2 = local_84 - *pfVar7;
              local_64 = local_80 - local_40;
              local_60 = local_7c;
              fVar4 = SQRT(fVar2 * fVar2 + local_64 * local_64 + local_7c * local_7c);
              if (fVar4 <= 1e-06) {
                fVar2 = 0.0;
                fVar3 = 0.0;
                fVar4 = 0.0;
              }
              else {
                fVar4 = 1.0 / fVar4;
                fVar2 = fVar2 * fVar4;
                fVar3 = local_64 * fVar4;
                fVar4 = local_7c * fVar4;
              }
              local_50 = fVar3 - fVar4 * 0.0;
              local_4c = fVar4 * 0.0 - fVar2;
              local_48 = fVar2 * 0.0 - fVar3 * 0.0;
              fVar10 = (float10)FUN_00408710();
              if (fVar10 <= (float10)1e-06) {
                FUN_004fa7b0(0,0,0);
              }
              else {
                FUN_0040dc60(&local_5c,(float)fVar10);
              }
              FUN_0058b260(&local_5c,&local_84);
              cVar5 = FUN_0047eb40(local_38,param_1 + 0x18);
              if (cVar5 == '\0') {
                puVar9 = *(undefined4 **)(param_1 + 0x20);
                if (*(short *)(param_1 + 0x24) != 0) {
                  iVar8 = 0;
                  do {
                    FUN_004fa7b0(*puVar9,puVar9[1],0);
                    cVar5 = FUN_0047ec10(local_38,local_28,0x3c23d70a);
                    if (cVar5 == '\0') goto LAB_0047ea88;
                    iVar8 = iVar8 + 1;
                    puVar9 = puVar9 + 3;
                  } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x24));
                }
                FUN_0048b930(local_38);
              }
              else {
LAB_0047ea88:
                FUN_004fa7b0(-local_5c,-local_58,-local_54);
                FUN_0058b260(local_1c,&local_84);
                FUN_0047e650(local_10);
              }
            }
            local_6c = local_6c + 1;
            local_78 = local_78 + 3;
            pfVar7 = local_78;
          } while (local_6c < (int)(uint)*(ushort *)(param_1 + 0x24));
        }
        uVar6 = (uint)*(ushort *)(param_1 + 0x24);
        iVar8 = local_70 + 1;
        local_74 = local_74 + 3;
        bVar1 = local_70 < (int)uVar6;
        local_70 = iVar8;
      } while (bVar1);
    }
    if (*(ushort *)(param_1 + 0x1c) < 4) {
      FUN_004f79d0(1);
    }
  }
  return;
}


