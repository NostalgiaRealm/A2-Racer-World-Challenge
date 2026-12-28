
/* ==== FUN_00540310 @ 00540310 ==== 
 * signature: undefined FUN_00540310(void)
 * body: 00540310-00540439
 */

void FUN_00540310(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_00477f50(s_Start_0063925c);
  FUN_00477f50(s_Finish_00639384);
  FUN_00477f50(s_StartFinish_00639264);
  FUN_00477f50(s_CheckPoint_0063a014);
  iVar1 = __strcmpi((char *)(param_2 + 6),(char *)(local_4 + 6));
  if (iVar1 == 0) {
    FUN_00540790(param_3);
  }
  else {
    iVar1 = __strcmpi((char *)(param_2 + 6),(char *)(local_8 + 6));
    if (iVar1 == 0) {
      FUN_005407f0(param_3);
    }
    else {
      iVar1 = __strcmpi((char *)(param_2 + 6),(char *)(local_c + 6));
      if (iVar1 == 0) {
        FUN_005407f0(param_3);
        FUN_00540790(param_3);
      }
      else {
        iVar1 = __strcmpi((char *)(param_2 + 6),(char *)(local_10 + 6));
        if (iVar1 == 0) {
          FUN_00540870(param_1,param_3);
        }
      }
    }
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return;
}


