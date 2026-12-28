
/* ==== FUN_0040ba30 @ 0040ba30 ==== 
 * signature: undefined FUN_0040ba30(void)
 * body: 0040ba30-0040bc31
 */

int * __thiscall FUN_0040ba30(int *param_1,int param_2,undefined2 param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  float local_2c;
  float local_28;
  
  iVar3 = param_2;
  *param_1 = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  pfVar1 = (float *)(param_1 + 2);
  *(undefined2 *)(param_1 + 1) = param_3;
  *(undefined1 *)((int)param_1 + 6) = 1;
  *pfVar1 = DAT_00666f58;
  param_1[3] = DAT_00666f5c;
  param_1[4] = DAT_00666f60;
  param_1[5] = DAT_00666f64;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00477f50(s_material_0063a4c0);
  uVar6 = FUN_0040bc40(iVar3,3,&param_2,1);
  FUN_004780a0();
  if (uVar6 != 0) {
    cVar5 = FUN_00407a70(&DAT_00666da8);
    uVar6 = -(uint)(cVar5 != '\0') & uVar6;
    if (uVar6 != 0) {
      *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 1;
    }
    if (param_1[6] != 0) {
      FUN_004019a0();
    }
    param_1[6] = uVar6;
  }
  FUN_00477f50(s_vertex_coloring_0063a4b0);
  uVar6 = FUN_0040bc40(iVar3,9,&param_2,0);
  FUN_004780a0();
  if (uVar6 != 0) {
    cVar5 = FUN_00407a70(&DAT_00666e28);
    uVar6 = -(uint)(cVar5 != '\0') & uVar6;
    if (uVar6 != 0) {
      *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 1;
    }
    if (param_1[7] != 0) {
      FUN_004019a0();
    }
    param_1[7] = uVar6;
  }
  iVar3 = param_1[6];
  if (iVar3 != 0) {
    local_28 = (float)param_1[4];
    local_2c = (float)param_1[3];
    fVar2 = *pfVar1;
    if (param_1[7] != 0) {
      iVar4 = *(int *)(param_1[7] + 0x1c);
      if (iVar4 == 0) {
        fVar2 = *(float *)(iVar3 + 0x40);
        local_2c = *(float *)(iVar3 + 0x44);
        local_28 = *(float *)(iVar3 + 0x48);
      }
      else if (iVar4 == 1) {
        fVar2 = (*(float *)(iVar3 + 0x28) + *(float *)(iVar3 + 0x1c) + *(float *)(iVar3 + 0x40)) *
                0.33333334;
        local_2c = (*(float *)(iVar3 + 0x2c) + *(float *)(iVar3 + 0x20) + *(float *)(iVar3 + 0x44))
                   * 0.33333334;
        local_28 = (*(float *)(iVar3 + 0x30) + *(float *)(iVar3 + 0x24) + *(float *)(iVar3 + 0x48))
                   * 0.33333334;
      }
    }
    *pfVar1 = fVar2;
    param_1[3] = (int)local_2c;
    param_1[4] = (int)local_28;
    param_1[5] = *(int *)(iVar3 + 0x50);
  }
  return param_1;
}


