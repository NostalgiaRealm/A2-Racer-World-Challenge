
/* ==== FUN_004047b0 @ 004047b0 ==== 
 * signature: undefined FUN_004047b0(void)
 * body: 004047b0-0040487c
 */

void __fastcall FUN_004047b0(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  iVar1 = thunk_FUN_00480530();
  FUN_004076f0();
  thunk_FUN_00480530();
  FUN_00475d20(s_RADIO_0062bba8);
  FUN_00501ee0(&local_4);
  FUN_00475e70();
  FUN_005027f0(1,*(undefined4 *)(iVar1 + 0x41c));
  FUN_005027f0(0,*(undefined4 *)(iVar1 + 0x420));
  thunk_FUN_00480530();
  if (DAT_006560b8 == 0) {
    iVar1 = FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  FUN_004762c0();
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x5c) + 8);
  if (iVar1 != 0) {
    FUN_00489990(iVar1,1);
  }
  FUN_00404880(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x5c) + 8));
  return;
}


