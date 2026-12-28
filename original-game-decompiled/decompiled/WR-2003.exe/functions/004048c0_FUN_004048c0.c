
/* ==== FUN_004048c0 @ 004048c0 ==== 
 * signature: undefined FUN_004048c0(void)
 * body: 004048c0-0040498c
 */

void __fastcall FUN_004048c0(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  iVar1 = thunk_FUN_004825b0();
  FUN_00407780();
  thunk_FUN_004825b0();
  FUN_00477f50(s_RADIO_00639c08);
  FUN_00506a70(&local_4);
  FUN_004780a0();
  FUN_005073a0(1,*(undefined4 *)(iVar1 + 0x41c));
  FUN_005073a0(0,*(undefined4 *)(iVar1 + 0x420));
  thunk_FUN_004825b0();
  if (DAT_006645ec == 0) {
    iVar1 = FUN_0047bbc0(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_00478500();
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x5c) + 8);
  if (iVar1 != 0) {
    FUN_0048bc20(iVar1,1);
  }
  FUN_00404990(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x5c) + 8));
  return;
}


