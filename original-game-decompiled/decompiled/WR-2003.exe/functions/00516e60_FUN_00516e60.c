
/* ==== FUN_00516e60 @ 00516e60 ==== 
 * signature: undefined FUN_00516e60(void)
 * body: 00516e60-00516edd
 */

int __thiscall FUN_00516e60(int param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xa0);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x98),(uint)*(ushort *)(param_1 + 0x9e) * 0xc);
  *(undefined2 *)(param_1 + 0x9c) = 0;
  *(undefined2 *)(param_1 + 0x9e) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  FUN_0049fe10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


