
/* ==== FUN_00515c60 @ 00515c60 ==== 
 * signature: undefined FUN_00515c60(void)
 * body: 00515c60-00515ccb
 */

int __thiscall FUN_00515c60(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x30);
  iVar1 = FUN_004c25f0();
  iVar1 = iVar2 + iVar1 * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0048dfb0(0);
  }
  iVar1 = FUN_00477030();
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x30),iVar1 << 2);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_004a6cd0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


