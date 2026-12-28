
/* ==== FUN_00493130 @ 00493130 ==== 
 * signature: undefined FUN_00493130(void)
 * body: 00493130-00493340
 */

void __fastcall FUN_00493130(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float local_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_34 [16];
  undefined1 auStack_24 [36];
  
  local_4c = *(float *)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x20);
  fVar1 = *(float *)(param_1 + 0x2b0);
  iVar6 = 0;
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    puVar5 = (undefined4 *)(param_1 + 0xd8);
    do {
      cVar3 = (**(code **)(*(int *)*puVar5 + 0x14))();
      if (cVar3 != '\0') {
        iVar6 = iVar6 + 1;
      }
      iVar7 = iVar7 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x1b8));
    if (iVar6 != 0) {
      if (0.0 <= fVar1) {
        fVar2 = ABS(*(float *)(param_1 + 0x120) / (*(float *)(param_1 + 0x124) * 0.2777778)) *
                *(float *)(param_1 + 0x2ac) - 1.0;
        (**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))
                  ((-(fVar2 * fVar2) + 1.0) * fVar1 * local_4c);
        return;
      }
      if (iVar6 != *(int *)(param_1 + 0x1b8)) {
        (**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))
                  ((float)(*(int *)(param_1 + 0x1b8) - iVar6) * -fVar1 * local_4c);
        return;
      }
      fVar2 = ABS(*(float *)(param_1 + 0x120) / (*(float *)(param_1 + 0x124) * 0.2777778)) *
              *(float *)(param_1 + 0x2ac) - 1.0;
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))((-(fVar2 * fVar2) + 1.0) * -fVar1 * local_4c)
      ;
      return;
    }
  }
  if (*(int *)(param_1 + 0xa4) != *(int *)(*(int *)(param_1 + 0xc0) + 0x84)) {
    FUN_00491410();
  }
  FUN_005b5260(auStack_24);
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))(0);
  local_4c = 0.0;
  fStack_48 = 0.0;
  fStack_44 = *(float *)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x20) * -6.0;
  pfVar4 = (float *)FUN_005b5030(auStack_34,&local_4c);
  local_4c = *pfVar4;
  fStack_40 = local_4c * 0.9;
  fStack_48 = pfVar4[1];
  fStack_44 = pfVar4[2];
  fStack_3c = fStack_48 * 0.9;
  fStack_38 = fStack_44 * 0.9;
  if (**(int **)(param_1 + 0x18) == 0) {
    return;
  }
  FUN_00490530(&fStack_40);
  return;
}


