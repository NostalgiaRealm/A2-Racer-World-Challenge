
/* ==== FUN_00490de0 @ 00490de0 ==== 
 * signature: undefined FUN_00490de0(void)
 * body: 00490de0-00490ffe
 */

void __fastcall FUN_00490de0(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_48;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined1 auStack_24 [36];
  
  local_40 = *(float *)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x20);
  fVar1 = *(float *)(param_1 + 0x2b0);
  iVar6 = 0;
  local_48 = 0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    puVar5 = (undefined4 *)(param_1 + 0xd8);
    do {
      cVar3 = (**(code **)(*(int *)*puVar5 + 0x14))();
      if (cVar3 != '\0') {
        local_48 = local_48 + 1;
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x1b8));
    if (local_48 != 0) {
      if (0.0 <= fVar1) {
        fVar2 = ABS(*(float *)(param_1 + 0x120) / (*(float *)(param_1 + 0x124) * 0.2777778)) *
                *(float *)(param_1 + 0x2ac) - 1.0;
        (**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))
                  ((-(fVar2 * fVar2) + 1.0) * fVar1 * local_40);
        return;
      }
      if (local_48 != *(int *)(param_1 + 0x1b8)) {
        (**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))
                  ((float)(*(int *)(param_1 + 0x1b8) - local_48) * -fVar1 * local_40);
        return;
      }
      fVar2 = ABS(*(float *)(param_1 + 0x120) / (*(float *)(param_1 + 0x124) * 0.2777778)) *
              *(float *)(param_1 + 0x2ac) - 1.0;
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))((-(fVar2 * fVar2) + 1.0) * -fVar1 * local_40)
      ;
      return;
    }
  }
  if (*(int *)(param_1 + 0xa4) != *(int *)(*(int *)(param_1 + 0xc0) + 0x84)) {
    FUN_0048f110();
  }
  FUN_005ad7e0(auStack_24);
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))(0);
  local_40 = 0.0;
  fStack_3c = 0.0;
  fStack_38 = *(float *)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x20) * -6.0;
  pfVar4 = (float *)FUN_005ad5b0(&fStack_34,&local_40);
  local_40 = *pfVar4;
  fStack_34 = local_40 * 0.9;
  fStack_3c = pfVar4[1];
  fStack_38 = pfVar4[2];
  fStack_30 = fStack_3c * 0.9;
  fStack_2c = fStack_38 * 0.9;
  if (**(int **)(param_1 + 0x18) == 0) {
    return;
  }
  FUN_0048e250(&fStack_34);
  return;
}


