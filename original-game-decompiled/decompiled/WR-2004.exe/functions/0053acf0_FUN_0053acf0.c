
/* ==== FUN_0053acf0 @ 0053acf0 ==== 
 * signature: undefined FUN_0053acf0(void)
 * body: 0053acf0-0053ae19
 */

void FUN_0053acf0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_00475d20(s_Start_0062b234);
  FUN_00475d20(s_Finish_0062b358);
  FUN_00475d20(s_StartFinish_0062b23c);
  FUN_00475d20(s_CheckPoint_0062bf9c);
  iVar1 = __strcmpi((char *)(param_2 + 6),(char *)(local_4 + 6));
  if (iVar1 == 0) {
    FUN_0053b140(param_3);
  }
  else {
    iVar1 = __strcmpi((char *)(param_2 + 6),(char *)(local_8 + 6));
    if (iVar1 == 0) {
      FUN_0053b1a0(param_3);
    }
    else {
      iVar1 = __strcmpi((char *)(param_2 + 6),(char *)(local_c + 6));
      if (iVar1 == 0) {
        FUN_0053b1a0(param_3);
        FUN_0053b140(param_3);
      }
      else {
        iVar1 = __strcmpi((char *)(param_2 + 6),(char *)(local_10 + 6));
        if (iVar1 == 0) {
          FUN_0053b220(param_1,param_3);
        }
      }
    }
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


