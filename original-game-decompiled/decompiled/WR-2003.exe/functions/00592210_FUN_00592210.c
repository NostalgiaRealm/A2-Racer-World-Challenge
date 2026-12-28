
/* ==== FUN_00592210 @ 00592210 ==== 
 * signature: undefined FUN_00592210(void)
 * body: 00592210-00592341
 */

void __fastcall FUN_00592210(int param_1)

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
  undefined4 *puVar11;
  undefined1 local_34 [52];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar9 = (undefined4 *)(param_1 + 0x2c);
    puVar11 = (undefined4 *)(param_1 + 0x60);
    for (iVar10 = 0xd; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  }
  else {
    puVar9 = (undefined4 *)FUN_00484050(local_34,param_1 + 0x2c);
    puVar11 = (undefined4 *)(param_1 + 0x60);
    for (iVar10 = 0xd; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    if (DAT_0066733c != '\0') {
      iVar10 = *(int *)(param_1 + 0x18);
      fVar1 = *(float *)(iVar10 + 0x6c);
      fVar2 = *(float *)(iVar10 + 0x70);
      fVar3 = *(float *)(iVar10 + 0x74);
      fVar4 = *(float *)(iVar10 + 0x78);
      fVar5 = *(float *)(iVar10 + 0x7c);
      fVar6 = *(float *)(iVar10 + 0x80);
      fVar7 = *(float *)(iVar10 + 0xa8);
      fVar8 = *(float *)(iVar10 + 0xac);
      *(float *)(param_1 + 0xa4) =
           *(float *)(param_1 + 0x94) * *(float *)(iVar10 + 0x60) +
           *(float *)(iVar10 + 0x68) * *(float *)(param_1 + 0x9c) +
           *(float *)(iVar10 + 100) * *(float *)(param_1 + 0x98) + *(float *)(iVar10 + 0xa4);
      *(float *)(param_1 + 0xa8) =
           fVar3 * *(float *)(param_1 + 0x9c) +
           fVar2 * *(float *)(param_1 + 0x98) + fVar1 * *(float *)(param_1 + 0x94) + fVar7;
      *(float *)(param_1 + 0xac) =
           fVar6 * *(float *)(param_1 + 0x9c) +
           fVar5 * *(float *)(param_1 + 0x98) + fVar4 * *(float *)(param_1 + 0x94) + fVar8;
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
      return;
    }
  }
  *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  return;
}


