
/* ==== FUN_004f02e0 @ 004f02e0 ==== 
 * signature: undefined FUN_004f02e0(void)
 * body: 004f02e0-004f03b7
 */

void __thiscall FUN_004f02e0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float10 fVar2;
  
  FUN_00479ef0(s_DEFORMER_006479cc);
  fVar2 = (float10)FUN_0047a910(s_Angle_0063ab00,*(undefined4 *)(param_1 + 200));
  *(float *)(param_1 + 200) = (float)(fVar2 * (float10)0.017453292);
  FUN_0047aa70(&param_3,&DAT_006479c4,&DAT_0063a3a4);
  iVar1 = __strcmpi((char *)(param_3 + 6),&DAT_0063a3a4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    FUN_004780a0();
    return;
  }
  iVar1 = __strcmpi((char *)(param_3 + 6),&DAT_0063a3a0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc4) = 1;
    FUN_004780a0();
    return;
  }
  iVar1 = __strcmpi((char *)(param_3 + 6),&DAT_0063a39c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc4) = 2;
  }
  FUN_004780a0();
  return;
}


