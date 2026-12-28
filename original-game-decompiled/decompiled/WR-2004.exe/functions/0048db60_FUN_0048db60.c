
/* ==== FUN_0048db60 @ 0048db60 ==== 
 * signature: undefined FUN_0048db60(void)
 * body: 0048db60-0048dba8
 */

void __fastcall FUN_0048db60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    FUN_005ce5f0();
    thunk_FUN_00479b20(iVar1);
  }
  iVar1 = thunk_FUN_00479a60(0x94);
  if (iVar1 != 0) {
    uVar2 = FUN_005ce560();
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}


