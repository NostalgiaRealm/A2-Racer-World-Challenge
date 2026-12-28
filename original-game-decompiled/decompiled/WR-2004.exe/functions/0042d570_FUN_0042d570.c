
/* ==== FUN_0042d570 @ 0042d570 ==== 
 * signature: undefined FUN_0042d570(void)
 * body: 0042d570-0042d9f2
 */

void __thiscall FUN_0042d570(int param_1,undefined4 param_2,uint *param_3,int param_4,int *param_5)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int *piVar12;
  float10 fVar13;
  int local_be0;
  int local_bdc;
  int local_b80;
  float local_b7c;
  undefined1 *local_b78 [5];
  uint *local_b64;
  float local_b60;
  float local_b5c;
  int local_b58;
  int *local_b54;
  undefined1 local_b50 [1448];
  undefined1 local_5a8 [1448];
  
  FUN_0042cd50(*(undefined4 *)(param_4 + 8));
  FUN_0042cd50(param_5[2]);
  iVar10 = *(int *)(*(int *)(param_4 + 0xc) + 0x98);
  iVar3 = *(int *)(param_5[3] + 0x98);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  pfVar1 = (float *)(param_1 + 0x2c);
  local_b80 = (*param_3 & 0xffff) * 0x10 + *param_5;
  fVar2 = *(float *)(*(int *)(param_1 + 0x10) + 0x50);
  iVar9 = FUN_00440230(*(float *)(&DAT_00655430 +
                                 (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4) +
                       fVar2,fVar2 * 0.5 + DAT_00655428,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x24),local_b50,local_5a8,0,pfVar1);
  if (iVar9 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0x10;
  }
  fVar7 = (((*pfVar1 - *(float *)(param_1 + 0x18)) + *(float *)(param_1 + 0x30)) -
          *(float *)(param_1 + 0x1c)) * *(float *)(param_1 + 0xc) +
          *(float *)(*(int *)(param_1 + 0x10) + 0x54);
  fVar13 = (float10)FUN_0041e990();
  fVar2 = (float)(fVar13 * (float10)*(float *)(iVar10 + 0x164) + (float10)*(float *)(iVar10 + 0x160)
                 );
  fVar13 = (float10)FUN_0041e990();
  fVar13 = fVar13 * (float10)*(float *)(iVar3 + 0x164) + (float10)*(float *)(iVar3 + 0x160);
  local_b60 = (float)((float10)fVar7 * (float10)*(float *)(iVar3 + 0x164) + fVar13 + (float10)fVar2)
  ;
  iVar3 = *(int *)(*(int *)(param_4 + 0xc) + 0x98);
  local_b5c = (float)((float10)fVar7 * (float10)*(float *)(iVar10 + 0x164) + fVar13 + (float10)fVar2
                     );
  if (*(float *)(iVar3 + 4) <= *(float *)(*(int *)(param_5[3] + 0x98) + 4)) {
    fVar2 = *(float *)(*(int *)(param_5[3] + 0x98) + 4);
  }
  else {
    fVar2 = *(float *)(iVar3 + 4);
  }
  fVar8 = *(float *)(&DAT_00655430 + (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4
                    ) *
          *(float *)(&DAT_00655430 + (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4
                    );
  if (fVar7 * fVar7 < fVar8) {
    fVar8 = fVar7 * fVar7;
  }
  local_b78[1] = local_5a8;
  local_b78[0] = local_b50;
  local_b78[4] = (undefined1 *)param_2;
  local_b58 = param_4;
  local_b54 = param_5;
  local_b64 = param_3;
  local_bdc = 0;
  local_be0 = 0;
  local_b7c = (-0.5 / fVar2) * fVar8;
  do {
    pfVar4 = *(float **)((int)&local_b80 + local_bdc);
    piVar5 = *(int **)((int)&local_b64 + local_bdc);
    local_b78[3] = (undefined1 *)*(undefined4 *)((int)local_b78 + local_be0);
    piVar12 = (int *)(*(int *)(&DAT_0062d90c + ((uint)piVar5 & 0xc)) + (int)piVar5) +
              ((*(int *)(*(int *)(&DAT_0062d90c + ((uint)piVar5 & 0xc)) + (int)piVar5) << 1) >> 0x11
              );
    piVar6 = *(int **)(local_b50 + local_bdc + -4);
    local_b78[2] = *(undefined1 **)((int)local_b78 + local_bdc + 4);
    while( true ) {
      iVar10 = (*(uint *)(*(int *)(&DAT_0062d8fc + ((uint)piVar12 & 0xc)) + (int)piVar12) & 0xffff)
               * 0x10;
      pfVar11 = (float *)(iVar10 + *piVar6);
      fVar2 = *(float *)(iVar10 + 4 + *piVar6) - pfVar4[1];
      fVar7 = pfVar11[2] - pfVar4[2];
      fVar8 = *pfVar11 - *pfVar4;
      fVar2 = fVar2 * fVar2 + fVar7 * fVar7 + fVar8 * fVar8;
      fVar13 = (float10)FUN_0041e750(fVar2);
      iVar10 = FUN_0043ffe0((float)(fVar13 * (float10)fVar2 * (float10)local_b7c),
                            *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),*pfVar1,
                            *(undefined4 *)(param_1 + 0x30),0,local_b78[3],local_b78[2],0,pfVar1);
      if (iVar10 != 0) {
        *(undefined4 *)(param_1 + 0x28) = 0x11;
      }
      if (piVar12 == piVar5) break;
      piVar12 = (int *)((int)piVar12 +
                       ((*(int *)(*(int *)(&DAT_0062d90c + ((uint)piVar12 & 0xc)) + (int)piVar12) <<
                        1) >> 0x11) * 4 + *(int *)(&DAT_0062d90c + ((uint)piVar12 & 0xc)));
    }
    local_bdc = local_bdc + -4;
    local_be0 = local_be0 + 4;
  } while (-8 < local_bdc);
  return;
}


