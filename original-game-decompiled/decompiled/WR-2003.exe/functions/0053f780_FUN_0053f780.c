
/* ==== FUN_0053f780 @ 0053f780 ==== 
 * signature: undefined FUN_0053f780(void)
 * body: 0053f780-0053f7fa
 */

int __thiscall FUN_0053f780(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x30);
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x34) * 0x18;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x18) {
    FUN_0041b690();
    FUN_004780a0();
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x30),(uint)*(ushort *)(param_1 + 0x36) * 0x18);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_004a6cd0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


