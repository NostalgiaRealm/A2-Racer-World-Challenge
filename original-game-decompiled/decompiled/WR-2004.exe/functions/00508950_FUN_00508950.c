
/* ==== FUN_00508950 @ 00508950 ==== 
 * signature: undefined FUN_00508950(void)
 * body: 00508950-00508992
 */

undefined4 __fastcall FUN_00508950(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar1 = thunk_FUN_00479a60(0x14);
    if (iVar1 != 0) {
      uVar2 = FUN_00488910();
      *(undefined4 *)(param_1 + 0x20) = uVar2;
      FUN_00488930(2);
      return *(undefined4 *)(param_1 + 0x20);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    FUN_00488930(2);
  }
  return *(undefined4 *)(param_1 + 0x20);
}


