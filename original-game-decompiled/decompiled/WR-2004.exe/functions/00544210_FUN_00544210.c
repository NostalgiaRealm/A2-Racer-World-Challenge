
/* ==== FUN_00544210 @ 00544210 ==== 
 * signature: undefined FUN_00544210(void)
 * body: 00544210-00544334
 */

void __thiscall FUN_00544210(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    if (0.1 < ABS(*(float *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x208))) {
      FUN_004d1b50(1);
    }
    if (*(char *)(param_1 + 0x1ac) != '\0') {
      iVar2 = FUN_0055420a();
      *(float *)(param_1 + 0x1b0) = (float)(iVar2 % 10000) * 8e-05 + 0.5;
      iVar2 = FUN_0055420a();
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      *(undefined1 *)(param_1 + 0x1ac) = 0;
      *(float *)(param_1 + 0x1b4) = (float)(iVar2 % 10000) * 3.0000001e-05 + 0.3;
    }
    fVar1 = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x1a8);
    *(float *)(param_1 + 0x1a8) = fVar1;
    if (fVar1 < *(float *)(param_1 + 0x1b0)) {
      FUN_004d1af0(0);
    }
    else {
      FUN_004d1af0(0x3f800000);
      if (*(float *)(param_1 + 0x1b4) <= *(float *)(param_1 + 0x1a8) - *(float *)(param_1 + 0x1b0))
      {
        *(undefined1 *)(param_1 + 0x1ac) = 1;
      }
    }
    FUN_004d1ad0(0);
    FUN_004d1b40(2);
    FUN_004d1b30(0);
  }
  return;
}


