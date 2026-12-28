
/* ==== FUN_0040df70 @ 0040df70 ==== 
 * signature: undefined FUN_0040df70(void)
 * body: 0040df70-0040dff5
 */

undefined4 * __thiscall FUN_0040df70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_00614568;
  puVar1 = (undefined4 *)param_1[6];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  if (((param_1[5] != 0) && (puVar1 = *(undefined4 **)(param_1[5] + 8), puVar1 != (undefined4 *)0x0)
      ) && ((iVar2 = puVar1[1], iVar2 != 0 && (*(int *)(iVar2 + 4) == 2)))) {
    *(undefined4 *)(iVar2 + 8) = 0;
    (**(code **)*puVar1)(1);
  }
  iVar2 = param_1[5];
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  FUN_005512c0();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


