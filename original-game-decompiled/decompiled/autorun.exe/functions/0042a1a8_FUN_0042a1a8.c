
/* ==== FUN_0042a1a8 @ 0042a1a8 ==== 
 * signature: undefined __register FUN_0042a1a8(int param_1, undefined4 param_2)
 * body: 0042a1a8-0042a1e5
 */

void FUN_0042a1a8(int param_1,undefined4 param_2)

{
  bool bVar1;
  BOOL BVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  uVar3 = (undefined2)((uint)param_2 >> 0x10);
  if (((*(byte *)(param_1 + 0x40) & 0x10) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    bVar1 = FUN_0042adf8(param_1);
    uVar3 = extraout_var;
    if (bVar1) {
      BVar2 = IsWindowVisible(*(HWND *)(param_1 + 0x14c));
      uVar3 = extraout_var_00;
      if (BVar2 != 0) {
        FUN_0042aa04(param_1);
        uVar3 = extraout_var_01;
      }
    }
  }
  FUN_00427ac4(param_1,CONCAT22(uVar3,0xb011));
  return;
}


