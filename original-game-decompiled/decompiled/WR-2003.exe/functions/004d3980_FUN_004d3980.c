
/* ==== FUN_004d3980 @ 004d3980 ==== 
 * signature: undefined FUN_004d3980(void)
 * body: 004d3980-004d39c5
 */

undefined4 __thiscall FUN_004d3980(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) != param_2) {
    *(int *)(param_1 + 8) = param_2;
    FUN_00477f50(s_SkidMarkType_00645144);
    iVar1 = FUN_0049db10(&param_2);
    FUN_004780a0();
    if (iVar1 != 0) {
      *(int *)(param_1 + 4) = iVar1;
    }
  }
  return *(undefined4 *)(param_1 + 4);
}


