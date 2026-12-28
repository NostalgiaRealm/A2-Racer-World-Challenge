
/* ==== FUN_00541440 @ 00541440 ==== 
 * signature: undefined FUN_00541440(void)
 * body: 00541440-0054152d
 */

void __thiscall FUN_00541440(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x118) == '\0') {
    piVar1 = *(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14);
    if ((char)piVar1[0xc] == '\0') {
      (**(code **)(*piVar1 + 0xc))(1);
    }
  }
  else {
    FUN_004d2b50(0);
    if (*(int *)(param_1 + 0x114) == -0x40800000) {
      (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14) + 0xc)
      )(0);
      if (DAT_00665908 == 0) {
        iVar3 = FUN_00423d90(0x38);
        if (iVar3 == 0) {
          DAT_00665908 = 0;
        }
        else {
          DAT_00665908 = FUN_004ccf70();
        }
      }
      *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(DAT_00665908 + 0x34);
    }
    fVar2 = *(float *)(param_1 + 0x114) - *(float *)(param_2 + 4);
    *(float *)(param_1 + 0x114) = fVar2;
    if (fVar2 <= 0.0) {
      (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14) + 0xc)
      )(1);
      *(undefined1 *)(param_1 + 0x118) = 0;
      *(undefined4 *)(param_1 + 0x114) = 0xbf800000;
      return;
    }
  }
  return;
}


