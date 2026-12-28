
/* ==== FUN_004cfa90 @ 004cfa90 ==== 
 * signature: undefined FUN_004cfa90(void)
 * body: 004cfa90-004cfad5
 */

undefined4 __thiscall FUN_004cfa90(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) != param_2) {
    *(int *)(param_1 + 8) = param_2;
    FUN_00475d20(s_SkidMarkType_00636d74);
    iVar1 = FUN_0049b400(&param_2);
    FUN_00475e70();
    if (iVar1 != 0) {
      *(int *)(param_1 + 4) = iVar1;
    }
  }
  return *(undefined4 *)(param_1 + 4);
}


