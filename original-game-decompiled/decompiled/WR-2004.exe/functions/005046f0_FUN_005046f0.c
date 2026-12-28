
/* ==== FUN_005046f0 @ 005046f0 ==== 
 * signature: undefined FUN_005046f0(void)
 * body: 005046f0-00504756
 */

void __fastcall FUN_005046f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x22);
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x26) * 0x1c;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x1c) {
    FUN_0041b570(1);
    FUN_00475e70();
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x22),(uint)*(ushort *)(param_1 + 0x28) * 0x1c);
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  return;
}


