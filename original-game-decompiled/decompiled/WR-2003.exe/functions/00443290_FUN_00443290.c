
/* ==== FUN_00443290 @ 00443290 ==== 
 * signature: undefined FUN_00443290(void)
 * body: 00443290-004436d5
 */

undefined4 __thiscall
FUN_00443290(int *param_1,uint param_2,undefined4 param_3,int param_4,int param_5)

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
  float *local_94;
  int *local_90;
  int local_8c;
  undefined4 local_88;
  int local_84;
  float local_78;
  int local_74;
  uint local_5c [2];
  float local_54;
  int local_50 [2];
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  iVar10 = param_1[1];
  param_1[1] = iVar10 + -1;
  if ((-1 < iVar10 + -1) || (iVar10 = FUN_0042fb40(0,param_2,0,param_3), iVar10 == 0)) {
    local_5c[0] = param_2;
    local_5c[1] = param_3;
    FUN_00421ba0(param_2,param_4,&local_48);
    FUN_00421ba0(param_3,param_5,&local_38);
    FUN_004225f0(&local_48,local_20);
    FUN_004225f0(&local_38,local_10);
    fVar1 = (local_48 - local_38) * (local_48 - local_38) +
            (local_44 - local_34) * (local_44 - local_34) +
            (local_40 - local_30) * (local_40 - local_30);
    if (1e-06 < fVar1) {
      local_50[0] = param_4;
      local_50[1] = param_5;
      local_78 = 0.0;
      fVar2 = 1.0 / SQRT(fVar1);
      *(float *)(*param_1 + 0x54) = fVar2 * fVar1 - *(float *)(*param_1 + 0x50);
      iVar10 = *param_1;
      *(float *)(iVar10 + 0x68) = (local_40 - local_30) * fVar2;
      *(float *)(iVar10 + 0x60) = (local_48 - local_38) * fVar2;
      *(float *)(iVar10 + 100) = (local_44 - local_34) * fVar2;
      iVar10 = *(int *)(param_4 + 8);
      iVar5 = *(int *)(param_5 + 8);
      iVar6 = *param_1;
      *(float *)(iVar6 + 0x58) =
           (*(float *)(iVar10 + 0x5c) - *(float *)(iVar5 + 0x5c)) * *(float *)(iVar6 + 0x60) +
           (*(float *)(iVar10 + 100) - *(float *)(iVar5 + 100)) * *(float *)(iVar6 + 0x68) +
           (*(float *)(iVar10 + 0x60) - *(float *)(iVar5 + 0x60)) * *(float *)(iVar6 + 100);
      local_94 = (float *)0x0;
      local_98 = (uint *)0x0;
      local_88 = 0;
      local_90 = (int *)0x0;
      local_8c = 0;
      local_74 = 0;
      local_84 = 0;
      pfVar12 = (float *)register0x00000010;
      do {
        pfVar14 = pfVar12 + -4;
        puVar13 = *(uint **)((int)local_5c + local_74);
        piVar7 = *(int **)((int)local_50 + local_74);
        iVar10 = (*puVar13 & 0xffff) * 0x10;
        fVar8 = *pfVar14 - *(float *)(iVar10 + *piVar7);
        pfVar15 = (float *)(iVar10 + *piVar7);
        fVar1 = pfVar12[-3];
        fVar2 = pfVar15[1];
        fVar3 = pfVar12[-2];
        fVar4 = pfVar15[2];
        puVar13 = (uint *)((int)puVar13 + *(int *)(&DAT_0063b9fc + ((uint)puVar13 & 0xc)));
        puVar16 = (uint *)(*(int *)(&DAT_0063b9fc +
                                   ((uint)(puVar13 + ((int)(*puVar13 << 1) >> 0x11)) & 0xc)) +
                          (int)(puVar13 + ((int)(*puVar13 << 1) >> 0x11)));
        local_54 = (fVar3 - fVar4) * pfVar15[2] + (fVar1 - fVar2) * pfVar15[1] + fVar8 * *pfVar15;
        while( true ) {
          iVar10 = (*puVar16 & 0xffff) * 0x10;
          pfVar12 = (float *)(iVar10 + *piVar7);
          fVar9 = ((fVar3 - fVar4) * pfVar12[2] +
                  (fVar1 - fVar2) * pfVar12[1] + fVar8 * *(float *)(iVar10 + *piVar7)) - local_54;
          if (0.0 < fVar9) {
            fVar17 = (float10)FUN_0041edb0((*pfVar12 - *pfVar15) * (*pfVar12 - *pfVar15) +
                                           (pfVar12[1] - pfVar15[1]) * (pfVar12[1] - pfVar15[1]) +
                                           (pfVar12[2] - pfVar15[2]) * (pfVar12[2] - pfVar15[2]));
            fVar17 = fVar17 * (float10)fVar9;
            if ((float10)local_78 < fVar17) {
              local_78 = (float)fVar17;
              local_88 = *(undefined4 *)((int)local_5c + local_84 + 4);
              local_8c = *(int *)((int)local_50 + local_84 + 4);
              local_98 = puVar16;
              local_94 = pfVar14;
              local_90 = piVar7;
            }
          }
          if (puVar16 == puVar13) break;
          puVar16 = (uint *)((int)(puVar16 + ((int)(*puVar16 << 1) >> 0x11)) +
                            *(int *)(&DAT_0063b9fc +
                                    ((uint)(puVar16 + ((int)(*puVar16 << 1) >> 0x11)) & 0xc)));
        }
        local_74 = local_74 + 4;
        local_84 = local_84 + -4;
        pfVar12 = pfVar14;
      } while (local_74 < 5);
      if ((local_98 != (uint *)0x0) &&
         (FUN_00420ac0(local_90[1],local_98,local_94,&local_28), 0.0 < local_24)) {
        iVar10 = *param_1;
        if (0.0 <= local_28) {
          if (*(int *)(local_8c + 0x10) !=
              iVar10 + 0x18 + (*(uint *)(iVar10 + 0x14) >> 8 & 3) * 0x1c) {
            *(uint *)(iVar10 + 0x14) = *(uint *)(iVar10 + 0x14) ^ 0x100;
          }
          uVar11 = FUN_00443c80(local_88,local_98,local_8c,local_90);
          return uVar11;
        }
        if (local_90[4] != iVar10 + 0x18 + (*(uint *)(iVar10 + 0x14) >> 8 & 3) * 0x1c) {
          *(uint *)(iVar10 + 0x14) = *(uint *)(iVar10 + 0x14) ^ 0x100;
        }
        uVar11 = FUN_00443290(local_98,local_88,local_90,local_8c);
        return uVar11;
      }
      iVar10 = *(int *)(param_4 + 0x10);
      *(uint *)(iVar10 + 0x14) = param_2;
      *(undefined2 *)(iVar10 + 0x1a) = 0;
      iVar10 = *(int *)(param_5 + 0x10);
      *(undefined2 *)(iVar10 + 0x1a) = 0;
      *(undefined4 *)(iVar10 + 0x14) = param_3;
      return 1;
    }
  }
  return 2;
}


