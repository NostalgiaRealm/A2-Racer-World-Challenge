
/* ==== FUN_004ebc00 @ 004ebc00 ==== 
 * signature: undefined FUN_004ebc00(void)
 * body: 004ebc00-004ebcd7
 */

void __thiscall FUN_004ebc00(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float10 fVar2;
  
  FUN_00477bd0(s_DEFORMER_00639580);
  fVar2 = (float10)FUN_004785c0(s_Angle_0062ca50,*(undefined4 *)(param_1 + 200));
  *(float *)(param_1 + 200) = (float)(fVar2 * (float10)0.017453292);
  FUN_00478720(&param_3,&DAT_00639578,&DAT_0062c314);
  iVar1 = __strcmpi((char *)(param_3 + 6),&DAT_0062c314);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    FUN_00475e70();
    return;
  }
  iVar1 = __strcmpi((char *)(param_3 + 6),&DAT_0062c310);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc4) = 1;
    FUN_00475e70();
    return;
  }
  iVar1 = __strcmpi((char *)(param_3 + 6),&DAT_0062c30c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc4) = 2;
  }
  FUN_00475e70();
  return;
}


