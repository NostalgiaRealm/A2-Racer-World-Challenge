
/* ==== FUN_00442ef0 @ 00442ef0 ==== 
 * signature: undefined __register FUN_00442ef0(byte param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00442ef0-00442f49
 */

void FUN_00442ef0(byte param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  BOOL BVar1;
  
  BVar1 = IsWindowVisible(*(HWND *)(*(int *)(param_4 + -4) + 0x24));
  if (((BVar1 != 0) == (bool)DAT_00449984) && (param_1 != DAT_00449984)) {
    SetWindowPos(*(HWND *)(*(int *)(param_4 + -4) + 0x24),(HWND)0x0,0,0,0,0,
                 (uint)*(ushort *)(&DAT_00449988 + (uint)param_1 * 2));
    DAT_00449984 = param_1;
  }
  return;
}


