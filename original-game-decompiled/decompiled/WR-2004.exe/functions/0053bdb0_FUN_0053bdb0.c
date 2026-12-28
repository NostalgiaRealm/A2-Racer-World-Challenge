
/* ==== FUN_0053bdb0 @ 0053bdb0 ==== 
 * signature: undefined FUN_0053bdb0(void)
 * body: 0053bdb0-0053be97
 */

void __thiscall FUN_0053bdb0(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x118) == '\0') {
    piVar1 = *(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14);
    if ((char)piVar1[0xc] == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0053be95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0xc))();
      return;
    }
  }
  else {
    FUN_004ceb90(0);
    if (*(int *)(param_1 + 0x114) == -0x40800000) {
      (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14) + 0xc)
      )(0);
      if (DAT_0065739c == 0) {
        iVar3 = thunk_FUN_00479a60(0x38);
        if (iVar3 == 0) {
          DAT_0065739c = 0;
        }
        else {
          DAT_0065739c = FUN_004c91d0();
        }
      }
      *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(DAT_0065739c + 0x34);
    }
    fVar2 = *(float *)(param_1 + 0x114) - *(float *)(param_2 + 4);
    *(float *)(param_1 + 0x114) = fVar2;
    if (fVar2 < 0.0 != (fVar2 == 0.0)) {
      (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14) + 0xc)
      )(1);
      *(undefined1 *)(param_1 + 0x118) = 0;
      *(undefined4 *)(param_1 + 0x114) = 0xbf800000;
    }
  }
  return;
}


