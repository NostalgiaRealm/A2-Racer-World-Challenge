
/* ==== FUN_004a94a0 @ 004a94a0 ==== 
 * signature: undefined FUN_004a94a0(void)
 * body: 004a94a0-004a9644
 */

void __thiscall FUN_004a94a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  
  if (*(int *)(param_1 + 0x50) == 4) {
    FUN_004a91a0(param_4,*(int *)(param_1 + 0xc) + 0xbc,
                 *(uint *)(*(int *)(param_1 + 0xc) + 0x5c) | 2,0);
    FUN_004a91a0(param_4,*(int *)(param_1 + 0xc) + 0x178,
                 *(uint *)(*(int *)(param_1 + 0xc) + 0x5c) | 2,0);
    FUN_004a91a0(param_4,*(int *)(param_1 + 0xc) + 0x234,
                 *(uint *)(*(int *)(param_1 + 0xc) + 0x5c) | 2,0);
    uVar3 = *(uint *)(*(int *)(param_1 + 0xc) + 0x5c);
    iVar7 = *(int *)(param_1 + 0xc) + 0x2f0;
  }
  else {
    if (*(int *)(param_1 + 0x50) != 2) goto LAB_004a9553;
    FUN_004a91a0(param_4,*(int *)(param_1 + 0xc) + 0xbc,
                 *(uint *)(*(int *)(param_1 + 0xc) + 0x5c) | 2,0);
    uVar3 = *(uint *)(*(int *)(param_1 + 0xc) + 0x5c);
    iVar7 = *(int *)(param_1 + 0xc) + 0x234;
  }
  FUN_004a91a0(param_4,iVar7,uVar3 | 2,0);
LAB_004a9553:
  if (*(int *)(param_1 + 0x50) == 4) {
    pfVar8 = (float *)(param_1 + 0x18);
    param_4 = 4;
    do {
      fVar4 = pfVar8[1];
      fVar5 = pfVar8[2];
      if (0.0 <= *pfVar8) {
        iVar7 = 3;
        if (0.0 <= fVar4) {
          iVar7 = 1;
        }
      }
      else if (0.0 <= fVar4) {
        iVar7 = 0;
      }
      else {
        iVar7 = 2;
      }
      pfVar1 = (float *)(*(int *)(param_1 + 0xc) + 0x3ac + iVar7 * 0xc);
      *pfVar1 = *pfVar8;
      pfVar1[1] = fVar4;
      pfVar1[2] = fVar5;
      pfVar8 = pfVar8 + 3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
    return;
  }
  if (*(int *)(param_1 + 0x50) == 2) {
    iVar7 = 0;
    puVar9 = (undefined4 *)(param_1 + 0x18);
    do {
      fVar4 = (float)puVar9[1];
      uVar6 = puVar9[2];
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x3ac + (uint)(fVar4 < 0.0) * 0xc);
      *puVar2 = *puVar9;
      puVar2[1] = fVar4;
      puVar2[2] = uVar6;
      iVar7 = iVar7 + 1;
      puVar9 = puVar9 + 3;
    } while (iVar7 < *(int *)(param_1 + 0x50));
  }
  return;
}


