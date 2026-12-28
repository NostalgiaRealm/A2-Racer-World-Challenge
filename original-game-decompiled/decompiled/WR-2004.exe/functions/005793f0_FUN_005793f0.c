
/* ==== FUN_005793f0 @ 005793f0 ==== 
 * signature: undefined FUN_005793f0(void)
 * body: 005793f0-00579512
 */

void __fastcall FUN_005793f0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 local_34 [52];
  
  iVar11 = *(int *)(param_1 + 0x18);
  if (iVar11 == 0) {
    puVar9 = (undefined4 *)(param_1 + 0x2c);
    puVar12 = (undefined4 *)(param_1 + 0x60);
    for (iVar11 = 0xd; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  }
  else {
    puVar9 = (undefined4 *)FUN_00481fc0(local_34,param_1 + 0x2c);
    puVar12 = (undefined4 *)(param_1 + 0x60);
    for (iVar10 = 0xd; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    if (DAT_00658c8c != '\0') {
      iVar10 = *(int *)(param_1 + 0x18);
      fVar1 = *(float *)(iVar11 + 0x6c);
      fVar2 = *(float *)(iVar11 + 0x70);
      fVar3 = *(float *)(iVar11 + 0x74);
      fVar4 = *(float *)(iVar11 + 0x78);
      fVar5 = *(float *)(iVar11 + 0x7c);
      fVar6 = *(float *)(iVar11 + 0x80);
      fVar7 = *(float *)(iVar10 + 0xa8);
      fVar8 = *(float *)(iVar10 + 0xac);
      *(float *)(param_1 + 0xa4) =
           *(float *)(param_1 + 0x94) * *(float *)(iVar11 + 0x60) +
           *(float *)(iVar11 + 0x68) * *(float *)(param_1 + 0x9c) +
           *(float *)(iVar11 + 100) * *(float *)(param_1 + 0x98) + *(float *)(iVar10 + 0xa4);
      *(float *)(param_1 + 0xa8) =
           fVar3 * *(float *)(param_1 + 0x9c) +
           fVar2 * *(float *)(param_1 + 0x98) + fVar1 * *(float *)(param_1 + 0x94) + fVar7;
      *(float *)(param_1 + 0xac) =
           fVar6 * *(float *)(param_1 + 0x9c) +
           fVar5 * *(float *)(param_1 + 0x98) + fVar4 * *(float *)(param_1 + 0x94) + fVar8;
    }
  }
  *(undefined1 *)(param_1 + 0xfc) = 1;
  *(undefined1 *)(param_1 + 0xfd) = 1;
  return;
}


