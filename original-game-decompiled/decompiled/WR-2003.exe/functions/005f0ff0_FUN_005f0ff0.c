
/* ==== FUN_005f0ff0 @ 005f0ff0 ==== 
 * signature: undefined FUN_005f0ff0(void)
 * body: 005f0ff0-005f10fc
 */

float10 FUN_005f0ff0(int param_1,int param_2,double *param_3,double *param_4)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  double local_20;
  double local_18;
  double local_10;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x34) + 4);
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfeffffff;
      iVar1 = *piVar2;
    }
  }
  if (*(int *)(param_2 + 0x34) != 0) {
    piVar2 = (int *)(*(int *)(param_2 + 0x34) + 4);
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x1000000;
      iVar1 = *piVar2;
    }
  }
  local_18 = 0.0;
  local_20 = 0.0;
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x34) + 4);
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      if ((*(uint *)(iVar1 + 0x14) & 0x1000000) == 0) {
        DAT_00667fb0 = DAT_00667fb0 + 1;
        FUN_005efe50(*(undefined4 *)(iVar1 + 8),param_2,&local_10);
        if (local_18 <= local_10) {
          if (local_20 < local_10) {
            local_20 = local_10;
          }
        }
        else {
          local_18 = local_10;
        }
      }
      iVar1 = *piVar2;
    }
  }
  *param_3 = local_18;
  *param_4 = local_20;
  fVar3 = -(float10)local_18;
  if (fVar3 < (float10)local_20) {
    fVar3 = (float10)local_20;
  }
  return fVar3;
}


