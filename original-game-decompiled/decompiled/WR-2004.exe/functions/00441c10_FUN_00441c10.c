
/* ==== FUN_00441c10 @ 00441c10 ==== 
 * signature: undefined FUN_00441c10(void)
 * body: 00441c10-0044203a
 */

undefined4 __thiscall
FUN_00441c10(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  undefined4 uVar11;
  float *pfVar12;
  uint *puVar13;
  float *pfVar14;
  float *pfVar15;
  uint *puVar16;
  float10 fVar17;
  uint *local_98;
  int *local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  float *local_84;
  float local_80;
  int local_7c;
  int local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  iVar10 = param_1[1];
  param_1[1] = iVar10 + -1;
  if ((-1 < iVar10 + -1) || (iVar10 = FUN_0042ee40(0,param_2,0,param_3), iVar10 == 0)) {
    local_5c[2] = param_2;
    local_5c[3] = param_3;
    FUN_00421440(param_2,param_4,&local_4c);
    FUN_00421440(param_3,param_5,&local_3c);
    FUN_00421e40(&local_4c,local_20);
    FUN_00421e40(&local_3c,local_10);
    fVar1 = (local_4c - local_3c) * (local_4c - local_3c) +
            (local_48 - local_38) * (local_48 - local_38) +
            (local_44 - local_34) * (local_44 - local_34);
    if (1e-06 < fVar1) {
      local_5c[0] = param_4;
      local_5c[1] = param_5;
      local_80 = 0.0;
      local_90 = 4;
      fVar2 = 1.0 / SQRT(fVar1);
      *(float *)(*param_1 + 0x54) = fVar1 * fVar2 - *(float *)(*param_1 + 0x50);
      iVar10 = *param_1;
      *(float *)(iVar10 + 0x60) = (local_4c - local_3c) * fVar2;
      *(float *)(iVar10 + 100) = (local_48 - local_38) * fVar2;
      *(float *)(iVar10 + 0x68) = (local_44 - local_34) * fVar2;
      iVar10 = *(int *)(param_4 + 8);
      iVar5 = *(int *)(param_5 + 8);
      iVar6 = *param_1;
      *(float *)(iVar6 + 0x58) =
           (*(float *)(iVar10 + 0x5c) - *(float *)(iVar5 + 0x5c)) * *(float *)(iVar6 + 0x60) +
           (*(float *)(iVar10 + 100) - *(float *)(iVar5 + 100)) * *(float *)(iVar6 + 0x68) +
           (*(float *)(iVar10 + 0x60) - *(float *)(iVar5 + 0x60)) * *(float *)(iVar6 + 100);
      local_84 = (float *)0x0;
      local_98 = (uint *)0x0;
      local_88 = 0;
      local_94 = (int *)0x0;
      local_8c = 0;
      local_7c = 0;
      pfVar12 = (float *)register0x00000010;
      do {
        pfVar14 = pfVar12 + -4;
        puVar13 = *(uint **)((int)local_5c + local_7c + 8);
        piVar7 = *(int **)((int)local_5c + local_7c);
        iVar10 = (*puVar13 & 0xffff) * 0x10;
        fVar8 = *pfVar14 - *(float *)(iVar10 + *piVar7);
        pfVar15 = (float *)(iVar10 + *piVar7);
        fVar1 = pfVar12[-3];
        puVar13 = (uint *)((int)puVar13 + *(int *)(&DAT_0062d90c + ((uint)puVar13 & 0xc)));
        fVar2 = pfVar15[1];
        fVar3 = pfVar12[-2];
        fVar4 = pfVar15[2];
        puVar16 = (uint *)(*(int *)(&DAT_0062d90c +
                                   ((uint)(puVar13 + ((int)(*puVar13 << 1) >> 0x11)) & 0xc)) +
                          (int)(puVar13 + ((int)(*puVar13 << 1) >> 0x11)));
        local_2c = (fVar3 - fVar4) * pfVar15[2] + (fVar1 - fVar2) * pfVar15[1] + fVar8 * *pfVar15;
        while( true ) {
          iVar10 = (*puVar16 & 0xffff) * 0x10;
          pfVar12 = (float *)(iVar10 + *piVar7);
          fVar9 = (fVar8 * *pfVar12 +
                  (fVar3 - fVar4) * pfVar12[2] + (fVar1 - fVar2) * *(float *)(iVar10 + 4 + *piVar7))
                  - local_2c;
          if (0.0 < fVar9) {
            fVar17 = (float10)FUN_0041e750((*pfVar12 - *pfVar15) * (*pfVar12 - *pfVar15) +
                                           (pfVar12[1] - pfVar15[1]) * (pfVar12[1] - pfVar15[1]) +
                                           (pfVar12[2] - pfVar15[2]) * (pfVar12[2] - pfVar15[2]));
            fVar17 = fVar17 * (float10)fVar9;
            if ((float10)local_80 < fVar17) {
              local_80 = (float)fVar17;
              local_88 = *(undefined4 *)((int)local_5c + local_90 + 8);
              local_8c = *(int *)((int)local_5c + local_90);
              local_98 = puVar16;
              local_94 = piVar7;
              local_84 = pfVar14;
            }
          }
          if (puVar16 == puVar13) break;
          puVar16 = (uint *)((int)(puVar16 + ((int)(*puVar16 << 1) >> 0x11)) +
                            *(int *)(&DAT_0062d90c +
                                    ((uint)(puVar16 + ((int)(*puVar16 << 1) >> 0x11)) & 0xc)));
        }
        local_7c = local_7c + 4;
        local_90 = local_90 + -4;
        pfVar12 = pfVar14;
      } while (local_7c < 5);
      if ((local_98 != (uint *)0x0) &&
         (FUN_00420420(local_94[1],local_98,local_84,&local_28), local_24 < 0.0 == (local_24 == 0.0)
         )) {
        iVar10 = *param_1;
        if (0.0 <= local_28) {
          if (*(int *)(local_8c + 0x10) !=
              (*(uint *)(iVar10 + 0x14) >> 8 & 3) * 0x1c + 0x18 + iVar10) {
            *(uint *)(iVar10 + 0x14) = *(uint *)(iVar10 + 0x14) ^ 0x100;
          }
          uVar11 = FUN_004425c0(local_88,local_98,local_8c,local_94);
          return uVar11;
        }
        if (local_94[4] != (*(uint *)(iVar10 + 0x14) >> 8 & 3) * 0x1c + 0x18 + iVar10) {
          *(uint *)(iVar10 + 0x14) = *(uint *)(iVar10 + 0x14) ^ 0x100;
        }
        uVar11 = FUN_00441c10(local_98,local_88,local_94,local_8c);
        return uVar11;
      }
      iVar10 = *(int *)(param_4 + 0x10);
      *(undefined4 *)(iVar10 + 0x14) = param_2;
      *(undefined2 *)(iVar10 + 0x1a) = 0;
      iVar10 = *(int *)(param_5 + 0x10);
      *(undefined2 *)(iVar10 + 0x1a) = 0;
      *(undefined4 *)(iVar10 + 0x14) = param_3;
      return 1;
    }
  }
  return 2;
}


