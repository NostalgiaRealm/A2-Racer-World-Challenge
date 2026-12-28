
/* ==== FUN_004a6e10 @ 004a6e10 ==== 
 * signature: undefined FUN_004a6e10(void)
 * body: 004a6e10-004a6fae
 */

void __thiscall FUN_004a6e10(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  if (*(int *)(param_1 + 0x50) == 4) {
    FUN_004a6b00(param_4,*(int *)(param_1 + 0xc) + 0xbc,
                 *(uint *)(*(int *)(param_1 + 0xc) + 0x5c) | 2,0);
    FUN_004a6b00(param_4,*(int *)(param_1 + 0xc) + 0x178,
                 *(uint *)(*(int *)(param_1 + 0xc) + 0x5c) | 2,0);
    FUN_004a6b00(param_4,*(int *)(param_1 + 0xc) + 0x234,
                 *(uint *)(*(int *)(param_1 + 0xc) + 0x5c) | 2,0);
    uVar8 = *(uint *)(*(int *)(param_1 + 0xc) + 0x5c);
    iVar6 = *(int *)(param_1 + 0xc) + 0x2f0;
  }
  else {
    if (*(int *)(param_1 + 0x50) != 2) goto LAB_004a6ebd;
    FUN_004a6b00(param_4,*(int *)(param_1 + 0xc) + 0xbc,
                 *(uint *)(*(int *)(param_1 + 0xc) + 0x5c) | 2,0);
    uVar8 = *(uint *)(*(int *)(param_1 + 0xc) + 0x5c);
    iVar6 = *(int *)(param_1 + 0xc) + 0x234;
  }
  FUN_004a6b00(param_4,iVar6,uVar8 | 2,0);
LAB_004a6ebd:
  if (*(int *)(param_1 + 0x50) == 4) {
    pfVar7 = (float *)(param_1 + 0x18);
    param_4 = 4;
    do {
      fVar3 = pfVar7[1];
      fVar4 = pfVar7[2];
      if (0.0 <= *pfVar7) {
        iVar6 = 3;
        if (0.0 <= fVar3) {
          iVar6 = 1;
        }
      }
      else if (0.0 <= fVar3) {
        iVar6 = 0;
      }
      else {
        iVar6 = 2;
      }
      pfVar1 = (float *)(*(int *)(param_1 + 0xc) + 0x3ac + iVar6 * 0xc);
      *pfVar1 = *pfVar7;
      pfVar1[1] = fVar3;
      pfVar1[2] = fVar4;
      pfVar7 = pfVar7 + 3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
    return;
  }
  if (*(int *)(param_1 + 0x50) == 2) {
    iVar6 = 0;
    puVar9 = (undefined4 *)(param_1 + 0x18);
    do {
      fVar3 = (float)puVar9[1];
      uVar5 = puVar9[2];
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x3ac + (uint)(fVar3 < 0.0) * 0xc);
      *puVar2 = *puVar9;
      puVar2[1] = fVar3;
      puVar2[2] = uVar5;
      iVar6 = iVar6 + 1;
      puVar9 = puVar9 + 3;
    } while (iVar6 < *(int *)(param_1 + 0x50));
  }
  return;
}


