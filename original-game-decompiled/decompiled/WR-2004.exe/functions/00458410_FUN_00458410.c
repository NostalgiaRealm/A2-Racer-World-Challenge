
/* ==== FUN_00458410 @ 00458410 ==== 
 * signature: undefined FUN_00458410(void)
 * body: 00458410-004585de
 */

void __fastcall FUN_00458410(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  uint uVar8;
  float10 fVar9;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  if ((*(char *)(param_1 + 0x50) != '\0') &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0xec),
     *(ushort *)(param_1 + 0x48) < *(ushort *)(iVar1 + 10))) {
    iVar2 = *(int *)(param_1 + 0x4c);
    local_1c = 0.0;
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0xc) != 0) {
        fVar9 = (float10)FUN_0044ae40(*(undefined4 *)(param_1 + 0x28),*(int *)(iVar2 + 0xc),
                                      *(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 8),
                                      param_1 + 0x38);
        local_1c = (float)fVar9;
      }
    }
    iVar2 = *(int *)(param_1 + 0x4c);
    local_18 = 0.0;
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x18) != 0) {
        fVar9 = (float10)FUN_0044ae40(*(undefined4 *)(param_1 + 0x28),*(int *)(iVar2 + 0x18),
                                      *(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x14),
                                      param_1 + 0x40);
        local_18 = (float)fVar9;
      }
    }
    iVar2 = *(int *)(param_1 + 0x4c);
    local_14 = 1.0;
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x24) != 0) {
        fVar9 = (float10)FUN_0044ae40(*(undefined4 *)(param_1 + 0x28),*(int *)(iVar2 + 0x24),
                                      *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x20),
                                      param_1 + 0x3c);
        local_14 = (float)fVar9;
      }
    }
    iVar2 = *(int *)(param_1 + 0x4c);
    local_10 = 1.0;
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x30) != 0) {
        fVar9 = (float10)FUN_0044ae40(*(undefined4 *)(param_1 + 0x28),*(int *)(iVar2 + 0x30),
                                      *(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar2 + 0x2c),
                                      param_1 + 0x44);
        local_10 = (float)fVar9;
      }
    }
    iVar2 = *(int *)(param_1 + 0x4c);
    fVar3 = *(float *)(iVar2 + 0x38);
    fVar5 = local_14 / *(float *)(iVar2 + 0x40);
    fVar4 = *(float *)(iVar2 + 0x3c);
    fVar6 = local_10 / *(float *)(iVar2 + 0x44);
    pfVar7 = (float *)FUN_0057a190(*(undefined2 *)(param_1 + 0x48));
    if (*(ushort *)(iVar1 + 8) != 0) {
      uVar8 = (uint)*(ushort *)(iVar1 + 8);
      do {
        uVar8 = uVar8 - 1;
        *pfVar7 = fVar5 * *pfVar7 + ((1.0 - fVar5) * 0.5 - (local_1c - fVar3 * fVar5));
        pfVar7[1] = fVar6 * pfVar7[1] + (1.0 - fVar6) * 0.5 + (local_18 - fVar4 * fVar6);
        pfVar7 = pfVar7 + 2;
      } while (uVar8 != 0);
    }
    iVar2 = *(int *)(param_1 + 0x4c);
    *(float *)(iVar2 + 0x38) = local_1c;
    *(float *)(iVar2 + 0x3c) = local_18;
    *(float *)(iVar2 + 0x40) = local_14;
    *(float *)(iVar2 + 0x44) = local_10;
    *(byte *)(iVar1 + 0x2e) = *(byte *)(iVar1 + 0x2e) | 8;
    *(undefined1 *)(param_1 + 0x50) = 0;
  }
  return;
}


