
/* ==== FUN_00510530 @ 00510530 ==== 
 * signature: undefined FUN_00510530(void)
 * body: 00510530-005105c7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00510530(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  
  if (((*(uint *)(param_1 + 8) >> 4 & 1) != 0) && (iVar2 = FUN_00588d10(&DAT_00655990), iVar2 != 0))
  {
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(iVar2 + 0x18);
  }
  if ((*(char *)(param_1 + 0x8c) != '\0') &&
     (*(float *)(param_1 + 0x88) < *(float *)(param_1 + 0x90))) {
    fVar1 = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x88);
    *(float *)(param_1 + 0x88) = fVar1;
    if ((*(uint *)(param_1 + 8) >> 3 & 1) != 0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x60))(fVar1,1);
      return;
    }
    (**(code **)(_DAT_00000000 + 0x60))(fVar1,1);
  }
  return;
}


