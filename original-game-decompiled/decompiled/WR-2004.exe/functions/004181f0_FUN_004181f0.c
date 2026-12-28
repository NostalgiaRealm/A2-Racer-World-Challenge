
/* ==== FUN_004181f0 @ 004181f0 ==== 
 * signature: undefined FUN_004181f0(void)
 * body: 004181f0-00418273
 */

int __thiscall FUN_004181f0(int param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x34);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  iVar2 = *(int *)(param_1 + 0x30);
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  iVar2 = *(int *)(param_1 + 0x24);
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  FUN_004ffcc0();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


