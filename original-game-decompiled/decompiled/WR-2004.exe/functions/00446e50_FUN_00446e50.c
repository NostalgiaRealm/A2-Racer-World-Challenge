
/* ==== FUN_00446e50 @ 00446e50 ==== 
 * signature: undefined FUN_00446e50(void)
 * body: 00446e50-00447151
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00446e50(int param_1,int param_2,int *param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  float10 fVar12;
  float10 fVar13;
  int local_64;
  float local_60;
  int local_5c;
  float local_58;
  int local_54;
  float local_50;
  undefined1 local_40 [32];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  iVar7 = *(int *)(param_1 + 4) * *(int *)(param_1 + 8) + -1;
  while (-1 < iVar7) {
    iVar7 = iVar7 + -1;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 4 + iVar7 * 4) = 0;
  }
  local_5c = 0;
  local_64 = 0;
  if (*(short *)(param_1 + 0x26) != 0) {
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x28) + local_64 * 4);
      local_60 = 0.0;
      if (*(int *)(iVar7 + 0x70) != 0) {
        fVar12 = (float10)FUN_00451ed0(iVar7 + 0xb8);
        fVar13 = (float10)FUN_00451ed0(iVar7);
        local_60 = (float)(fVar13 + (float10)(float)fVar12);
      }
      if (*(int *)(iVar7 + 0x74) != 0) {
        fVar12 = (float10)FUN_00451ed0(iVar7 + 200);
        fVar13 = (float10)FUN_00451ed0(iVar7);
        local_60 = (float)((float10)local_60 - (fVar13 + (float10)(float)fVar12));
      }
      fVar5 = DAT_00655534 - *(float *)(iVar7 + 100);
      fVar6 = 1.0;
      if (fVar5 < 0.0) {
        fVar6 = 20.0;
      }
      *(float *)(*(int *)(param_1 + 0x10) + local_64 * 4) = fVar6 * fVar5 + local_60;
      if (*(int *)(iVar7 + 0x60) != 0) {
        *param_3 = local_64;
        param_3 = param_3 + 1;
        local_5c = local_5c + 1;
      }
      iVar2 = *(int *)(iVar7 + 0x70);
      if (iVar2 != 0) {
        FUN_004474b0(iVar7 + 0xb8,iVar2 + 0x34);
        FUN_0041fc10(local_40);
        FUN_00437590(iVar7,*(float *)(iVar2 + 0x40) * -1.0);
        iVar2 = *(int *)(iVar7 + 0x58);
        iVar10 = *(int *)(iVar7 + 0x70);
        local_54 = 0;
        if (*(short *)(iVar2 + 2) != 0) {
          do {
            iVar9 = (int)*(short *)(*(int *)(*(int *)(*(int *)(iVar2 + 4) + local_54 * 4) + 0x40) +
                                   0x50);
            if (-1 < iVar9) {
              iVar3 = *(int *)(*(int *)(param_1 + 0x28) + iVar9 * 4);
              bVar11 = *(int *)(iVar3 + 0x70) != iVar10;
              if (bVar11) {
                local_58 = 1.0;
              }
              else {
                local_58 = -1.0;
              }
              uVar8 = (uint)bVar11;
              if (*(int *)(iVar3 + 0x70 + uVar8 * 4) != 0) {
                fVar12 = (float10)FUN_00451ed0(uVar8 * 0x10 + 0xb8 + iVar3);
                fVar13 = (float10)FUN_00451ed0(iVar3);
                pfVar1 = (float *)(*(int *)(param_1 + 0xc) +
                                  (*(int *)(param_1 + 8) * iVar9 + local_64) * 4);
                *pfVar1 = (float)((fVar13 + (float10)(float)fVar12) * (float10)local_58 +
                                 (float10)*pfVar1);
              }
            }
            local_54 = local_54 + 1;
          } while (local_54 < (int)(uint)*(ushort *)(iVar2 + 2));
        }
      }
      iVar2 = *(int *)(iVar7 + 0x74);
      if (iVar2 != 0) {
        FUN_004474b0(iVar7 + 200,iVar2 + 0x34);
        FUN_00437590(iVar7,*(undefined4 *)(iVar2 + 0x40));
        iVar2 = *(int *)(iVar7 + 0x5c);
        iVar7 = *(int *)(iVar7 + 0x74);
        iVar10 = 0;
        if (*(short *)(iVar2 + 2) != 0) {
          do {
            iVar9 = (int)*(short *)(*(int *)(*(int *)(*(int *)(iVar2 + 4) + iVar10 * 4) + 0x40) +
                                   0x50);
            if (-1 < iVar9) {
              iVar3 = *(int *)(*(int *)(param_1 + 0x28) + iVar9 * 4);
              bVar11 = *(int *)(iVar3 + 0x70) != iVar7;
              if (bVar11) {
                local_50 = 1.0;
              }
              else {
                local_50 = -1.0;
              }
              uVar8 = (uint)bVar11;
              if (*(int *)(iVar3 + 0x70 + uVar8 * 4) != 0) {
                fVar12 = (float10)FUN_00447160(iVar3,uVar8,local_10,local_20);
                pfVar1 = (float *)(*(int *)(param_1 + 0xc) +
                                  (*(int *)(param_1 + 8) * iVar9 + local_64) * 4);
                *pfVar1 = (float)(fVar12 * (float10)local_50 + (float10)*pfVar1);
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)(uint)*(ushort *)(iVar2 + 2));
        }
      }
      local_64 = local_64 + 1;
    } while (local_64 < (int)(uint)*(ushort *)(param_1 + 0x26));
  }
  iVar7 = 0;
  for (puVar4 = *(undefined4 **)(param_2 + 0x20); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)*puVar4) {
    if ((-1 < *(short *)(puVar4[0x10] + 0x50)) && (*(short *)(puVar4[0x10] + 0x50) != iVar7)) {
      _DAT_00000000 = 0;
    }
    iVar7 = iVar7 + 1;
  }
  return local_5c;
}


