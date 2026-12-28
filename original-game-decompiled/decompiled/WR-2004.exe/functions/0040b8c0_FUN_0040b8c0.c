
/* ==== FUN_0040b8c0 @ 0040b8c0 ==== 
 * signature: undefined FUN_0040b8c0(void)
 * body: 0040b8c0-0040bac3
 */

int * __thiscall FUN_0040b8c0(int *param_1,int param_2,undefined2 param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  float local_2c;
  float local_28;
  
  iVar2 = param_2;
  *param_1 = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  *(undefined1 *)((int)param_1 + 6) = 1;
  *(undefined2 *)(param_1 + 1) = param_3;
  param_1[2] = DAT_006588e0;
  param_1[3] = DAT_006588e4;
  param_1[4] = DAT_006588e8;
  param_1[5] = DAT_006588ec;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00475d20(s_material_0062c430);
  uVar5 = FUN_0040bad0(iVar2,3,&param_2,1);
  FUN_00475e70();
  if (uVar5 != 0) {
    cVar4 = FUN_004079d0(&DAT_00658750);
    uVar5 = -(uint)(cVar4 != '\0') & uVar5;
    if (uVar5 != 0) {
      *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 1;
    }
    if (param_1[6] != 0) {
      FUN_00401960();
    }
    param_1[6] = uVar5;
  }
  FUN_00475d20(s_vertex_coloring_0062c420);
  uVar5 = FUN_0040bad0(iVar2,9,&param_2,0);
  FUN_00475e70();
  if (uVar5 != 0) {
    cVar4 = FUN_004079d0(&DAT_006587c8);
    uVar5 = -(uint)(cVar4 != '\0') & uVar5;
    if (uVar5 != 0) {
      *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 1;
    }
    if (param_1[7] != 0) {
      FUN_00401960();
    }
    param_1[7] = uVar5;
  }
  iVar2 = param_1[6];
  if (iVar2 != 0) {
    local_28 = (float)param_1[4];
    local_2c = (float)param_1[3];
    fVar1 = (float)param_1[2];
    if (param_1[7] != 0) {
      iVar3 = *(int *)(param_1[7] + 0x1c);
      if (iVar3 == 0) {
        fVar1 = *(float *)(iVar2 + 0x40);
        local_2c = *(float *)(iVar2 + 0x44);
        local_28 = *(float *)(iVar2 + 0x48);
      }
      else if (iVar3 == 1) {
        fVar1 = (*(float *)(iVar2 + 0x28) + *(float *)(iVar2 + 0x1c) + *(float *)(iVar2 + 0x40)) *
                0.33333334;
        local_2c = (*(float *)(iVar2 + 0x2c) + *(float *)(iVar2 + 0x20) + *(float *)(iVar2 + 0x44))
                   * 0.33333334;
        local_28 = (*(float *)(iVar2 + 0x30) + *(float *)(iVar2 + 0x24) + *(float *)(iVar2 + 0x48))
                   * 0.33333334;
      }
    }
    param_1[2] = (int)fVar1;
    param_1[3] = (int)local_2c;
    param_1[4] = (int)local_28;
    param_1[5] = *(int *)(iVar2 + 0x50);
  }
  return param_1;
}


