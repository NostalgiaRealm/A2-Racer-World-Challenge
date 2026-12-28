
/* ==== FUN_00430180 @ 00430180 ==== 
 * signature: undefined FUN_00430180(void)
 * body: 00430180-004301cc
 */

void __fastcall FUN_00430180(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != param_1 + 0x14) {
    if (iVar1 != 0) {
      thunk_FUN_00479b20(iVar1);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
  }
  *(undefined2 *)(param_1 + 0xe) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != param_1 + 0xc) {
    if (iVar1 != 0) {
      thunk_FUN_00479b20(iVar1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
  }
  *(undefined2 *)(param_1 + 6) = 0;
  return;
}


